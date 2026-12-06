#include<bits/stdc++.h>
using namespace std;

bool isEven(int num){
    int is_one=0;
    int is_zero=0;
    while(num!=0){
        if(num&1LL){
            is_one++;
        }else{
            is_zero++;
        }
        num>>=1;
    }
    if(is_one==is_zero) return true;
    return false;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin>>n;
    int count=0;
    for(int i=0;i<n;i++){
        int temp;
        cin>>temp;
        if(isEven(temp)){
            count++;
        }
    }

    cout<<count<<endl;
    return 0;

}