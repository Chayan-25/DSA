#include<iostream>
#include<vector>
#include<limits.h>
using namespace std;

int smallest (vector<int>& arr, int i ){
    int smallest = INT_MAX;
    int smallest_id = 0 ; 
    for( ; i<arr.size() ; i++){
        if(smallest > arr[i]){
            smallest = arr[i];
            smallest_id = i;
        }
    }
    return smallest_id ; 
}

void selectionsort( vector<int>& ab ){
    for(int i = 0 ; i<ab.size()-1 ; i++){
        int smallestId = smallest(ab,i);
        swap(ab[i],ab[smallestId]);
    }
}

int main(){
    vector<int> selsor ;
    cout<<"Enter the size : "<<endl;
    int size ; 
    cin>>size;
    cout<<"Enter elements in the array: "<<endl;
    for(int i = 0 ; i<size ; i++){
        int element ; 
        cout<<"Element "<<(i+1)<<" : ";
        cin>>element;
        selsor.push_back(element);
    }
    cout<<"Before sorting : "<<endl;
    for(int i = 0 ; i<size ; i++){
        cout<<selsor[i]<<" ";
    }
    cout<<endl;

    selectionsort(selsor);

    cout<<"After sorting : "<<endl;
    for(int i = 0 ; i<size ; i++){
        cout<<selsor[i]<<" ";
    }
    cout<<endl;
    return 0;
}