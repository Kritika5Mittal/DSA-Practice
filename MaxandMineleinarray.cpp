#include<bits/stdc++.h>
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
    int smallest=arr[0];

    for(int i=0;i<n;i++){
        if(largest<arr[i]){
            largest=arr[i];
        }
    }

    for(int i=0;i<n;i++){
        if(smallest>arr[i]){
            smallest=arr[i];
        }
    }

    cout<<"Smallest element in an array is "<<smallest<<"\n";
    cout<<"Largest element in an array is "<<largest;
}