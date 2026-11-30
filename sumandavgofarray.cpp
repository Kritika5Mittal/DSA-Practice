#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cout<<"Entr the size of the array: ";
    cin>>n;

    int arr[n];
    cout<<"Enter the elements in an array: ";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    int sum=0;
    float avg=0;
    for(int i=0;i<n;i++){
        sum+=arr[i];
        avg=(float)sum/n;
    }

    cout<<"The sum of an array is: "<<sum<<"\n";
    cout<<"The average of an array is: "<<avg;

}