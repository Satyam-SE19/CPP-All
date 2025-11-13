#include <iostream>
using namespace std;

int main() {

    int arr[4] = {12, 22, 33, 44}; // Declare and initialize an array of integers

    // cout << arr << endl; // Output the address of the first element of the array
    // cout << *arr << endl; // Output the value of the first element of the array
    // cout << arr[0] << endl; // Output the value of the first element of the array
    // cout << &arr[0] << endl; // Output the address of the first element of the array
    // cout << &arr << endl; // Output the address of the array itself (same as &arr[0])

    // int *ptr = arr; // Pointer to the first element of the array
    // cout << ptr << endl; // Output the address stored in pointer ptr (which is the address of the first element of the array)
    // cout << &ptr << endl; // Output the address of the pointer itself

    // cout << arr << endl; // Output the address of the first element of the array
    // cout << *arr + 1 << endl; // Output the value of the first element of the array plus 1
    // cout << *(arr) + 1 << endl; // Output the value of the first element of the array plus 1 using dereferencing
    // cout << *(arr+1) << endl; // Output the value of the second element of the array
    // cout << *(arr+2) << endl; // Output the value of the third element of the array
    // cout << *(arr+3) << endl; // Output the value of the fourth element of the array

    //declare value using various ways
    int i =0; // Index variable to access elements of the array
    cout << arr[i] << endl; // Output the value of the first element of the array
    cout << i[arr] << endl; // Output the value of the first element of the array using array notation
    cout << *(arr + i) << endl; // Output the value of the first element of the array using pointer arithmetic
    cout << *(i + arr) << endl; // Output the value of the first element of the array using pointer arithmetic
}