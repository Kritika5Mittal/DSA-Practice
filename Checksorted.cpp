#include<bits\stdc++.h>
using namespace std;

int main(){
    int n;
    cout<<"Enter the size of an array: ";
    cin>>n;

    int arr[n];
    cout<<"Enter the elements in an array: ";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int pass=0;
    for(int i=1;i<n;i++){
        if(arr[i]<arr[i-1]){
            pass=1;
            break;
        }
    }

    if(pass==1){
        cout<<"Not Sorted";
    }
    else{
        cout<<"Sorted";
    }
}