#include<iostream>
#include<algorithm>
#include<cstring>
#include<iomanip>
#include<cmath>
#include<vector>
#include<map>
#include<set>
#define ll long long
#define ull unsigned long long
using namespace std;

int n;
const int maxn=1e4+10;

struct Event
{
	int x;
	int y1,y2;
	int type;
	
	Event(int x,int y1,int y2,int type):x(x),y1(y1),y2(y2),type(type){}
};

class segment_tree
{
private:
	vector <int> len;
	vector <int> cnt;
	vector <int> y_vals;
	int n;
	
	void build(int node,int start,int end)
	{
		if(start==end)
		{
			len[node]=0;
			cnt[node]=0;
			return;
		}
		
		int mid=((start+end)>>1);
		int left_node=(node<<1|1);
		int right_node=(node<<1|1)+1;
		
		build(left_node,start,mid);
		build(right_node,mid+1,end);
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
		
		int mid=((start+end)>>1);
		int left_node=(node<<1|1);
		int right_node=(node<<1|1)+1;
		
		update_range(left_node,start,mid,l,r,val);
		update_range(right_node,mid+1,end,l,r,val);
		
		update_len(node,start,end);
	}
	
	void update_len(int node,int start,int end)
	{
		if(cnt[node]>0)
		{
			len[node]=y_vals[end+1]-y_vals[start];
		}
		else
		{
			if(start==end)
			{
				len[node]=0;
			}
			else
			{
				int left_node=(node<<1|1);
				int right_node=(node<<1|1)+1;
				
				len[node]=len[left_node]+len[right_node];
			}
		}
	}
	
public:
	segment_tree(const vector <int>& y): y_vals(y)
	{
		n=y.size()-1;
		cnt.resize(n<<2);
		len.resize(n<<2);
		build(0,0,n-1);
	}
	
	void update(int l,int r,int val)
	{
		update_range(0,0,n-1,l,r,val);
	}
	
	int get_length()
	{
		return len[0];
	}
};

bool cmp(const Event a,const Event b)
{
	return a.x<b.x;
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	int n;
	cin>>n;
	
	vector <Event> events;
	set <int> y_set;
	
	for(int i=1;i<=n;i++)
	{
		int x1,y1,x2,y2;
		cin>>x1>>y1>>x2>>y2;
		
		int left=min(x1,x2);
		int right=max(x1,x2);
		int bottom=min(y1,y2);
		int top=max(y1,y2);
		
		events.emplace_back(left,bottom,top,1);
		events.emplace_back(right,bottom,top,-1);
		
		y_set.insert(bottom);
		y_set.insert(top);
	}
	
	if(n==0)
	{
		cout<<0;
		return 0;
	}
	
	vector <int> y_vals(y_set.begin(),y_set.end());		//将y值去重离散化后拷贝到vector中
	map <int,int> ref;		//建立从y值到索引的映射
	
	int siz=y_vals.size();
	for(int i=0;i<siz;i++)
	{
		ref[y_vals[i]]=i;
	}
	
	sort(events.begin(),events.end(),cmp);
	
	segment_tree st(y_vals);
	ll total_area=0;
	int last_x=events[0].x;
	
	for(auto& event:events)
	{
		int x=event.x;
		int y1=event.y1;
		int y2=event.y2;
		int type=event.type;
		
		if(x!=last_x)
		{
			total_area+=st.get_length()*(x-last_x);
			last_x=x;
		}
		
		int idx1=ref[y1];
		int idx2=ref[y2];
		
		if(idx1<idx2)
		{
			st.update(idx1,idx2-1,type);
		}
	}
	
	cout<<total_area;
	
	return 0;
}
