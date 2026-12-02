#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number of rows: ";
    cin>>n;
    for(int i=1;i<=2*n;i++){
        if(i<=n){
            for(int j=n-i+1;j>=1;j--){
                cout<<"*";
            }
            for(int j=1;j<=2*i-3;j++){
                cout<<" ";
            }
            if(i!=1){
                for(int j=n-i+1;j>0;j--){
                    cout<<"*";
                }
            }
            cout<<endl;
        } 
        else{
            for(int j=1;j<=i-n;j++){
                cout<<"*";
            }
            for(int j=1;j<=2*(2*n-i)-1;j++){
                cout<<" ";

            }
            for(int j=1;j<=i-n;j++){
                cout<<"*";
            }
            cout<<endl;
        }
    }
    return 0;   
}