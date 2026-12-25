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
           Node * newNode = new Node ;

           newNode->data = data;
           newNode->next = nullptr;
           
           if( head == nullptr){
                head = newNode;
                return ;
           }

           Node * temp = head;

           while(temp->next != nullptr){
                temp = temp->next;
           }
           temp->next = newNode;
           
        }

        void delete_random(int position){
            Node * temp = head ;
            Node * prev ;
            int num = 0 ;
            while(num < position && temp->next != nullptr){
                prev = temp;
                temp = temp->next;
                num++;
            }
            prev->next = temp->next;
            temp->next = nullptr;
            delete temp;
        }

        void insert_random(int position,int data){
            Node * temp = head;
            Node * previous ;
            Node * newNode = new Node;
            newNode->data = data;
            newNode->next = nullptr;
            if(temp == nullptr){
                cout<<"This is an empty linked list.... use insert instead."<<endl;
                return ;
            }
            int n = 0 ;
            while(n< position && temp->next != nullptr){
                previous = temp;
                temp = temp->next;
                n++;
            }
            newNode->next = previous->next;
            previous->next = newNode;
             
        }

        void display(){
            Node * temp = head; 
            cout<<"The linked list is : "<<endl;
            while(temp != nullptr){
                cout<<temp->data<<" ";
                if(temp->next != nullptr)cout<<"-> ";
                temp = temp->next;
            }
            cout<<endl;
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