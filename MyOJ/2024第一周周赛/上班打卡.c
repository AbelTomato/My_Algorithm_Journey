#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long

int t;
ll n,m;
char start[10],end[10];
ll work_time[10];

ll over(int l1,int r1,int l2,int r2)
{
	int l=(l1>l2 ? l1 : l2);
	int r=(r1<r2 ? r1 : r2);
	
	if(l>=r)
		return 0;
	return r-l;
}

ll calc_time(char* start,char* end)
{
	int h1=(start[0]-'0')*10+(start[1]-'0');
	int m1=(start[3]-'0')*10+(start[4]-'0');
	int h2=(end[0]-'0')*10+(end[1]-'0');
	int m2=(end[3]-'0')*10+(end[4]-'0');
	
	ll s=h1*60+m1;
	ll e=h2*60+m2;
	
	ll res=e-s;
	
	res-=over(s,e,12*60,13*60);
	res-=over(s,e,17*60,18*60);
	
	return res;
}

void solve()
{
	scanf("%lld%lld",&n,&m);
	int i;
	ll sum=0;
	for(i=1;i<=7;i++)
	{
		scanf("%s%s",start,end);
		work_time[i]=calc_time(start,end);
		sum+=work_time[i];
	}
	
//	for(i=1;i<=7;i++)
//		printf("%lld ",work_time[i]);
//	printf("\n");
	
	ll whole_week=m/7;
	ll rem=m%7;
	ll ans=whole_week*sum;
	int cur=n;
	
	for(i=1;i<=rem;i++)
	{
		ans+=work_time[cur];
		cur++;
		if(cur>7)
			cur=1;
	}
	
	printf("%lld\n",ans);
}

int main()
{
	scanf("%d",&t);
	while(t--)
		solve();
		
	return 0;
}

