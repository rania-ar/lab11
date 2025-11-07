#include <iostream>
using namespace std;

void printchar(int num, char x){
    for (int i=0; i<num; i++){
        cout<<x;
    }

}

int main(){
    char x;
    cout<<"Enter character: ";
    cin>> x;
    int num=0;
    cout<<"Enter number of times to display: ";
    cin>>num;
    printchar(num,x);
}
