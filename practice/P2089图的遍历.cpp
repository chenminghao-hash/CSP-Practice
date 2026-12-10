#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,m;
    cin>>n>>m;
    vector<vector<int>> graph(n+1);
    for(int i=0;i<m;i++){
        int u,v;
        cin>>u>>v;
        graph[v].push_back(u);
    }

    vector<int> answer(n+1,0);
    queue<int> q;

    for(int x=n;x>=1;x--){
        if(answer[x]!=0){
            continue;
        }

        answer[x]=x;
        q.push(x);
        while(!q.empty()){
            int u=q.front();
            q.pop();

            for(int v:graph[u]){
                if(answer[v]==0){
                    answer[v]=x;
                    q.push(v);
                }
            }
        }
    }

    for(int i=1;i<=n;i++){
        if(i>1){
            cout<<' ';
        }
        cout<<answer[i];
    }
    cout<<endl;
    return 0;
}