#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n;
    cin>>n;
    vector<int> dp(n+1,0);
    int ans=0;

    for(int i=1;i<=n;i++){
        int id,len;
        cin>>id>>len;

        int latest=0;
        int pre;
        while(cin>>pre&&pre!=0){
            latest=max(latest,dp[pre]);
        }

        dp[id]=latest+len;
        ans=max(ans,dp[id]);
    }

    cout<<ans<<endl;
    return 0;
}