# include <bits/stdc++.h>
using namespace std;

int find_max(const vector<int>& v){
    int max_val= v[0];
    for(int i=1;i<v.size();i++){
        if(max_val<v[i]){
            max_val=v[i];
        }
    }

    return max_val;
}


int main(){
    int n;
    cout<<"enter size o vector"<<endl;
    cin>>n;
    vector<int> v(n);
    cout<<"entr numbers of vector"<<endl;

    for(int i=0; i<v.size(); i++){
        cin>>v[i];
    }

    int result = find_max(v);
    cout<<result<<endl;
}