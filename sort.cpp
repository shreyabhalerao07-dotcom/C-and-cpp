// sorting using stl
#include<iostream>
#include<algorithm>
using namespace std;
void show(int a[], int array_size){
    for(int i=0;i<array_size;i++){
        cout<<a[i]<<" ";
    }
}
//driver code
int main(){
    int a[]={1,5,-8,9,6,7,3,-4,2,0};
    int array_size=sizeof(a)/sizeof(a[0]);
    cout<<"\nOriginal array is: ";
    show(a,array_size);
    sort(a,a+array_size);
    cout<<"\n\nSorted array is: ";
    show(a,array_size);
    return 0;
}