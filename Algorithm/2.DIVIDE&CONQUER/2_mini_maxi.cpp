#include<bits/stdc++.h>
#include<limits.h>

using namespace std;

void min_max(vector<int> ab, int low , int high , int* min , int* max){
    int min1 = *min , max1 = *max;

    if(high == low) min1 = max1 = ab[low];

    else if(high == low + 1){
        if(ab[high]>ab[low]){
            min1 = ab[low];
            max1 = ab[high];
        }
        else{
            min1 = ab[high];
            max1 = ab[low];
        }
    }
    else{
        int mid = ( low + high )/2;
        min_max(ab,low,mid,min,max);
        min_max(ab,mid+1,high,min,max);
    }

    if(min1 < *min ) *min = min1;
    if(max1 > *max ) *max = max1; 
}

int main(){
    vector<int> ab = {2,3,9,8,4,1,0,20};
    int min = INT_MAX;
    int max = INT_MIN;  
    min_max(ab,0,ab.size()-1,&min,&max);

    cout<<"Minimum element is: "<<min<<endl<<"Maximum element is: "<<max<<endl;
}