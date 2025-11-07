
# include<iostream>
using namespace std;
double volumeCalc(int a,int h){
    double result=0.0;
    result= (a*a)*(h/3);
    return result;
}


double getData(){
    int a=0,h=0;
    cout<<"Enter a: "<<endl;
    cin>>a;
    cout<<"Enter h: "<<endl;
    cin>>h;
    
    double result=volumeCalc(a,h);
    return result;
    
}
int main(){
    double result=getData();
    cout<<result;
}

