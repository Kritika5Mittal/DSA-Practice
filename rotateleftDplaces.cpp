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
    int d;
    cout<<"Places to rotate ";
    cin>>d;
    d=d%n;
    for(int i=1;i<=d;i++){
        int temp=arr[0];
        for(int i=1;i<n;i++){
            arr[i-1]=arr[i];
        }
        arr[n-1]=temp;
    }
    
    cout<<"Array elements are ";
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }

    /* Alternate or optimal solution

    reverse(arr,arr+d);     \\reverse is built in function to reverse first is start value and last is end value
    reverse(arr+d,arr+n);
    reverse(arr+arr+n);
    */
}