/*
Count Occurrences in Sorted Array :
Problem Statement: You are given a sorted array containing N integers and a number X, 
you have to find the occurrences of X in the given array.
*/
#include<iostream>
#include<vector>
using namespace std;
int occFinder(vector<int> & ab ,int num){
    int start = 0 , end = ab.size()-1 , mid ;
    int firstocc = -1 , lastocc = -1 ;
    
   // Check left side : 

   while(start<= end){
        mid = (start + end)/2;
        if(ab[mid] == num){
            firstocc = mid;
            end = mid - 1; 
        }
        else if(ab[mid] < num){
            start = mid+1;
        }
        else{
            end = mid-1;
        }
   }


   //Reset :
   start = 0 ;
   end = ab.size()-1 ;
   // Check right side :

    while(start<= end){
        mid = (start + end)/2;
        if(ab[mid] == num){
            lastocc = mid;
            start = mid+1;
        }
        else if(ab[mid] < num){
            start = mid+1;
        }
        else{
            end = mid-1;
        }
   }
   if(firstocc == -1 )return 0;
   
   return (lastocc - firstocc + 1 );

}
int main(){
     
     return 0;
}