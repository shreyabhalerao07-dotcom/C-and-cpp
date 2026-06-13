//A tree is a nonlinear data strusture with hierarhial relationship between its 
//elements without having any cycle, its basically reversed from real life tree. 
//-Quicker and Easier access to the data
//-Store hierarchial data, like folder structure, organization structure.
//test- array,string
#include<iostream>
using namespace std;
class node
{
    public:
    int data;
    node* left;
    node* right;
    node(int value)
    {
        data=value;
        left=NULL;
        right=NULL;
    }
};
int main(){
    node* root=new node(10);
    root->left=new node(20);
    root->right=new node(30);
    root->left->left = new node(40);
    root->right->right =new node(50);
    cout<<"Root: "<<root->data<<endl;
    cout<<"Left child of root: "<<root->left->data<<endl;
    cout<<"Right child of root: "<<root->right->data<<endl;
    return 0;
}