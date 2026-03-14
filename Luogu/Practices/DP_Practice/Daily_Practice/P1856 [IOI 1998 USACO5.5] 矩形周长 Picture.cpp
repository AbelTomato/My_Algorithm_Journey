//#include<iostream>
//#include<algorithm>
//#include<cstring>
//#include<iomanip>
//#include<cmath>
//#include<climits>
//#define ll long long
//#define ull unsigned long long
//using namespace std;
//
//int n;
//const int maxn=2e4+10;
//const int len=1e4;
//const int INVALID=INT_MIN;
//struct seg_node
//{
//	int sum;
//	int lazy;
//}treex[maxn<<2],treey[maxn<<2];
//
//void push_up_x(int node)
//{
//	int left_node=(node<<1);
//	int right_node=(node<<1|1);
//	
//	treex[node].sum=treex[left_node].sum+treex[right_node].sum;
//}
//
//void push_up_y(int node)
//{
//	int left_node=(node<<1);
//	int right_node=(node<<1|1);
//	
//	treey[node].sum=treey[left_node].sum+treey[right_node].sum;
//}
//
//void push_down_x(int node,int start,int end)
//{
//	if(treex[node].lazy!=INVALID)
//	{
//		int mid=((start+end)>>1);
//		int left_node=(node<<1);
//		int right_node=(node<<1|1);
//		int left_len=(mid-start+1);
//		int right_len=(end-mid);
//		
//		treex[left_node].sum=treex[node].lazy*left_len;
//		treex[left_node].lazy=treex[node].lazy;
//		
//		treex[right_node].sum=treex[node].lazy*right_len;
//		treex[right_node].lazy=treex[node].lazy;
//		
//		treex[node].lazy=INVALID;
//	}
//}
//
//void push_down_y(int node,int start,int end)
//{
//	if(treey[node].lazy!=INVALID)
//	{
//		int mid=((start+end)>>1);
//		int left_node=(node<<1);
//		int right_node=(node<<1|1);
//		int left_len=(mid-start+1);
//		int right_len=(end-mid);
//		
//		treey[left_node].sum=treey[node].lazy*left_len;
//		treey[left_node].lazy=treey[node].lazy;
//		
//		treey[right_node].sum=treey[node].lazy*right_len;
//		treey[right_node].lazy=treey[node].lazy;
//		
//		treey[node].lazy=INVALID;
//	}
//}
//
//void update_x(int node,int start,int end,int l,int r)
//{
//	if(start>=l&&end<=r)
//	{
//		treex[node].sum=(end-start+1);
//		treex[node].lazy=1;
//		
//		return;
//	}
//	
//	push_down_x(node,start,end);
//	
//	int mid=((start+end)>>1);
//	int left_node=(node<<1);
//	int right_node=(node<<1|1);
//	
//	if(l<=mid)
//	{
//		update_x(left_node,start,mid,l,r);
//	}
//	if(r>mid)
//	{
//		update_x(right_node,mid+1,end,l,r);
//	}
//	
//	push_up_x(node);
//}
//
//void update_y(int node,int start,int end,int l,int r)
//{
//	if(start>=l&&end<=r)
//	{
//		treey[node].sum=(end-start+1);
//		treey[node].lazy=1;
//		
//		return;
//	}
//	
//	push_down_y(node,start,end);
//	
//	int mid=((start+end)>>1);
//	int left_node=(node<<1);
//	int right_node=(node<<1|1);
//	
//	if(l<=mid)
//	{
//		update_y(left_node,start,mid,l,r);
//	}
//	if(r>mid)
//	{
//		update_y(right_node,mid+1,end,l,r);
//	}
//	
//	push_up_y(node);
//}
//
//int query_x(int node,int start,int end,int l,int r)
//{
//	if(start>r||end<l)
//	{
//		return 0;
//	}
//	
//	if(start>=l&&end<=r)
//	{
//		return treex[node].sum;
//	}
//	
//	push_down_x(node,start,end);
//	
//	int mid=((start+end)>>1);
//	int left_node=(node<<1);
//	int right_node=(node<<1|1);
//	
//	return query_x(left_node,start,mid,l,r)+query_x(right_node,mid+1,end,l,r);
//}
//
//int query_y(int node,int start,int end,int l,int r)
//{
//	if(start>r||end<l)
//	{
//		return 0;
//	}
//	
//	if(start>=l&&end<=r)
//	{
//		return treey[node].sum;
//	}
//	
//	push_down_y(node,start,end);
//	
//	int mid=((start+end)>>1);
//	int left_node=(node<<1);
//	int right_node=(node<<1|1);
//	
//	return query_y(left_node,start,mid,l,r)+query_y(right_node,mid+1,end,l,r);
//}
//
//int main()
//{
//	ios_base::sync_with_stdio(false);
//	cin.tie(nullptr);
//	
//	cin>>n;
//	for(int i=1;i<=n;i++)
//	{
//		int x1,y1,x2,y2;
//		cin>>x1>>y1>>x2>>y2;
//		
//		update_x(1,1,maxn,x1+len,x2+len);
//		update_y(1,1,maxn,y1+len,y2+len);
//	}
//	
//	cout<<query_x(1,0,maxn,0,maxn)+query_y(1,0,maxn,0,maxn);
//	return 0;
//}

#include<iostream>
#include<unordered_map>
#include<set>
#include<vector>
#include<algorithm>
#define ll long long
#define ull unsigned long long
using namespace std;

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
	int n;
	vector <int> len;
	vector <int> cnt;
	vector <int> y_vals;
	vector <int> seg;
	vector <bool> left_cover;
	vector <bool> right_cover;
	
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
	
	void update_len(int node,int start,int end)
	{
		if(cnt[node])
		{
			len[node]=y_vals[end+1]-y_vals[start];
			seg[node]=1;
			left_cover[node]=true;
			right_cover[node]=true;
		}
		else
		{
			if(start==end)
			{
				len[node]=0;
				seg[node]=0;
				left_cover[node]=false;
				right_cover[node]=false;
			}
			else
			{
				int left_node=(node<<1|1);
				int right_node=(node<<1|1)+1;
				
				len[node]=len[left_node]+len[right_node];
				seg[node]=seg[left_node]+seg[right_node];
				
				if(right_cover[left_node]&&left_cover[right_node])
				{
					seg[node]--;
				}
				
				left_cover[node]=left_cover[left_node];
				right_cover[node]=right_cover[right_node];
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
		
		int mid=((start+end)>>1);
		int left_node=(node<<1|1);
		int right_node=(node<<1|1)+1;
		
		update_range(left_node,start,mid,l,r,val);
		update_range(right_node,mid+1,end,l,r,val);
		
		update_len(node,start,end);
	}
	
	int query_len(int node,int start,int end,int l,int r)
	{
		if(start>r||end<l)
		{
			return 0;
		}
		
		if(start>=l&&end<=r)
		{
			return len[node];
		}
		
		update_len(node,start,end);
		
		int mid=((start+end)>>1);
		int left_node=(node<<1|1);
		int right_node=(node<<1|1)+1;
		
		return query_len(left_node,start,mid,l,r)+query_len(right_node,mid+1,end,l,r);
	}
	
public:
	segment_tree(const vector <int>& y):y_vals(y)
	{
		n=y.size()-1;
		len.resize(n<<2);
		cnt.resize(n<<2);
		seg.resize(n<<2);
		left_cover.resize(n<<2);
		right_cover.resize(n<<2);
	}
	
	void update(int l,int r,int val)
	{
		update_range(0,0,n-1,l,r,val);
	}
	
	int get_length()
	{
		return len[0];
	}
	
	int get_seg()
	{
		return seg[0];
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
	
	vector <int> y(y_set.begin(),y_set.end());
	unordered_map <int,int> ref;
	
	int siz=y.size();
	for(int i=0;i<siz;i++)
	{
		ref[y[i]]=i;
	}
	
	sort(events.begin(),events.end(),cmp);
	
	int total_length=0;
	int last_x=events[0].x;
	segment_tree st(y);
	int last_len=st.get_length();
	int last_seg=st.get_seg();
	
	
	for(auto event:events)
	{
		int x=event.x;
		int y1=event.y1;
		int y2=event.y2;
		int type=event.type;
		
		int idx1=ref[y1];
		int idx2=ref[y2];
		
		if(idx1>=idx2)
		{
			continue;
		}
		
		int dx=x-last_x;
		total_length+=2*last_seg*dx;
		
		st.update(idx1,idx2-1,type);
		
		int new_len=st.get_length();
		int new_seg=st.get_seg();
		
		total_length+=abs(new_len-last_len);
		
		last_len=new_len;
		last_seg=new_seg;
		last_x=x;
	}
	
	cout<<total_length;
	
	return 0;
}
