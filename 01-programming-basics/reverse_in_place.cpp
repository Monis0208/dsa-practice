# include <bits/stdc++.h>
using namespace std;

void reverse_in_place(vector<int> &v){
int left=0;
int right=v.size()-1;

while(left<right){
    swap(v[left],v[right]);
    left++;
    right--;
    }

}


int main(){
    int n;
    cout<<"enter the size of aaray"<<endl;
    cin>>n;
    vector<int> v(n);
    cout<<"enter the elements of vector"<<endl;
    for(int i=0;i<v.size();i++){
        cin>>v[i];
    }

    cout<<"ther vector is ";
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
    reverse_in_place(v);

    cout<<"te revrsed vector is ";
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;

}