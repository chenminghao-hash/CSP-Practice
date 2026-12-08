#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n,a;
    cin>>n>>a;
    int m=0;
    for(int i=0;i<n;i++){
        double x,y;
        cin>>x>>y;
        double distance=x*x+y*y;
        if(distance<=a*a) m++;
    }

    double pi=4.0*(double)m/n;
    cout<<fixed<<setprecision(6)<<pi<<endl;
    return 0;
}