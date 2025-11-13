#include <iostream>
#include <vector>
#include <string>
#include <cstring>
#include <queue>
#include <algorithm>

using namespace std;

const int MAX = 25;
const int dx[4] = {0, 1, 0, -1};
const int dy[4] = {1, 0, -1, 0};

int N, M;
char grid[MAX][MAX];
bool visited[MAX][MAX];
int cableId[MAX][MAX], rodId[MAX][MAX];
int cableCount, rodCount;
vector<int> adj[MAX * MAX];

bool bfs(int u, vector<int>& match, vector<int>& dist) {
    queue<int> q;
    for (int i = 1; i <= cableCount; i++) {
        if (match[i] == 0) {
            dist[i] = 0;
            q.push(i);
        } else {
            dist[i] = -1;
        }
    }
    
    bool found = false;
    while (!q.empty()) {
        int u = q.front(); q.pop();
        for (int v : adj[u]) {
            if (match[v] != 0 && dist[match[v]] == -1) {
                dist[match[v]] = dist[u] + 1;
                q.push(match[v]);
            } else if (match[v] == 0) {
                found = true;
            }
        }
    }
    return found;
}

bool dfs(int u, vector<int>& match, vector<int>& dist) {
    for (int v : adj[u]) {
        if (match[v] == 0 || (dist[match[v]] == dist[u] + 1 && dfs(match[v], match, dist))) {
            match[u] = v;
            match[v] = u;
            return true;
        }
    }
    dist[u] = -1;
    return false;
}

int hopcroftKarp() {
    vector<int> match(cableCount + rodCount + 2, 0);
    vector<int> dist(cableCount + 1);
    int matching = 0;
    
    while (bfs(0, match, dist)) {
        for (int i = 1; i <= cableCount; i++) {
            if (match[i] == 0 && dfs(i, match, dist)) {
                matching++;
            }
        }
    }
    return matching;
}

bool isValid(int x, int y) {
    return x >= 0 && x < N && y >= 0 && y < M;
}

void findConnectedComponents() {
    memset(visited, false, sizeof(visited));
    memset(cableId, 0, sizeof(cableId));
    memset(rodId, 0, sizeof(rodId));
    cableCount = rodCount = 0;
    
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            if ((grid[i][j] == 'C' || grid[i][j] == 'R') && !visited[i][j]) {
                char type = grid[i][j];
                queue<pair<int, int>> q;
                q.push({i, j});
                visited[i][j] = true;
                
                if (type == 'C') {
                    cableCount++;
                    cableId[i][j] = cableCount;
                } else {
                    rodCount++;
                    rodId[i][j] = rodCount;
                }
                
                while (!q.empty()) {
                    auto [x, y] = q.front();
                    q.pop();
                    
                    for (int d = 0; d < 4; d++) {
                        int nx = x + dx[d];
                        int ny = y + dy[d];
                        
                        if (isValid(nx, ny) && !visited[nx][ny] && grid[nx][ny] == type) {
                            visited[nx][ny] = true;
                            if (type == 'C') {
                                cableId[nx][ny] = cableCount;
                            } else {
                                rodId[nx][ny] = rodCount;
                            }
                            q.push({nx, ny});
                        }
                    }
                }
            }
        }
    }
}

int main() {
    cin >> N >> M;
    
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            cin >> grid[i][j];
        }
    }
    
    findConnectedComponents();
    
    memset(visited, false, sizeof(visited));
    
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            if (grid[i][j] == 'C' || grid[i][j] == 'R') {
                for (int d = 0; d < 4; d++) {
                    int ni = i + dx[d];
                    int nj = j + dy[d];
                    
                    if (isValid(ni, nj)) {
                        if (grid[i][j] == 'C' && grid[ni][nj] == 'R') {
                            int cable = cableId[i][j];
                            int rod = rodId[ni][nj] + cableCount;
                            adj[cable].push_back(rod);
                            adj[rod].push_back(cable);
                        } else if (grid[i][j] == 'R' && grid[ni][nj] == 'C') {
                            int rod = rodId[i][j] + cableCount;
                            int cable = cableId[ni][nj];
                            adj[cable].push_back(rod);
                            adj[rod].push_back(cable);
                        }
                    }
                }
            }
        }
    }
    
    for (int i = 1; i <= cableCount + rodCount; i++) {
        sort(adj[i].begin(), adj[i].end());
        adj[i].erase(unique(adj[i].begin(), adj[i].end()), adj[i].end());
    }
    
    int maxMatching = hopcroftKarp();
    
    cout << maxMatching << endl;
    
    return 0;
}