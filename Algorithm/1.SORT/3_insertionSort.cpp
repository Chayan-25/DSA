#include<iostream>
#include<vector>
using namespace std;

void insertionsort(vector<int> & arr){
    for(int i = 1 ; i<arr.size()-1 ; i++){
        int key = arr[i] , j = i-1 ; 
        do {
            if( key < arr[j]){
                arr[j+1] = arr[j];
                arr[j] = key;
            }
            j -- ;
        }while(key < arr[j] && j>=0);
    }
}

int main(){
    cout<<"Enter number of the array: "<<endl;
    int size;
    cin>>size;
    vector<int> insor ;
    cout<<"Enter elements in it: "<<endl;
    for(int i = 0 ; i<size ; i++){
        int element ;
        cout<<"Element: "<<i+1<<endl;
        cin>>element;
        insor.push_back(element);
    }
        cout<<"Before sorting : "<<endl;
    for(int i = 0 ; i<size ; i++){
        cout<<insor[i]<<" ";
    }
    cout<<endl;

    insertionsort(insor);

    cout<<"After sorting : "<<endl;
    for(int i = 0 ; i<size ; i++){
        cout<<insor[i]<<" ";
    }
    cout<<endl;


}