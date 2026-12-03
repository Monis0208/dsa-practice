#include<bits/stdc++.h>
using namespace std;

int sum_of_even(int num[], int n){
    int sum=0;
    for(int i=0; i<n;i++){
        if(num[i]%2==0){
            sum+=num[i];
        }
    }
    return sum;
}

int main(){
    int n;
    cout<<"enter how many numbers are there"<<endl;
    cin>>n;
    int num[n];
    cout<<"now enter the numbers"<<endl;
    for(int i=0;i<n;i++){
        cin>>num[i];
    }

    int result=sum_of_even(num,n);

    cout<<result;
}