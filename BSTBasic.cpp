#include<bits/stdc++.h>
using namespace std;

class node{
    public:
    int data;
    node *right;
    node *left;

    node(int d){
        data = d;
        right = left = NULL;
    }
};

int main(){
    node *root = new node(100);
    
    root->left = new node(50);
    root->left->left = new node(25);
    root->left->right = new node(75);

    root->right = new node(150);
    root->right->left = new node(125);
    root->right->right = new node(175);

    cout<<"Leaf nodes are : 25, 75, 125, 175";
    return 0;
}