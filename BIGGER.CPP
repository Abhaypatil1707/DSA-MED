#include <iostream>
using namespace std;

int main()
{
    short int s1 = 1000;
    int i = 0;
    float f = 100.100;
    char ch = 'A';
    long l = 100000;
    double dl = 10000.10;
    char name[20];

    cout << "\nWelcome to C++ programming";

    cout << "\nSize of short integer is in bytes\t" << sizeof(s1);
    cout << "\nSize of integer is in bytes\t\t" << sizeof(int);
    cout << "\nSize of float is in bytes\t\t" << sizeof(float);
    cout << "\nSize of char is in bytes\t\t" << sizeof(ch);
    cout << "\nSize of long is in bytes\t\t" << sizeof(long);
    cout << "\nSize of double is in bytes\t\t" << sizeof(dl);
    cout << "\nSize of character array is in bytes\t" << sizeof(name);

    int count1 = 0;
    int n = 100;

    for (i = 0; i <= n; i++)
    {
        if (i % 2 == 1)
            count1++;
    }

    cout << "\nCount1 value:\t" << count1;
    cout << "\nValue of i:\t" << i;

    i = 10;
    int j = 10;
    count1 = 0;
    n = 10;

    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            count1++;
        }

        cout << "\nCount1 value:\t" << count1
             << " Value of i:\t" << i
             << " Value of j:\t" << j;
    }

    return 0;
}