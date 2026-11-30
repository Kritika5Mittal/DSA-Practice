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

    int i=0;
    for(int j=1;j<n;j++){
        if(arr[i]!=arr[j]){
            arr[i+1]=arr[j];
            i++;
        }
    }

    cout<<"Sorted Array elements are after removal of duplicates ";
    for(int j=0;j<=i;j++){
        cout<<arr[j]<<" ";
    }
}