#include<bits/stdc++.h>
using namespace std;


int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin>>n;
    vector<int> result1(n);
    vector<int> result2(n);

    for(int i=0;i<n;i++){
        string num;
        cin>>num;
        int dot_target=num.find('.');
        int b=num[dot_target+1]-'0';
        num.erase(dot_target,2);
        int a=stoi(num);

        result1[i]=b>=0&&b<=4? a:a+1;
        if(b!=5){
            result2[i]=result1[i];
        }else{
            result2[i]=a%2==0?a:a+1;
        }
    }

    for(int i=0;i<n;i++){
        cout<<result1[i]<<' ';
    }
    cout<<endl;
    for(int i=0;i<n;i++){
        cout<<result2[i]<<' ';
    }
    cout<<endl;
    return 0;

}