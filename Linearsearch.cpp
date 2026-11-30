#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cout<<"Enter the size of an array: ";
    cin>> n;

    int arr[n];
    cout<<"Enter elements in an array: ";
    for(int i=0;i<n;i++){
        cin>> arr[i];
    }
    int x;
    cout<<"Enter the number to be searched: ";
    cin>>x;

    int pass=-1;

    for(int i=0;i<n;i++){
        if(arr[i]==x){
            pass=1;
            cout<<"Element found at position "<<i+1;
            break;
        }
    }

    if(pass==-1){
        cout<<"Element not found";
    }
}