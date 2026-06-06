#include<iostream>
using namespace std;
int main(){
    int n=4;
    for( int i=0; i<n; i++){
        //spac1
        for(int j=i+1; j>0; j--){
            cout<<" ";
        }cout<<"*";
        //space2
        for(int j=0;j<n-i-1; j++){
        if(j!=0){    cout<<" ";}
        }
        if(i!=0){
            cout<<"*";
        }
        cout<<"\n";
    }
return 0;}