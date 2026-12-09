#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,L;
    cin>>n>>L;
    
    vector<vector<int>> a(n,vector<int>(n));
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>a[i][j];
        }
    }

    const string pattern[5]={
        "111111111",
        "100100101",
        "100111110",
        "100001100",
        "111111100"
    };

    vector<int> diff(L+1,0);

    for(int i=0;i+5<=n;i++){
        for(int j=0;j+9<=n;j++){
            int minwhite=L;
            int maxblack=-1;

            for(int r=0;r<5;r++){
                for(int c=0;c<9;c++){
                    int pixel=a[i+r][j+c];

                    if(pattern[r][c]=='1'){
                        minwhite=min(minwhite,pixel);
                    }else{
                        maxblack=max(maxblack,pixel);
                    }
                }
            }

            int left=maxblack+1;
            int right=minwhite;

            if(left<=right){
                diff[left]++;
                diff[right+1]--;
            }
        }
    }

    int count=0;
    for(int k=0;k<L;k++){
        count+=diff[k];
        if(count>0) cout<<k<<endl;
    }

    return 0;


}