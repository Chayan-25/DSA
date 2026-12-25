#include<bits/stdc++.h>
using namespace std;

int partition(vector<int>&ab,int low , int high){

    int i = low , j = high , key = ab[low];

while(i <= j ){

    do {
        i++;
    }while( (i<=high) && (ab[i]<=key) );

    do {
        j--;
    }while( (j>=low) && (ab[j]>key) );

    if(i<j)
        swap(ab[i],ab[j]);

}

swap (ab[low],ab[j]);
return j;

}


void quicksort(vector<int>&ab , int low , int high ){

    if(low>= high) return ;

    int pivot = partition(ab,low,high);

    quicksort(ab,low,pivot);
    quicksort(ab,pivot+1,high);

}


int main(){

    vector<int> ab = {25,15,30,5,10,35,40};

    cout<<"Before Sorting: "<<endl;
    for(int i = 0 ; i< ab.size() ; i++) cout<<ab[i]<<" ";
    cout<<endl;
    quicksort(ab,0,ab.size()-1);
    cout<<"After Sorting: "<<endl;
    for(int i = 0 ; i < ab.size() ; i++) cout<<ab[i]<<" ";
    cout<<endl;

}