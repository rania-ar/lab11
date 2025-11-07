#include<iostream>
using namespace std;
void jobSelect(){
    int testmarks=0;
    int experience=0;
    cout<<"input marks: "<<endl;
    cin>>testmarks;
    cout<<"input experience: "<<endl;
    cin>>experience;
    if (testmarks>=50 && experience==0){
        cout<<"Selected as Trainee engineer";
    }
    if(testmarks>=60 &&testmarks<=69 && experience>=1){
     cout<<"Selected as Assistant Developer";
    }
    if (testmarks>=70 &&  experience>=2){
                cout<<"Selected as Associate Developer";
            }
        
    
}





int main(){
jobSelect();
}