//find first non repeating element in the list
#include<iostream>
using namespace std;
int main(){
    int arr[]={1,2,3,2,1,4,5};
    int sizeofarr=sizeof(arr)/sizeof(arr[0]);
    int count=0;
    for(int i=0;i<sizeofarr;i++){
        count=0;
        for(int j=0;j<sizeofarr;j++){
            if(arr[i]==arr[j]){
                count++;
            }
        }
        if(count==1){
            cout<<"First non repeating element is: "<<arr[i]<<endl;
            break;
        }
    }
    return 0;
}