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
    int largest=arr[0];
    for(int i=0;i<n;i++){
        if(largest<arr[i]){
            largest=arr[i];
        }
    }

    int slargest=arr[0];
    for(int i=0;i<n;i++){
        if(slargest<arr[i] && largest!=arr[i]){
            slargest=arr[i];
        }
    }

    cout<<"Second Largst number in an array is "<<slargest;
}