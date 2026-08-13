#include<iostream>
using namespace std;
 class Node {
 public:
 int data;
    Node* left=nullptr;
    Node* right=nullptr;
    Node(int v){
        data=v;}

    ~Node() {
        delete left;
        delete right;
    }
    
 };

 int main(){
    Node* root= new Node(10);
    root->left= new Node(5);
    root->right= new Node(12);

    cout<<"    "<<root->data<<"\n";
    cout<<root->left->data;
    cout<<"         "<<root->right->data;

    delete root;

 }
 
 
 