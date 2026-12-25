#include<iostream>
#include<vector>
#include <climits>
using namespace std;
class SecondLargest{
public :
int secondlarge(vector<int>& arr){
    int largest = INT_MIN , sec_large = INT_MIN;
    if(arr.size() < 2) {
        cout<<"2nd largest don't exists. ";
        return INT_MIN;
    }
    for(int i = 0 ;i<arr.size(); i++){
        if(arr[i]>largest){
            sec_large = largest;
            largest = arr[i];
        }
        else if(arr[i]>sec_large && arr[i] < largest){
            sec_large = arr[i];
        }
    }
    cout<<"largest is: "<<largest<<endl;
    return sec_large;
}
};

int main(){
    vector<int> abc;
    cout<<"Enter the size of the vector: "<<endl;
    int size;
    cin>>size;
    for(int i=0 ;i<size;i++){
        int element;
        cout<<"Enter the element: "<<endl;
        cin>>element;
        abc.push_back(element);
    }
    SecondLargest cp ;
    int second = cp.secondlarge(abc);
    cout<<"The second large element is: "<< second ;
    return 0;
}