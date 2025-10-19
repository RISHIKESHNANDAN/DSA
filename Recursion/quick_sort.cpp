#include<iostream>
using namespace std;


void quicksort(int* arr,int s,int e){
  //base case
  if(s>=e);
   return ;
  //partion logic 
  int mid=(s+e)/2;
}



int main() {
  int arr[]={8,1,3,4,20,50,30};
  int n=7;

  int s=0;
  int e=n-1;
  quicksort(arr,s,e);
  return 0;
}