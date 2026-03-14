#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#define ll long long
#define ull unsigned long long
using namespace std;

int n,m;
const int maxn=100010;
double a[maxn];
double sq[maxn];
double tree[maxn<<2];
double lazy[maxn<<2];
double sq_tree[maxn<<2];

void build(int node,int start,int end)
{
	if(start==end)
	{
		tree[node]=a[start];
		sq_tree[node]=sq[start];
		return;
	}
	
	int mid=((start+end)>>1);
	int left_node=(node<<1);
	int right_node=(node<<1|1);
	
	build(left_node,start,mid);
	build(right_node,mid+1,end);
	
	tree[node]=tree[left_node]+tree[right_node];
	sq_tree[node]=sq_tree[left_node]+sq_tree[right_node];
}

void push_down(int node,int start,int end)
{
	if(lazy[node])
	{
		int mid=((start+end)>>1);
		int left_node=(node<<1);
		int right_node=(node<<1|1);
		int left_len=mid-start+1;
		int right_len=end-mid;
		
		sq_tree[left_node]+=2*lazy[node]*tree[left_node]+left_len*lazy[node]*lazy[node];
		tree[left_node]+=lazy[node]*left_len;
		lazy[left_node]+=lazy[node];
		
		sq_tree[right_node]+=2*lazy[node]*tree[right_node]+right_len*lazy[node]*lazy[node];
		tree[right_node]+=lazy[node]*right_len;
		lazy[right_node]+=lazy[node];
		
		lazy[node]=0;
	}
}

void update(int node,int start,int end,int l,int r,double val)
{
	if(start>r||end<l)
	{
		return;
	}
	
	if(start>=l&&end<=r)
	{
		int len=end-start+1;
		sq_tree[node]+=2*val*tree[node]+len*val*val;
		tree[node]+=val*len;
		lazy[node]+=val;
		return;
	}
	
	push_down(node,start,end);
	
	int mid=((start+end)>>1);
	int left_node=(node<<1);
	int right_node=(node<<1|1);
	
	if(l<=mid)
	{
		update(left_node,start,mid,l,r,val);
	}
	if(r>mid)
	{
		update(right_node,mid+1,end,l,r,val);
	}
	
	tree[node]=tree[left_node]+tree[right_node];
	sq_tree[node]=sq_tree[left_node]+sq_tree[right_node];
}

double query(int node,int start,int end,int l,int r)
{
	if(start>r||end<l)
	{
		return 0;
	}
	
	if(start>=l&&end<=r)
	{
		return tree[node];
	}
	
	push_down(node,start,end);
	
	int mid=((start+end)>>1);
	int left_node=(node<<1);
	int right_node=(node<<1|1);
	
	return query(left_node,start,mid,l,r)+query(right_node,mid+1,end,l,r);
}

double sq_query(int node,int start,int end,int l,int r)
{
	if(start>r||end<l)
	{
		return 0;
	}
	
	if(start>=l&&end<=r)
	{
		return sq_tree[node];
	}
	
	push_down(node,start,end);
	
	int mid=((start+end)>>1);
	int left_node=(node<<1);
	int right_node=(node<<1|1);
	
	return sq_query(left_node,start,mid,l,r)+sq_query(right_node,mid+1,end,l,r);
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		sq[i]=a[i]*a[i];
	}
	
	build(1,1,n);
	
	for(int i=1;i<=m;i++)
	{
		int op,x,y;
		double k;
		cin>>op;
		if(op==1)
		{
			cin>>x>>y>>k;
			update(1,1,n,x,y,k);
		}
		else if(op==2)
		{
			cin>>x>>y;
			cout<<fixed<<setprecision(4)<<query(1,1,n,x,y)/(y-x+1)<<endl;
		}
		else
		{
			cin>>x>>y;
			
			double len=y-x+1;
			cout<<fixed<<setprecision(4)<<(sq_query(1,1,n,x,y)-pow(query(1,1,n,x,y),2)/len)/len<<endl;
		}
	}
	return 0;
}

//#include<cmath>
//#include<cstdio>
//#include<cctype>
//#include<iostream>
//#include<algorithm>
//using namespace std;typedef long long LL;
//int L[401],R[401],n,q,l,r,opt,x,pos[100010],t;
//double d,a[100010],sum[401],add[401],sumaf[401];
//inline long long read()
//{
//	char c;int d=1;long long f=0;
//	while(c=getchar(),!isdigit(c))if(c==45)d=-1;f=(f<<3)+(f<<1)+c-48;
//	while(c=getchar(),isdigit(c)) f=(f<<3)+(f<<1)+c-48;
//	return d*f;
//}
//inline void write(register long long x)
//{
//	if(x<0)putchar(45),x=-x;
//	if(x>9)write(x/10);
//	putchar(x%10+48);
//	return;
//}
//double sqr(double x){return x*x;}
//void Add(register int l,register int r,double x)//区间修改
//{
//	int pl=pos[l],pr=pos[r];
//	if(pl==pr)//同块内暴力改
//	{
//		for(register int i=l;i<=r;i++) sumaf[pl]+=2*a[i]*x+sqr(x),a[i]+=x,sum[pl]+=x;
//		return;
//	}
//	for(register int i=l;i<=R[pl];i++) sumaf[pl]+=2*a[i]*x+sqr(x),a[i]+=x,sum[pl]+=x;
//	for(register int i=L[pr];i<=r;i++) sumaf[pr]+=2*a[i]*x+sqr(x),a[i]+=x,sum[pr]+=x;//两边暴力改
//	for(register int i=pl+1;i<pr;i++) add[i]+=x;//中间+lazy
//	return;
//}
//double ask(register int l,register int r)//查询区间和/区间长度=平均数
//{
//	int pl=pos[l],pr=pos[r],len=r-l+1;
//	double ans=0;
//	if(pl==pr)//同块内暴力求
//	{
//		for(register int i=l;i<=r;i++) ans+=a[i]+add[pl];
//		return ans/1.0/len;
//	}
//	else
//	{
//		for(register int i=l;i<=R[pl];i++) ans+=a[i]+add[pl];
//		for(register int i=L[pr];i<=r;i++) ans+=a[i]+add[pr];//两边暴力改
//		for(register int i=pl+1;i<pr;i++) ans+=sum[i]+add[i]*t;//中间+lazy和sum
//		return ans/1.0/len;
//	}
//}
//double askfc(register int l,register int r)
//{
//	int len=r-l+1,pl=pos[l],pr=pos[r];double ave=0,ans=0,answer=0;
//	if(pl==pr)//同一块暴力改
//	{
//		for(register int i=l;i<=r;i++) ave+=a[i]+add[pl],ans+=sqr(a[i]+add[pl]);
//		return ans/len-sqr(ave/len);
//	}
//	for(register int i=l;i<=R[pl];i++) ave+=a[i]+add[pl],ans+=sqr(a[i]+add[pl]);
//	for(register int i=L[pr];i<=r;i++) ave+=a[i]+add[pr],ans+=sqr(a[i]+add[pr]);//两边暴力改
//	for(register int i=pl+1;i<pr;i++) ave+=sum[i]+add[i]*t,ans+=sumaf[i]+2*sum[i]*add[i]+t*sqr(add[i]);//中间lazy+sum改
//	answer=ans/len-sqr(ave/len);
//	return answer;
//}
//signed main()
//{
//	freopen("1.txt","r",stdin);
//	n=read();q=read();t=(int)sqrt(n)+1;
//	for(register int i=1;i<=n;i++) scanf("%lf",a+i);
//	for(register int i=1;i<=t;i++) 
//	{
//		L[i]=R[i-1]+1,R[i]=min(R[i-1]+t,n);
//		for(register int j=L[i];j<=R[i];j++) pos[j]=i,sum[i]+=a[j],sumaf[i]+=sqr(a[j]);//预处理
//	}
//	while(q--)
//	{
//		opt=read();
//		if(opt==1)
//		{
//			l=read();r=read();scanf("%lf",&d);
//			Add(l,r,d);
//		}
//		if(opt==2)
//		{
//			l=read();r=read();
//			printf("%.4lf\n",ask(l,r));
//		}
//		if(opt==3)
//		{
//			l=read();r=read();
//			printf("%.4lf\n",askfc(l,r));
//		}
//	}
//}

