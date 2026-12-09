# include<bits/stdc++.h>
using namespace std;

int sec_largest(const vector<int> &v){
    int first=v[0];
    int sec = INT_MIN;
    for(int i=1; i<v.size(); i++){
        if(first<v[i] ){
            sec=first;
            first=v[i];

        }
        else if(sec<v[i] && v[i] != first){
            sec=v[i];
        }
    }
    if (sec == INT_MIN){
        return -1;
    }
    else{return sec;}
    
}


int main(){
    int n;
    cout<<"enter the size of vec"<<endl;
    cin>>n;
    vector<int> v(n);

    cout<<"enter elements of vector"<<endl;

    for(int i=0; i<v.size(); i++){
        cin>>v[i];
    }

    int result=sec_largest(v);
    cout<<"second largest number is "<<result<<endl;
}