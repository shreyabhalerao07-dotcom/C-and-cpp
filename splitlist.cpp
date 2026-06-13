//write a function to split a list into smaller list of specified size
#include<iostream>
using namespace std;
int main(){
    int size,sublistSize;
    cout<<"Enter the size of the list: ";
    cin>>size;
    cout<<"Enter the size of each sublist: ";
    cin>>sublistSize;
    int arr[size];
    cout<<"Enter the elements of the list: ";       
    for(int i=0;i<size;i++){
        cin>>arr[i];
    }
    cout<<"Sublists are: "<<endl;
    for(int i=0;i<size;i+=sublistSize){
        for(int j=i;j<i+sublistSize && j<size;j++){
            cout<<arr[j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}