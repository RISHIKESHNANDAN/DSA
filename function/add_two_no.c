#include<stdio.h>

int add(int a,int b){
  int sum = a + b;

  return sum;
}

int main(){
int a=45;
int b=35;
printf("%d\n",add(a,b));
return 0;
}