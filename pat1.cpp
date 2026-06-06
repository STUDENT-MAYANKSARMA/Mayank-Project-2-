#include<iostream>
using namespace std;
int main(){
int n=5;

char ch='A';
for(int i=0; i<n; i++){
// space1
for(int j=0; j<n-i-1; j++){
    cout<<" ";
} 
for(int j=1;j<=i+1; j++){
    cout<<j;
}
 for(int j=i; j>0; j--){
    cout<<j;
 }
 cout<<"\n";
    }
    ch++;
    cout<<"\n";


    return 0;
}