#include<bits/stdc++.h>

using namespace std ; 

double total_profit = 0 ;

class jobs{
string pid ;
double profit ; 
int DEADLINE ; 
int finishtime ;
public : 
void getdata() {
    cout<<"Enter pid: "<<endl;
    string pid ; 
    cin >> pid ;
    this->pid = pid ;
    cout<<"Enter Deadline: "<<endl;
    cin>>DEADLINE;
    cout<<"Enter profit: "<<endl;
    cin>>profit;
    finishtime = 0 ; 
    }
    double getprofit(){ return profit;}
    int getdeadline (){ return DEADLINE;}
    string getpid(){ return pid ;}

    void setfinish(int cd ){
        finishtime = cd ;
    }
};

bool compare (jobs a , jobs b){
    return (a.getprofit() > b.getprofit());
}

void rearrange(vector<jobs>& ab, vector<string>& finished ) {
    sort(ab.begin(), ab.end(), compare);

    for (auto &x : ab) {
        int deadline = x.getdeadline();
        int i = deadline;

        while (i > 0) {
            if (finished[i] == "0") {
                finished[i] = x.getpid();
                x.setfinish(i);
                total_profit = total_profit + x.getprofit();
                break;
            }
            i--;
        }

        if (i == 0) {
            x.setfinish(-1);
        }
    }
}


int main(){
    cout<<"How many jobs are there ? "<<endl;
    int n ; 
    cin>>n ; 
    vector<jobs> ab; 
    for(int i = 0 ; i<n ; i++){
        jobs ij ; 
        ij.getdata(); 
        ab.push_back(ij);
    }
   vector<string> finished(n+1,"0");
   rearrange(ab,finished);
   cout<<"Processes which are going to be executed : "<<endl;
   for(int i = 1 ; i<finished.size(); i++){
        cout<<finished[i]<<" ";
   }
   cout<<endl;
   cout<< "\nTotal profit is: "<<total_profit;

}
