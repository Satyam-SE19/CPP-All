// // #include <iostream>
// // using namespace std;

// // int main() {
// //     int bronum;
// //     cin >> bronum;

// //     if (bronum == 0){
// //         cout << "Baat Banjayegi" << endl;
// //     }
// //     else if (bronum != 0){
// //         cout << "Baat nahi banegi";
// //     }
// //     return 0;
// // }

// #include <iostream>
// using namespace std;

// int main(){
//     int n;
//     cin >> n;
//     for (int row = 0; row < n; row+=1) {
//         for (int col = 0 ; col < 5; col+=1){
//             cout << "*\t";
//         }
//         cout << endl;
        
//     }
//     return 0;
// }

// #include <iostream>
// using namespace std;
// class result{
//     int percentage;
//     public:
//     grade(int a);
//     percentage = a;
//     if(percentage>=90){
//         cout << "Grade: A+";
//     }else if(percentage>=80){
//         cout << "Grade: A";
//     }else if(percentage>=70){
//         cout << "Grade: B";
//     }else if(percentage>=60){
//         cout << "Grade: C";
//     }else if(percentage>=50){
//         cout << "Grade: D";
//     }else{
//         cout << "Grade: F";
//     }
// };
// int main(){
//     int d;
//     cin >> d;
//     result
// }

// #include <iostream>
// #include <utility>
// using namespace std;

// class Student{
//     private:
//     int roll;
//     int fees;
//     public:
//     Student(int a,int m) {
//         roll = a;
//         fees = m;
//     }
//     operator pair<int,int>() {
//         return make_pair(roll, fees);
//     }
// };
// int main(){
//     Student s(10, 5000);
//     pair<int, int> p = s;
//     cout << "Roll: " << p.first << ", Fees: " << p.second << endl;
//     return 0;
// }

// #include <iostream>
// using namespace std;
// class Fruit {
// public:
//     int count;

// public:
//     Fruit() : count(0) {}

//     void setCount(int c) {
//         count = c;
//     }

//     int getCount() const {
//         return count;
//     }

//     operator int() const {
//         return count;
//     }
// };

// class Apples : public Fruit {
// public:
//     Apples(int c) {
//         setCount(c);
//     }
// };

// class Mangoes : public Fruit {
// public:
//     Mangoes(int c) {
//         setCount(c);
//     }
// };

// int main() {
//     int appleCount, mangoCount;

//     cout << "Enter the number of Apples: ";
//     cin >> appleCount;
//     cout << "Enter the number of Mangoes: ";
//     cin >> mangoCount;

//     Apples appleBasket(appleCount);
//     Mangoes mangoBasket(mangoCount);

//     int totalFruits = (int)appleBasket + (int)mangoBasket;

//     cout << "Number of Apples: " << appleBasket.getCount() << endl;
//     cout << "Number of Mangoes: " << mangoBasket.getCount() << endl;
//     cout << "Total Number of Fruits: " << totalFruits << endl;

//     return 0;
// }

// #include <iostream>
// using namespace std;
// int main() {
//     char *c;
//     cout << sizeof(c) << endl;
// }

// #include <iostream>
// #include <stdlib.h>

// using namespace std;
// int main() {
//     float *p = NULL;
//     float *r = NULL;
//     float *t = NULL;
//     float *si = NULL;
//     p = new float;
//     r = new float;
//     t = new float;
//     si = new float;
//     if(p==NULL||r==NULL||t==NULL||si==NULL)
//     {
//         cout << "Memeory allocation failure" << endl;
//         exit(1);
//     }
//     cout << "Enter principal rate and time" << endl;
//     cin >> *p >> *r >> *t;
//     *si = (0.01)*(*p)*(*r)*(*t);
//     cout << "Simple interest is: " << *si << endl;
//     delete p;
//     delete r;
//     delete t;
//     delete si;
//     return 0;
// }

// #include <iostream>
// #include <stdlib.h>

// using namespace std;
// int main() {
//     int a;
//     cin >> a;
//     int *arr = new int [a];
//     for(int i = 0;i < a;i++)
//     {
//         cin >> arr[i];
//     }
//     int pos = 0,neg = 0, zer = 0;
//     for(int i = 0;i < a;i++)
//     {
//         if(*(arr+i)==0){
//             ++zer;
//         }else if(*(arr+i)<0){
//             ++neg;
//         }else{
//             ++pos;
//         }
//     }
//     delete arr;
//     cout << "Negative value: " << neg<< endl;
//     cout <<"Postive value is: " << pos << endl;
//     cout <<"Zero value is: " << zer << endl;
// }

// #include <iostream>
// #include <stdlib.h>
// using namespace std;

// int main() {
    // int a;
    // double *avg;
    // double *sum;
    // cin >> a;
    // int arr[a];
    // avg = new double;
    // sum = new double
    // for(int i = 0; i < a;i++) {
    //     cin >> arr[i];
    // }
    // for(int i = 0; i < a;i++) {
    //     *sum = *sum + arr[i];
    // }
    // for(int i = 0; i < a;i++) {
    //     *avg = *avg + arr[i]/a;
    // }

    // int n;
    // int arr[n];
    

// }

// #include <iostream>
// #include <stdlib.h>
// using namespace std;

// class Employee
// {
//     int id;
//     float salary;
//     public:
//     void input(){
//         cout << "Enter ID: ";
//         cin >> id;
//         cout << "Enter Salary: ";
//         cin >> salary;
//     }
//     void display(){
//         cout << "ID: " << id << ", Salary: " << salary << endl;
//     }
// };

// int main() {
//     int n;
//     cout << "Enter the number of employees: ";
//     cin >> n;
//     Employee *p = new Employee[n];
//     Employee *d = p;
//     for(int i = 0; i < n; i++)
//     {
//         p->input();
//         p++;
//     }
//     for(int i = 0; i < n;i++) {
//         d->display();
//         d++;
//     }
// }

// #include <iostream>
// #include <stdlib.h>
// using namespace std;

// class Student
// {
//     string name;
//     int roll;
//     int marks;
//     public:
//     void input(){
//         cout << "Enter name: ";
//         cin >> name;
//         cout << "Enter roll: ";
//         cin >> roll;
//         cout << "Enter marks: ";
//         cin >> marks;
//     }
//     void display(){
//         cout << "name: " << name << ", roll: " << roll <<"Marks: " << marks << endl;
//     }
// };

// int main() {
//     int n;
//     cout << "Enter the number of employees: ";
//     cin >> n;
//     Student *p = new Student[n];
//     Student *d = p;
//     for(int i = 0; i < n; i++)
//     {   
//         if(marks)
//         p->input();
//         p++;
//     }
//     for(int i = 0; i < n;i++) {
//         d->display();
//         d++;
//     }
// }
// #include <iostream>
// #include <string>
// #include <vector>
// #include <algorithm>

// using namespace std;

// class Student {
// public:
//     string name;
//     string roll;
//     float marks;

//     Student(string n, string r, float m) : name(n), roll(r), marks(m) {}
// };

// void getStudentData(Student** students, int numStudents) {
//     for (int i = 0; i < numStudents; ++i) {
//         string name, roll;
//         float marks;

//         cout << "Enter student name: ";
//         cin >> name;
//         cout << "Enter roll number: ";
//         cin >> roll;
//         cout << "Enter marks: ";
//         cin >> marks;

//         students[i] = new Student(name, roll, marks);
//     }
// }

// void findTopTwoStudents(Student** students, int numStudents) {
//     if (numStudents < 2) {
//         cout << "Not enough students to determine top two." << endl;
//         return;
//     }

//     vector<Student*> studentVec(students, students + numStudents); 
//     sort(studentVec.begin(), studentVec.end(), [](Student* a, Student* b) {
//         return a->marks > b->marks;
//     });

//     cout << "\nTop two students:" << endl;
//     for (int i = 0; i < 2; ++i) {
//         cout << "Name: " << studentVec[i]->name
//              << ", Roll: " << studentVec[i]->roll
//              << ", Marks: " << studentVec[i]->marks << endl;
//     }
// }

// void cleanUp(Student** students, int numStudents) {
//     for (int i = 0; i < numStudents; ++i) {
//         delete students[i];
//     }
//     delete[] students;
// }

// int main() {
//     int numStudents;
//     cout << "Enter the number of students: ";
//     cin >> numStudents;

//     Student** students = new Student*[numStudents];

//     getStudentData(students, numStudents);
//     findTopTwoStudents(students, numStudents);
//     cleanUp(students, numStudents);

//     return 0;
// }

// #include <iostream>
// using namespace std;

// class base {
//     public:
//     base()
//     {
//         cout << "Base class constructor called\n";
//     }
//     virtual ~base()
//     {
//         cout << "Base class destructor called\n";
//     }
// };
// class derived1: public base
// {
//     public:
//     derived1()
//     {
//         cout << "constructor Derived called\n";
//     }
//     ~derived1()
//     {
//         cout << "destructor Derived called\n";
//     }
// };

// int main() {
//     base *b = new derived1;
//     delete b;
// }

// #include <iostream>
// using namespace std;
// int main() {
//     int n;
//     cout << "Enter the size of the array: ";
//     cin >> n;
//     int arr[n];
//     cout << "Enter the elements of the array: ";
//     for (int i = 0; i < n; i++) {
//         cin >> arr[i];
//     }
//     int num;
//     for(int i = 0; i < n; i++ ){
//         if(arr[i] % 3 == 0 && arr[i] % 5 == 0){
//             num = arr[i];
//             cout << "The first number divisible by both 3 and 5 is: " << num << endl;
//         }  
//     }
    
    
//     return 0;
    
// }

// #include <iostream>
// using namespace std;
// class Itemtype
// {
//     public:
//     virtual void calculate(int items, int cost) = 0;
// };
// class wooden:public Itemtype
// {
//     public:
//     void calculate(int items, int cost)
//     {
//         cout << items*cost;
//     }
// };
// class Electronic:public Itemtype
// {
//     public:
//     void calculate(int items, int cost)
//     {
//         int discount = (20/100*(items*cost));
//         discount = (items*cost) - discount;
//         cout << "Discount price: " << discount << endl;
//     }
// };

// int main() {
//     int input;
//     int items;
//     int cost;
//     cin >> input;
//     cin >> items;
//     cin >> cost;
//     Itemtype *iptr;
//     wooden wobj;
//     Electronic eobj;
//     if(input == 1) {
//         iptr = &wobj;
//         iptr->calculate(items, cost);
//     }
//     if(input == 2) {
//         iptr = &eobj;
//         iptr->calculate(items,cost);
//     }
//     iptr = &wobj;
//     iptr->calculate(items,cost);
    
//     iptr =  &eobj;
//     iptr->calculate(items,cost);
// }


// #include <iostream>
// using namespace std;
// template<class T>
// T max1(T a,T b,T c)
// {
//     return (a > b && a > c) ? a : (b > c? b : c) ;
// }
// int main() 
// {
//     int x,y,z;
//     float p,q,r;
//     cout << "Enter three integers: ";
//     cin >> x >> y >> z;
//     cout << "Enter three floating point numbers: ";
//     cin >> p >> q >> r;
//     cout << "maximum integer: " << max1(x,y,z) << endl;
//     cout << "maximum floating point: " << max1(p,q,r) << endl;
//     return 0;
// }

// #include <iostream>
// #include <vector>
// using namespace std;
// int main() {
//     vector<int> vector1 = {1,2,3,4,5};
//     vector<int> vector2 = {6,7,8,9,10};
//     vector<int> vector3 = {5,12};
    
//     for(int i = 0; i < vector1.size(); i++){
//         cout << vector1[i] << " " ;
//     }
//     cout << endl;
//     for(int j = 0; j < vector2.size(); j++){
//         cout << vector2[j] << " " ;
//     }
//     cout << endl;
//     for(int k = 0 ; k < vector3.size(); k++){
//         cout << vector3[k] << " " ;
//     }
//     cout << endl;

//     vector1.push_back(25);
//     for(int i = 0; i < vector1.size(); i++){
//         cout << vector1[i] << " " ;
//     }
//     cout << endl;

//     vector1.size();
//     vector1.capacity();
//     vector1.empty();
    
    

    
// }


