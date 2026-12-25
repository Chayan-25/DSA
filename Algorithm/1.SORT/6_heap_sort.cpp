#include<bits/stdc++.h>

using namespace std;

void heapify(vector<int> & ab , int n ,int i ){
    int largest = i;
    int left = i*2 + 1 ;
    int right = i*2 + 2 ; 
    if(left<n && ab[left] > ab[largest])
        largest = left;
    if(right<n && ab[right]>ab[largest])
        largest = right;
    if(largest != i){
        swap(ab[i],ab[largest]);
        heapify(ab,n,largest);
    }
}

void heapsort(vector<int> & ab ){
    int n = ab.size();
    for(int i = n/2-1;i >= 0 ; i--){
        heapify(ab,n,i);
    }
    
   for(int i = n-1; i> 0 ; i--){
    swap(ab[i],ab[0]);
    heapify(ab,i,0);
   }
}

int main(){

    vector<int> ab = {12 ,23, 11, 29, 20, 10, 18, 19};

    cout<<"Before Sorting: "<<endl;
    for(int i = 0 ; i < ab.size() ; i++){
        cout<<ab[i]<<" ";
    }
    cout<<endl;

    heapsort(ab);

    cout<<"After Sorting: "<<endl;
     for(int i = 0 ; i < ab.size() ; i++){
        cout<<ab[i]<<" ";
    }

}