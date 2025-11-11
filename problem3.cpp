#include <iostream>
using namespace std;

int main() {
    int arr[10] = {3, 7, 1, 9, 4, 6, 8, 2, 5, 0};
    int* ptrA = arr;
    for (int i = 0; i < 10; i++)
        cout << "Address: " << (ptrA + i) << " Value: " << *(ptrA + i) << endl;
}