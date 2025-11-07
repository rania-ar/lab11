#include <iostream>
using namespace std;
int square(int num){
    int result=num*num;
    return result;
}
int cube(int num){
    int result=num*num*num;
    return result;
}





int main(){
int n;
cout<<"Enter a number: ";
cin>>n;
int result = square(n) + cube(n);
cout<<"Square = "<<square(n)<<", Cube = "<<cube(n)<<", Sum = "<<result;
}