//stack using stl
#include<iostream>
#include<stack>
using namespace std;
int main(){
    stack<int> stack;
    stack.push(21);
    stack.push(22);
    stack.push(24);
    stack.push(25);
    cout<<stack.top()<<endl;
    int num=0;
    stack.push(num);
    stack.pop();
    stack.pop();

    while(!stack.empty()){
        cout<<stack.top()<<endl;
        stack.pop();
    }
    cout<<stack.top()<<endl;
    return 0;
}