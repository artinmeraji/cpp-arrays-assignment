#include <iostream>
using namespace std;

int main (){
int arr[100];  // creating array of 100 integers

// 2 size of each element and the full array

cout << "size of one element (arr[0]): " << sizeof(arr[0]) << " bytes\n";
cout << "total size of array (arr): " << sizeof(arr) << " bytes\n";
cout << "number of elements: " << sizeof(arr) / sizeof(arr[0]) << "\n";

// 3 extra memory address of the array
cout << "memory address of array (arr): " << (void*)arr << "\n";
cout << "memory address of first element (&arr[0]): " << (void*)&arr[0] << "\n";

return 0;
}
