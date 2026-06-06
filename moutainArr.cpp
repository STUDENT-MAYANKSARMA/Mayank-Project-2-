#include<iostream>
#include<vector>
using namespace std;
int mount(vector<int>arr){
    int n=arr.size();
    int st=1,nd=n-2;
    while(st<=nd){
        int mid=st +(nd-st)/2;
        if(arr[mid]>arr[mid-1]&&arr[mid]>arr[mid+1])return mid;
        if(arr[mid]>arr[mid-1]) st=mid+1;
        else nd=mid-1;
    }
    return -1;
}
int main(){
    vector<int>arr={0,1,2,3,-2};
    cout<<"peack velue is"<<mount(arr)<<"\n";
    return 0;
}