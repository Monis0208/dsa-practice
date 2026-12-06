# include<bits/stdc++.h>
using namespace std;


int findmax(int arr[],int n){
    int maxval=arr[0];
    for(int i=1; i<n; i++){
        if(maxval<arr[i]){
            maxval=arr[i];
        }

    }
    return maxval;

}

int main(){
    int n;
    cout<<"enter number of numers to check"<<endl;
    cin>>n;
    int arr[n];
    cout<<"enter number to check"<<endl;
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }

int ans=findmax(arr,n);
cout<<"max number is "<<ans<<endl;

}