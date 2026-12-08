# include<bits/stdc++.h>
using namespace std;

int find_min(const vector<int> & v){
    int min_val=v[0];
    for(int i=1; i<v.size(); i++){
        if(min_val>v[i]){
            min_val=v[i];
        }
    }

    return min_val;
}

int main(){
    int n;
    cout<<"enter size"<<endl;
    cin>>n;
    vector<int> v(n);

    for(int i=0;i<v.size();i++){
        cin>>v[i];
    }
    int m=find_min(v);

    cout<<"size f vector is "<<v.size()<<endl;
    cout<<"minimum vallue of vector "<<m<<endl;
    cout<<"last element"<<v.back()<<endl;

    for(int i=v.size()-1; i>-1; i--){
        cout<<v[i]<<" ";
    }


}
