//itretive method is more suitable than the recursive methods for this type of question because it create stack frames
//and it is not efficient for large numbers
#include <iostream>
using namespace std;

int sum(int n){
  int s =0,i;
  for(i=1;i<=n;i++){
    s=s+i;
  }
    return s;
}

int main() {
  int n;
  cout<< "Enter the n natural number: "<<endl;
  cin>>n;
  cout<< "sum is:"<<sum(n)<<endl;
}