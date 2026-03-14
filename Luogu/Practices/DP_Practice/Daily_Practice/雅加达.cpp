#include<bits/stdc++.h>
using namespace std;
const int N=30000+5;
bitset<N> vis[N];
vector<int> p[N];
struct node{
	int pos,jump,dep;
	node(){
	}
	node(int _p,int _j,int _d){
		pos=_p;jump=_j;dep=_d;
	}
};
deque<node> q;
int n,B[N],P[N];
void bfs(){
	node u;
	while(!q.empty()){
		u=q.front();q.pop_front();
		//cout<<u.pos<<" "<<u.jump<<endl;
		if(u.pos==B[1]) cout<<u.dep,exit(0);
		if(vis[u.pos][u.jump]) continue;
		vis[u.pos][u.jump]=1;
		for(int i=0;i<p[u.pos].size();++i)
			q.push_front(node(u.pos,p[u.pos][i],u.dep));
		if(u.pos-u.jump>=0) q.push_back(node(u.pos-u.jump,u.jump,u.dep+1));
		if(u.pos+u.jump<n) q.push_back(node(u.pos+u.jump,u.jump,u.dep+1));
	}
	cout<<-1;
}
int main(){
	int m;
	cin>>n>>m;
	for(int i=0;i<m;++i){
		cin>>B[i]>>P[i];
		p[B[i]].push_back(P[i]);
	}
	q.push_back(node(B[0],P[0],0));
	bfs();
	return 0;
}


