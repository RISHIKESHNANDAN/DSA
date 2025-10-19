#include<iostream>
using namespace std;
int main() {
  char A[]="WELCOME ";
  int i;
  for(i=0;A[i]!='\0';i++){
    if(A[i]>='A' && A[i]<='Z') {
      A[i] = A[i] + 32; // Convert uppercase to lowercase
    }
  }
  cout<<"String in lowercase is: "<<A <<endl;
  return 0;

}