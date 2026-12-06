#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int k,m;
ll n;
bool check(ll robot){
    ll last_remain=n;
    ll bad=(n*k+99)/100;
    int days=0;
    while(last_remain-bad>=robot){
        days++;
        bad=(last_remain*k+99)/100;
        last_remain=last_remain-bad-robot;
        bad=(last_remain*k+99)/100;
    }
    if(days>=m) return true;
    return false;

}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    cin>>n>>k>>m;
    ll left=0,right=n;
    ll res=0;
    while(left<=right){
        ll mid=left+(right-left)/2;
        if(check(mid)){
            res=mid;
            left=mid+1;
        }else{
            right=mid-1;
        }
    }

    cout<<res<<endl;
    return 0;
    
}