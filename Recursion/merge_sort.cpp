#include<iostream>
using namespace std;


void merge(int* arr,int s,int e){

  int mid =(s+e)/2;

  int len1=mid-s+1;
  int len2=e-mid;


//creating an array for len1 and len2
int* left = new int[len1];
int* right = new int[len2];

int k=s;
for(int i=0;i<len1;i++){
  left[i]=arr[k];
  k++;
}
k=mid+1;
for(int i=0;i<len2;i++){
  right[i]=arr[k];
  k++;
}
////mergelogic
int leftIndex=0;
int rightIndex=0;
int mainArrayIndex=s;

while(leftIndex <len1 && rightIndex <len2){
  if(left[leftIndex] <right[rightIndex]) {
    arr[mainArrayIndex++]=left[leftIndex++];
  }
  else {
    arr[mainArrayIndex++]=right[rightIndex++];
  }
}
}
void mergeSort(int* arr,int s,int e){

if(s>=e)
    return;

int mid=(s+e)/2;
mergeSort(arr,s,mid);

mergeSort(arr,mid+1,e);

merge(arr,s,e);
}

int main() {
  int arr[]= {4,5,13,2,12,1,5,77,34};
  int n=9;
  
  int s=0;
  int e=n-1;
  mergeSort(arr,s,e);

  for(int i=0;i<n;i++){
    cout<<arr[i]<<" ";
  };
  cout<<endl;

  return 0;
};