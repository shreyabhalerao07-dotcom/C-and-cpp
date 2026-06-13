#include<iostream>
using namespace std;
int main(){
    int age;
    cout<<"Tell me your age"<<endl;
    cin>>age;
    if(age<18){
        cout<<"You cannot come to my party"<<endl;

    }
    else if(age==18){
        cout<<"You are a kid you will get a kid pass to the party"<<endl;
    }
    else{
        cout<<"You can come to my party"<<endl;
    }
    
    return 0;
}