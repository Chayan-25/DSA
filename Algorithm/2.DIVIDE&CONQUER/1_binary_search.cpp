#include<bits/stdc++.h>

using namespace std;

pair<bool, int> bin_search(vector<int> ab , int low , int high , int number){
    int mid = (low + high)/2;
    if(high>=low){
        if(ab[mid]>number){
            return bin_search(ab,low,mid-1,number);
        }
        else if(ab[mid]<number){
           return bin_search(ab,mid+1,high,number);
        }
        else{
            return {true,mid};
        }
    }
    return {false,-1};
}

int main(){
    vector<int> ab = {5, 2, 8, 1, 3};
    auto result = bin_search(ab,0,ab.size()-1,3);
    if(result.first == true){
        cout<<"The element is at: "<<result.second<<endl;
    }
    else{
        cout<<"The element is NOT present in the given vector."<<endl;
    }
    return 0;
}