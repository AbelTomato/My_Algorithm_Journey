#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#define ll long long
#define ull unsigned long long
#define maxn 50010

struct Point
{
	ll x,y;
}p[maxn];
int n;
ll suffix_max[maxn],suffix_min[maxn];

void merge_sort(int l,int r,int type)
{
	if(l==r)
		return;
		
	int mid=(l+r)>>1;
	merge_sort(l,mid,type);
	merge_sort(mid+1,r,type);
	
	int i=l,j=mid+1,k=0;
	struct Point *temp=(struct Point*)malloc((r-l+1)*sizeof(struct Point));
	
	while(i<=mid&&j<=r)
	{
		if(type==1)
		{
			if(p[i].x<p[j].x)
				temp[k++]=p[i++];
			else
				temp[k++]=p[j++];
		}
		else
		{
			if(p[i].y<p[j].y)
				temp[k++]=p[i++];
			else
				temp[k++]=p[j++];
		}
	}
	
	while(i<=mid)
		temp[k++]=p[i++];
	while(j<=r)
		temp[k++]=p[j++];
		
	int t;
	for(t=0;t<k;t++)
		p[l+t]=temp[t];
		
	free(temp);
}

inline ll max(ll a,ll b)
{
	return (a>b ? a : b);
}

inline ll min(ll a,ll b)
{
	return (a<b ? a : b);
}

int main()
{
	int i;
	ll x_max=0,x_min=1e9+1;
	ll y_max=0,y_min=1e9+1;
	scanf("%d",&n);
	for(i=1;i<=n;i++)
	{
		scanf("%lld%lld",&p[i].x,&p[i].y);
		x_max=max(x_max,p[i].x);
		x_min=min(x_min,p[i].x);
		y_max=max(y_max,p[i].y);
		y_min=min(y_min,p[i].y); 
	}
	
	ll ans1=(x_max-x_min)*(y_max-y_min);
		
	merge_sort(1,n,1);
	y_max=p[1].y,y_min=p[1].y;
	ll ans2=1e18+1;
	suffix_max[n]=p[n].y,suffix_min[n]=p[n].y;
	
	for(i=n-1;i>=2;i--)
	{
		suffix_max[i]=max(suffix_max[i+1],p[i].y);
		suffix_min[i]=min(suffix_min[i+1],p[i].y);
	}
	
	for(i=1;i<n;i++)
	{
		y_max=max(y_max,p[i].y);
		y_min=min(y_min,p[i].y);
		
		ll cur_s1=(p[i].x-p[1].x)*(y_max-y_min);
		ll cur_s2=(p[n].x-p[i+1].x)*(suffix_max[i+1]-suffix_min[i+1]);
		
		ans2=min(ans2,cur_s1+cur_s2);
	}
	
	merge_sort(1,n,2);
	x_max=p[1].x,x_min=p[1].x;
	suffix_max[n]=p[n].x,suffix_min[n]=p[n].x;
	
	for(i=n-1;i>=2;i--)
	{
		suffix_max[i]=max(suffix_max[i+1],p[i].x);
		suffix_min[i]=min(suffix_min[i+1],p[i].x);
	}
	
	for(i=1;i<n;i++)
	{
		x_max=max(x_max,p[i].x);
		x_min=min(x_min,p[i].x);
		
		ll cur_s1=(x_max-x_min)*(p[i].y-p[1].y);
		ll cur_s2=(suffix_max[i+1]-suffix_min[i+1])*(p[n].y-p[i+1].y);
		
		ans2=min(ans2,cur_s1+cur_s2);
	}
	
	printf("%lld %lld",ans1,ans2);
	
	return 0;
}

