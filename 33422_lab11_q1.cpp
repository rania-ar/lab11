#include <iostream>
#include <string>
# include<string.h>
using namespace std;
string combine(string first, string last){
    string newname=first+ " "+last;
    string reverse="";
    for(int i=newname.length();i>=0;i--){
        reverse+=newname[i];
    }
    return reverse;

}
int main(){
    string namef,namel,result;
    cout<<"Enter first name: "<<endl;
    cin>>namef;
    cout<<"enter last name: "<<endl;
    cin>>namel;
    result=combine(namef,namel);
    cout<<result;
  

}