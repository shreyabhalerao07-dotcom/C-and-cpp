#include<iostream>
using namespace std;
class stack
{
    private:
        int size;
        int top;
        int *arr;

    public:
        stack(int s)
        {
            size = s;
            top = -1;
            arr = new int[size];
        }
        bool isEmpty()
        {
            return top == -1;
        }
        bool isFull()
        {
            return top == size - 1;
        }
        void push(int value)
        {
            if (isFull())
            {
                cout << "Stack is full. Cannot push " << value << endl;
                return;
            }
            arr[++top] = value;
            cout << "Pushed " << value << " to stack." << endl;
        }
        void display()
        {
            st.display();
            
        }


};
int main()
{
    stack st(5);
    cout<<"Stack has created "<<endl;
    while(true)
    {
        int choice;
        cout<<"1. Push"<<endl;
        cout<<"2. Pop"<<endl;
        cout<<"3. Display"<<endl;
        cout<<"4. Exit"<<endl;
        cin>>choice;
        switch(choice)
        {
            case 1:
                int value;
                cout<<"Enter value to push: ";
                cin>>value;
                st.push(value);
                break;
            case 2:
                st.pop();
                break;
            case 3:
                st.display();
                break;
            case 4:
                cout<<"Exiting..."<<endl;
                return 0;
            default:
                cout<<"Invalid choice. Please try again."<<endl;
        }
    }
}
