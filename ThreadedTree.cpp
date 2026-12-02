#include<iostream>
using namespace std;

class Node{
    public:
    int data;
    Node *left,*right;
    bool leftThread,rightThread;

    Node(int d){
        data = d;
        leftThread = rightThread = false;
    }
};

Node* insert(Node* root, int value) 
{ 
    Node* newNode = new Node(value); 
    if (root == NULL) 
        return newNode; 
    Node* current = root; 
    while (true) 
    { 
        // Insert as left child 
        if (value < current->data) 
        { 
            if (current->leftThread) 
            { 
                newNode->left = current->left; 
                newNode->right = current; 
                newNode->leftThread = true; 
                newNode->rightThread = true; 
                current->left = newNode; 
                current->leftThread = false; 
                break; 
            } 
            else 
            { 
                current = current->left; 
            } 
        }
        // Insert as right child 
        else 
        { 
            if (current->rightThread) 
            { 
                newNode->left = current; 
                newNode->right = current->right; 
                newNode->leftThread = true; 
                newNode->rightThread = true; 
                current->right = newNode; 
                current->rightThread = false; 
                break; 
            } 
            else 
            { 
                current = current->right; 
            } 
        } 
    } 
    return root; 
}
Inorder Traversal of a Threaded BT
void inorder(Node* root) 
{ 
    if (root == NULL) 
        return; 
    Node* current = root; 
    // Go to the leftmost node 
    while (current->leftThread == false) 
        current = current->left; 
    while (current != NULL) 
    { 
        cout << current->data << " "; 
        // If right is a thread, directly move to successor 
        if (current->rightThread) 
               current = current->right; 
        else 
        { 
            // Go to right subtree 
            current = current->right; 
            // Find leftmost node 
            while (current != NULL && 
                   current->leftThread == false) 
            { 
                current = current->left; 
            } 
        } 
    } 
}
char InorderSucc() 
{ 
    node* temp=currentnode->right; 
    if(!currentnode->rightthread) 
        while(!temp->leftthread) 
            temp=temp->left; 
        currentnode=temp; 
    if(currentnode==root) 
        return 0; 
    else 
    return currentnode->data; 
}
int main(){
    return 0;
}