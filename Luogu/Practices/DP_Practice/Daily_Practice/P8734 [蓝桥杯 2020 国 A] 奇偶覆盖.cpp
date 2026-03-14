#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<vector>
#include<unordered_map>
#include<set>
#define ll long long
#define ull unsigned long long
using namespace std;

struct Event
{
	ll x;
	ll y1,y2;
	int type;
	
	Event(ll x,ll y1,ll y2,int type):x(x),y1(y1),y2(y2),type(type){}
};

class segment_tree
{
private:
	int n;
	vector <ll> odd_len;
	vector <ll> even_len;
	vector <int> cnt;
	vector <ll> y_vals;
	
	void build(int node,int start,int end)
	{
		if(start==end)
		{
			odd_len[node]=0;
			even_len[node]=0;
			cnt[node]=0;
			return;
		}
		
		int mid=((start+end)>>1);
		int left_node=(node<<1|1);
		int right_node=(node<<1|1)+1;
		
		build(left_node,start,mid);
		build(right_node,mid+1,end);
		
		odd_len[node]=0;
		even_len[node]=0;
		cnt[node]=0;
	}
	
	void push_down(int node,int start,int end)
	{
		if(cnt[node])
		{
			int mid=((start+end)>>1);
			int left_node=(node<<1|1);
			int right_node=(node<<1|1)+1;
			
			cnt[left_node]+=cnt[node];
			cnt[right_node]+=cnt[node];
			
			update_len(left_node,start,mid);
			update_len(right_node,mid+1,end);
			
			cnt[node]=0;
		}
	}
	
	void update_len(int node,int start,int end)
	{
		if(cnt[node])
		{
			if(cnt[node]%2==1)
			{
				odd_len[node]=y_vals[end+1]-y_vals[start];
				even_len[node]=0;
			}
			else
			{
				even_len[node]=y_vals[end+1]-y_vals[start];
				odd_len[node]=0;
			}
		}
		else
		{
			if(start==end)
			{
				odd_len[node]=0;
				even_len[node]=0;
			}
			else
			{
				int left_node=(node<<1|1);
				int right_node=(node<<1|1)+1;
				
				odd_len[node]=odd_len[left_node]+odd_len[right_node];
				even_len[node]=even_len[left_node]+even_len[right_node];
			}
		}
	}
	
	void update_range(int node,int start,int end,int l,int r,int val)
	{
		if(start>r||end<l)
		{
			return;
		}
		
		if(start>=l&&end<=r)
		{
			cnt[node]+=val;
			update_len(node,start,end);
			
			return;
		}
		
		push_down(node,start,end);
		
		int mid=((start+end)>>1);
		int left_node=(node<<1|1);
		int right_node=(node<<1|1)+1;
		
		update_range(left_node,start,mid,l,r,val);
		update_range(right_node,mid+1,end,l,r,val);
		
		update_len(node,start,end);
	}
	
public:
	segment_tree(const vector <ll>& y):y_vals(y)
	{
		n=y.size()-1;
		odd_len.resize(n<<4);
		even_len.resize(n<<4);
		cnt.resize(n<<4);
		build(0,0,n-1);
	}
	
	void update(int l,int r,int val)
	{
		update_range(0,0,n-1,l,r,val);
	}
	
	ll get_odd()
	{
		return odd_len[0];
	}
	
	ll get_even()
	{
		return even_len[0];
	}
};

bool cmp(Event a,Event b)
{
	if(a.x!=b.x)
	{
		return a.x<b.x;
	}
	else
	{
		return a.type>b.type;
	}
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	int n;
	cin>>n;
	
	vector <Event> events;
	set <ll> y_set;
	
	for(int i=1;i<=n;i++)
	{
		ll x1,y1,x2,y2;
		cin>>x1>>y1>>x2>>y2;
		
		ll left=min(x1,x2);
		ll right=max(x1,x2);
		ll bottom=min(y1,y2);
		ll top=max(y1,y2);
		
		events.emplace_back(left,bottom,top,1);
		events.emplace_back(right,bottom,top,-1);
		
		y_set.insert(bottom);
		y_set.insert(top);
	}
	
	vector <ll> y(y_set.begin(),y_set.end());
	unordered_map <ll,int> ref;
	
	int siz=y.size();
	for(int i=0;i<siz;i++)
	{
		ref[y[i]]=i;
	}
	
	sort(events.begin(),events.end(),cmp);
	
	segment_tree st(y);
	ll area1=0;
	ll area2=0;
	
	int s=events.size();
	for(int i=0;i<s;)
	{
		ll cur_x=events[i].x;
		
		while(events[i].x==cur_x&&i<s)
		{
			auto event=events[i];
			ll y1=event.y1;
			ll y2=event.y2;
			int type=event.type;
			
			int idx1=ref[y1];
			int idx2=ref[y2];
			
			if(idx1<idx2)
			{
				st.update(idx1,idx2-1,type);
			}
			
			i++;
		}
		if(i<s)
		{
			ll next_x=events[i].x;
			area1+=st.get_odd()*(next_x-cur_x);
			area2+=st.get_even()*(next_x-cur_x);
		}
	}
	
	cout<<area1<<endl;
	cout<<area2;
	
	return 0;
}

