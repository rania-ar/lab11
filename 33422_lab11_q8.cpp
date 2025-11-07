#include <iostream>
using namespace std;


void sumcubes(int num){
    int sum=0;
    for (int i=1; i<=num;i++){
        sum=sum+ (i*i*i);
        
    }
    cout<<sum;

}

int main(){
    cout<<"Enter number: ";
    int num=0;
    cin>>num;
    sumcubes(num);
}