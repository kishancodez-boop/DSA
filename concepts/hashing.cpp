#include<bits/stdc++.h>
using namespace std;
int count(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    } 
    // pre computation
    int hash[13]={0};
    for(int i=0;i<n;i++){
        hash[arr[i]]+=1;
        }
    int q;
    cin>>q;
    while(q--){
        int num;
        cin>>num;
        cout<<hash[num]<<endl;
    }
    return 0;
}
int main(){
    string n;
    cin>>n;
    // pre computation
    int hash[256]={0};
    for(int i=0;i<n.size();i++){
        hash[n[i]]+=1;
        }
        int q;
        cin>>q;
    
        
    while(q--){
        char c;
        cin>>c;
        cout<<hash[c]<<endl;;
    }
    return 0;
}