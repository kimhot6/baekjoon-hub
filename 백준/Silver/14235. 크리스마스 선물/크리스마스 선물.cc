#include <bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int n; cin>>n;
    int in;
    priority_queue<int> pq;
    while(n--){
        cin>>in;
        if(in==0){// visit childeren
            if(pq.empty()) {cout<<-1<<"\n"; continue;}
            int t=pq.top(); pq.pop();
            cout<<t<<"\n";
        }
        else{
            while(in--){
                int t; cin>>t;
                pq.push(t);
            }
        }
    }
}