#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cout<<"Enter the size of an array: ";
    cin>>n;

    int arr[n];
    cout<<"Enter elements in an array: ";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    int j=-1;
    for(int i=0;i<n;i++){
        if(arr[i]==0){
            j=i;
            break;
        }
    }
    for(int i=j+1;i<n;i++){
        if(arr[i]!=0){
            swap(arr[i],arr[j]);
            j++;
        }
    }
    cout<<"Array elements are after moving zeroes to end ";
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}