#include<iostream>
#include<vector>
using namespace std;
class Node{
    int data;
    Node * next;
    friend class linkedlist;
};

class linkedlist{
    Node * head;
    public:
    linkedlist(){
        head = nullptr;
    }
        void insert(int data){
           
           
        }

        void delete_random(int position){
    
        }

        void insert_random(int position,int data){

             
        }

        void display(){

        }
};
int main(){
    linkedlist cp;
    cp.insert(5);
    cp.insert(15);
    cp.insert(25);
    cp.insert(35);
    cp.insert(45);
    cp.display();
    cp.delete_random(1);
    cp.display();
    cp.insert_random(1,55);
    cp.display();
     return 0;
}