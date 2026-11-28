#include<bits/stdc++.h>
using namespace std;

class node{
    public:
    string name;
    node *next;
    node *prev;

    node(string s){
        name = s;
        prev = NULL;
        next = NULL;
    }
};

class Playlist{
    node *head;
    public:
    Playlist(){
        head = NULL;
    }

    int insert(string s){
        if(head == NULL){
            head = new node(s);
        }
        else{
            node *temp = head;
            while(temp->next != NULL){
                temp = temp->next;
            }
            node *nn = new node(s);
            temp->next = nn;
            nn->prev = temp;
        }
        return 1;
    }

    void addToPlaylist(string s){
        node *temp = head;
        node *ns = new node(s);
        while(temp->next != NULL){
            temp = temp->next;
        }
        temp->next = ns;
        ns->prev = temp;
    }

    void print(){
        node *temp = head;
        static int count = 1;
        while(temp != NULL){
            cout<<"Song : "<<count<<" "<<temp->name<<"\n";
            temp = temp->next;
        }
        cout<<"---- Playlist over ----\n";
    }
};

int main(){
    Playlist p;
    p.insert("Dilruba DilHaseen");
    p.insert("Sahiba");
    p.insert("Pal pal");
    p.insert("Zulfen");

    p.print();

    p.addToPlaylist("Husn");

    p.print();
    return 0;
}