#include<iostream>
using namespace std;
void prime(int n){

int i=2,j=0;
while(i<n){
if(n%i==0){
  j=1;
  break;
} 
i++;
}
if(j==0){
  cout<<"n is prime";
} else{
  cout<<"n is not prime";
}
}
int main(){
  int a;
  cout<<"enter no.to be cheecked is prime or not"<<endl;
  cin>>a;
 prime(a);
  return 0;
}
 