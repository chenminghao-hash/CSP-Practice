#include<bits/stdc++.h>
using namespace std;

int readScaled(){
    string s;
    cin>>s;
    s.erase(s.find('.'),1);
    //s.find('.'):查找小数点第一次出现的位置
    //s.erase(位置,数量):从指定位置开始删除指定数量的字符
    return stoi(s);
    //stoi(s):将字符串转换为int类型的整数.
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,m;
    cin>>n>>m;
    int Q=readScaled();
    vector<int> value(n);
    vector<int> weight(n);

    for(int i=0;i<n;i++){
        cin>>value[i];
    }

    for(int i=0;i<n;i++){
        int a=readScaled();
        weight[i]=a*a;
    }

    int capacity=100000000LL*m*m/(1LL*Q*Q);
    vector<int> dp(capacity+1,0);
    for(int i=0;i<n;i++){
        for(int j=capacity;j>=weight[i];j--){
            dp[j]=max(dp[j],dp[j-weight[i]]+value[i]);
        }
    }

    cout<<dp[capacity]<<endl;
    return 0;
}