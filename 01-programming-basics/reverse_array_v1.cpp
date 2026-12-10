# include <bits/stdc++.h>
using namespace std;


vector<int> Reversed_copy(const vector<int>&v){
    vector<int>r;
    for(int i=v.size()-1;i>-1;i-- ){
        r.push_back(v[i]);

    }

    return r;
}

int main(){
    int n;
    cout<<"enter size of vector "<<endl;
    cin>>n;
    vector<int>v(n);
    cout<<"enter number of vector"<<endl;
    for(int i=0; i<v.size();i++){
        cin>>v[i];
    }

    vector<int> reversed = Reversed_copy(v);

    cout<<"old vector was "<<endl;

    for(int i=0; i<v.size(); i++){
        cout<<v[i]<<" ";
    }

    cout<<endl;

    cout<<"new reversed vector is"<<endl;
    for(int i=0;i<reversed.size();i++){
        cout<<reversed[i]<<" ";
    }

    cout<<endl;
}