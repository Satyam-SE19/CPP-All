#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
#include <set>

using namespace std;

struct Point {
    int x, y;
    Point(int x = 0, int y = 0) : x(x), y(y) {}
    
    bool operator==(const Point& other) const {
        return x == other.x && y == other.y;
    }
    
    bool operator<(const Point& other) const {
        if (y != other.y) return y < other.y;
        return x < other.x;
    }
};

struct Slide {
    Point start, end;
    
    Slide(int x1, int y1, int x2, int y2) : start(x1, y1), end(x2, y2) {
         if (start.y > end.y) swap(start, end);
    }
    
    bool contains(const Point& p) const {
        int minX = min(start.x, end.x);
        int maxX = max(start.x, end.x);
        int minY = min(start.y, end.y);
        int maxY = max(start.y, end.y);
        
        if (p.x < minX || p.x > maxX || p.y < minY || p.y > maxY) {
            return false;
        }
        
        int dx1 = abs(start.x - p.x);
        int dy1 = abs(start.y - p.y);
        int dx2 = abs(end.x - p.x);
        int dy2 = abs(end.y - p.y);
        
        return (dx1 == dy1 && dx2 == dy2);
    }
    
    Point direction() const {
        int dx = end.x - start.x;
        int dy = end.y - start.y;
        return Point(dx > 0 ? 1 : -1, dy > 0 ? 1 : -1);
    }
    
    Point nextPoint(const Point& p) const {
        Point dir = direction();
        Point next(p.x + dir.x, p.y + dir.y);
        
        if (contains(next)) {
            return next;
        }
        
        if (p == start) return end;
        if (p == end) return start;
        
        return p; 
    }
};

class GravityGame {
private:
    vector<Slide> slides;
    
public:
    void addSlide(int x1, int y1, int x2, int y2) {
        slides.push_back(Slide(x1, y1, x2, y2));
    }
    
    Slide* findSlide(const Point& p) {
        for (auto& slide : slides) {
            if (slide.contains(p)) {
                return &slide;
            }
        }
        return nullptr;
    }
    
    bool isStuck(const Point& p) {
       
        int count = 0;
        for (const auto& slide : slides) {
            if (slide.contains(p)) {
                count++;
                if (count > 1) return true;
            }
        }
        return false;
    }
    
    Point simulate(int startX, int startY, int energy) {
        Point current(startX, startY);
        
        while (energy > 0 && current.y > 0) {
            Slide* currentSlide = findSlide(current);
            
            if (currentSlide != nullptr) {
                if (isStuck(current)) {
                    int unlockCost = current.x * current.y;
                    if (energy < unlockCost) {
                        break; 
                    }
                    energy -= unlockCost;
                }
                
                Point next = currentSlide->nextPoint(current);
                if (next == current) {
                    break;
                }
                
                if (energy <= 0) break;
                
                energy--; 
                current = next;
            } else {
                Point next(current.x, current.y - 1);
                
                Slide* nextSlide = findSlide(next);
                if (nextSlide != nullptr) {
                    if (energy <= 0) break;
                    energy--;
                    current = next;
                } else {
                    int fallDistance = min(energy, current.y);
                    if (fallDistance > 0) {
                        current.y -= fallDistance;
                        energy -= fallDistance;
                    }
                }
            }
            
            if (current.y == 0) break;
        }
        
        return current;
    }
};

int main() {
    int N;
    cin >> N;
    
    GravityGame game;
    
    for (int i = 0; i < N; i++) {
        int x1, y1, x2, y2;
        cin >> x1 >> y1 >> x2 >> y2;
        game.addSlide(x1, y1, x2, y2);
    }
    
    int startX, startY, energy;
    cin >> startX >> startY >> energy;
    
    Point result = game.simulate(startX, startY, energy);
    
    cout << result.x << " " << result.y << endl;
    
    return 0;
}