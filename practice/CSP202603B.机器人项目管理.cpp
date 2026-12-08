#include<bits/stdc++.h>
using namespace std;



int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,m;
    cin>>n>>m;

    int total_time=0;
    vector<double> dp(m+1,0.0);
    for(int i=0;i<n;i++){
        int opt,t,a,b;
        cin>>opt>>t>>a>>b;
        
        total_time+=t;
        if(opt==1){
            for(int j=m;j>=a;j--){
                dp[j]=max(dp[j],dp[j-a]+b);
            }
        }else{
            double benefit=static_cast<double>(b) /a;
            for(int cup=0;cup<a;cup++){
                for(int j=m;j>=1;j--){
                    dp[j]=max(dp[j],dp[j-1]+benefit);
                }
            }
        }
    }

    cout<<fixed<<setprecision(6)<<total_time-dp[m]<<endl;
    return 0;

}