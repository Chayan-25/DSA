#include<bits/stdc++.h>

using namespace std;

class Queue{
     vector<int> queue;
     public:
     void enqueue(int data){
          queue.insert(queue.begin(),data);
     }
     void dequeue(){
          if(queue.size() == 0){
               cout<<"Empty queue. "<<endl;
               return;
          }
          cout<<"\nElement : "<<queue[queue.size() - 1]<<" is removed."<<endl;
          queue.pop_back();
     }
     void show(){
          for(auto it = queue.begin() ; it < queue.end() ; it ++){
               cout<<*it<<" | ";
          }
          cout<<endl;
     }
     void front(){
          cout<<"\nFirst element is: "<<queue[queue.size()-1]<<endl;
     }
     void back(){
          cout<<"\nLast element is: "<<queue[0]<<endl;
     }
};

int main(){
     Queue cp ;
     cp.enqueue(1);
     cp.show();
     cp.enqueue(2);
     cp.show();
     cp.enqueue(3);
     cp.show();
     cp.enqueue(4);
     cp.show();
     cp.enqueue(5);
     cp.show();
     cp.dequeue();
     cp.show();
     cp.front();
     cp.back();

     return 0;
}