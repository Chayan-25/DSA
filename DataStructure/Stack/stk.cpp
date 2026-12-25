#include<bits/stdc++.h>

using namespace std;

class Stack {
    private:
        vector<int> stack;
    public : 
        void push(int data){
            stack.push_back(data);
        }
        void pop(){
            if(stack.empty()){
                cout<<"Stack is empty "<<endl;
                return;
            } 
            cout<<"Element removed is: "<<stack[stack.size()-1]<<endl;
            stack.pop_back();
        }
        void show(){
            for(auto it = stack.rbegin() ; it != stack.rend(); it++ ){
                cout<<"  "<<*it<<"\n-----\n";
            }
            cout<<endl;
        }
};

int main(){
    Stack cp ;
    cp.push(1);
    cp.push(2);
    cp.push(3);
    cp.push(4);
    cp.push(5);
    cp.show();
    cp.pop();
    cp.show();
    cout<<"Now, adding another 5 elements : "<<endl;
    cp.push(6);
    cp.push(7);
    cp.push(8);
    cp.push(9);
    cp.push(10);
    cp.show();
}