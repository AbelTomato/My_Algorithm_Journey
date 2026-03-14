/*#include<iostream>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<algorithm>
#define ll long long
#define ull unsigned long long
using namespace std;
int n;
int ans,fac;
int flag[100010],pri[100010];
int len;
int rec[100010];		//用于记录已搜索过的a的约数个数 
bool check(int a,int b)		//判断两数是否互质 
{
	return __gcd(a,b)==1;
}
void sieve(int n)
{
	flag[0]=flag[1]=1;
	for(int i=2;i<=n;i++)
	{
		if(!flag[i])
		{
			pri[++len]=i;
		}
		for(int j=1;j<=len&&i*pri[j]<=n;j++)
		{
			flag[i*pri[j]]=1;
			if(i%pri[j]==0)
			{
				break;
			}
		}
	}
}
int dfs(int a)
{
	if(a==1)
	{
		return 1;
	}
	if(!flag[a]&&a*a<=n)
	{
		return 2;
	}
	if(rec[a])
	{
		return rec[a];
	}
	double x=sqrt(a);
	double y=floor(x);
	if(x==y)
	{
		int ret=dfs(sqrt(a))+1;
		if(ret>fac&&a<ans)
		{
			fac=ret;
			ans=a;
		}
		rec[a]=ret;
		return ret;
	}
	for(int i=2;i*i<a;i++)
	{
		int ret;
		if(a%i==0&&check(i,a/i))
		{
			ret=dfs(i)+dfs(a/i);
			if(ret>fac&&a<ans)
			{
				fac=ret;
				ans=a;
			}
			rec[a]=ret;
			return ret;
		}
	}
}
int main()
{
	cin>>n;
	sieve(round(sqrt(n)));
	ans=n;
	int ob=dfs(n);
	cout<<ans;
	return 0;
}*/
#include<iostream>
#include<cstdio>
#include<cstring>
using namespace std;
long long p[20]= {0,2,3,5,7,11,13,17,19,23,29,31,37,41,43,47,53};
long long maxn=-1,ans=-1;
long long n=0;
void get(long long m,long long f,long long t,long long pr) {
    //f为当前质数的编号，当前指数<pr
//t为当前约数的个数， m表示当前可能成为最优解的数
    if(t>maxn || (t==maxn && m<ans)) { //更新最优解
        ans=m,maxn=t;
    }
    long long i=m,j=0;
    long long nt=0;
    while(j<pr) { //j表示的是当前正在搜索的指数
        j++;
        if(n/i<p[f]) { //若不满足条件就跳出循环（i表示的是当前的m）
            break;
        }
        nt=t*(j+1),i*=p[f];//更新新数以及它的因子个数。
        if(i<=n) { //若i（即当前的m）在区间[1,n]内就继续搜索。
            get(i,f+1,nt,j);
        }
    }
}
int main() {
    scanf("%lld",&n);
    get(1,1,1,30);
    printf("%lld",ans);
    return 0;
}
