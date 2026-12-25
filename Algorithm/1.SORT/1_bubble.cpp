#include<iostream>
#include<vector>
using namespace std;

void bubblesort( vector<int>& ab ){

    for(int i = 0 ; i < ab.size()-1 ; i++){
        bool isSorted = true;
            for(int j = 0 ; j < ab.size()-(i+1) ; j++){
                if( ab[j] > ab[j+1] ){
                    int temp = ab[j] ;
                    ab[j] = ab[j+1] ;
                    ab[j+1] = temp ;
                    isSorted = false;
                }
            }
            if(isSorted == true) break;
        }
}

int main(){
     cout<<"Enter the size of the array : "<<endl;
     int size;
     cin>>size;
     vector<int> bbso;
     cout<<"Enter elements in the array : "<<endl;
     for(int i = 0 ; i<size; i++){
        int element ;
        cout<< "Element "<<(i+1)<<": ";
        cin >> element ; 
        bbso.push_back(element);
     }
     cout<<"Before sorting : "<<endl;
     for(int i = 0 ; i < size ; i++){
        cout<<bbso[i]<<" ";
     }
     cout<<endl;
     bubblesort(bbso);
        cout<<"After sorting : "<<endl;
     for(int i = 0 ; i < size ; i++){
        cout<<bbso[i]<<" ";
     }
     cout<<endl;

     bbso.clear();
     
     return 0;
}