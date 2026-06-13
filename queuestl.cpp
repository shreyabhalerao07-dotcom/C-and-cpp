//Queue using stl
#include<iostream>
#include<queue>
using namespace std;
void show(queue<int> q){
    while(!q.empty()){
        cout<<q.front()<<" ";
        q.pop();
    }
}
int main()
{
    queue<int> q;
    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);
    cout<<"Queue is: ";
    show(q);
    cout<<"\n\nFront element is: "<<q.front()<<endl;
    cout<<"Back element is: "<<q.back()<<endl;
    q.pop();
    cout<<"\nAfter popping an element, queue is: ";
    show(q);
    
    return 0;
}
