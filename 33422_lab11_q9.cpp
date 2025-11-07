
#include <iostream>
using namespace std;
double power(double a, int b ) {
    double result = 1;
    for (int i = 0; i < b;i++) {
        result = result * a;
    }
    return result;
}



int main()
{
    cout << "Enter a and b: ";
    double a = 0.0;
    int b = 0;
    cin >> a >> b;
    cout << power(a, b);
}

