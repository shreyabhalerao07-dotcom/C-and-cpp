#include<iostream>
using namespace std;
int main(){
    int n[]={1,2,3,4,5};
    int sum=0;
    for(int i=0;i<5;i++){
        sum=sum+n[i];
    }
    cout<<"Sum of the list is: "<<sum<<endl;
    return 0;
}