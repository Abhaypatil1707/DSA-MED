#include <iostream>
using namespace std;

int main()
{
    int arr1[5] = {1, 2, 3, 4, 5};

    int *ptr = arr1;

    for (int i = 0; i < 5; i++)
    {
        cout << "\nAddress of arr1[" << i << "]: " << ptr;
        cout << "\nValue: " << *ptr;
        cout << "\nSize of integer: " << sizeof(arr1[i]);

        ptr++;
    }

    return 0;
}