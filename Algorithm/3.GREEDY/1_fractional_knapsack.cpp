#include<bits/stdc++.h>

using namespace std ;

class knapsack{

    float profit ;
    int weight ;
    float p_by_w ;
    
    public:

    float xi ;
    void getdata(){
        cout<<"Enter Weight and Profit one by one : "<<endl;
        int wei , pro ;
        cin>>wei >> pro;
        weight = wei ;
        profit = pro ;
        p_by_w = pro/(float)wei;
    }
    float get_p_w(){
        return p_by_w;
    }

    float getprofit(){
        return profit;
    }

    friend  void getxi(vector<knapsack>& ab , int capacity);
};

bool compare (knapsack a , knapsack b){
    return a.get_p_w() > b.get_p_w() ; 
}

void getxi(vector<knapsack>& ab , int capacity){
    int cap = capacity;
    sort(ab.begin(),ab.end(), compare);

    for(int i = 0 ; i<ab.size() ; i++){
        ab[i].xi = 0 ;
    }
    
    int i = 0 ; 

    while(i< ab.size() && cap > 0){
        if(ab[i].weight <= cap){
            ab[i].xi = 1;
            cap = cap - ab[i].weight;
            i++;
        }
        else {
            ab[i].xi = cap/(float)ab[i].weight;
            cap = 0;
        }
    }
}

double get_total_profit(vector<knapsack>& ab){
    double totalprofit = 0 ;
    for ( int i = 0 ; i < ab.size() ; i++){
        totalprofit = totalprofit + (ab[i].xi)*(ab[i].getprofit());
    }

    return totalprofit ; 

}

int main(){
    vector<knapsack> fractional ;
    cout<<"Enter Number of Items are there : "<<endl;
    int n ;
    cin>>n;
    for(int i = 0 ; i<n ; i++){
        knapsack obj ;
        obj.getdata();
        fractional.push_back(obj);
    }
    cout<<"Enter the size of the knapsack: "<<endl;
    int size ; 
    cin>>size;
    getxi(fractional,size);
    double total_profit = get_total_profit(fractional);
    cout<<"So , the total profit of this city is: "<<total_profit <<endl;
    

}