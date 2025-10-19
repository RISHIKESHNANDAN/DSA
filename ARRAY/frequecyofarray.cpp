//count the frequency of each element in the array
#include<iostream>
using namespace std;

void frequecy(int arr[], int n){
  int i,j;
  
  for(i=0;i<n;i++){
    for(j=0;j<n;j++){
      if(arr[i]==arr[j] && i!=j){
        cout<<arr[i]<<" occurs "<<j+1<<" times"<<endl;
        break;
      }
    }
    }
  }
  


int main(){
  int arr[]={1,1,2,2,2,3,4,5,5,5,5};
  int n =sizeof(arr)/sizeof(arr[0]);
  frequecy(arr,n);
  return 0;
}