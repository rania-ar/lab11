

#include <iostream>
using namespace std;
void swap(int  &a, int &b) {
    int temp = a;
    a = b;
    b = temp;

}

int main()
{
    int a, b;
    cout << "Enter a: " << "\n";
    cin >> a;
    cout << "Enter b: " << "\n";
    cin >> b;
    cout << "Before swap: a= " << a << ", b= " << b << endl;
    swap(a, b);
    cout << "After swap: a= " << a << ", b= " << b << endl;

}

