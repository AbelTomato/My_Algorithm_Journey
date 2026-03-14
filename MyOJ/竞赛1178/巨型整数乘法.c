#include <stdio.h>
#include <string.h>
const int N = 100000, P = 998244353;

int int_(char c)
{
    if(c>='0'&&c<='9')return c-'0';
    return c-'A'+10;
}

char char_(int n)
{
    if(n<10)return '0'+n;
    return 'A'+n-10;
}

int qpow(int x, int y) 
{
    int res=1;
    while (y) 
    {
        if (y & 1) res = 1ll * res * x % P;
        x = 1ll * x * x % P;
        y >>= 1;
    }
    return res;
}

int r[100000];
int x[100000];
char a[100000],b[100000]; 
long long A[100000],B[100000];
long long n[100000];

void ntt(int lim, int opt) 
{
    int i, j, k, m, gn, g, tmp;
    for (i = 0; i < lim; ++i)
        if (r[i] < i)
        {
            int temp=x[i];
            x[i]=x[r[i]];
            x[r[i]]=temp;
        }
    for (m = 2; m <= lim; m <<= 1) 
    {
        k = m >> 1;
        gn = qpow(3, (P - 1) / m);
        for (i = 0; i < lim; i += m) 
        {
            g = 1;
            for (j = 0; j < k; ++j, g = 1ll * g * gn % P) 
            {
                tmp = 1ll * x[i + j + k] * g % P;
                x[i + j + k] = (x[i + j] - tmp + P) % P;
                x[i + j] = (x[i + j] + tmp) % P;
            }
        }
    }
    if (opt == -1) 
    {
        for(i=1,j=lim-1;i<j;++i,--j)
        {
            int temp=x[i];
            x[i]=x[j];
            x[j]=temp;
        }
        int inv = qpow(lim, P - 2);
        for (i = 0; i < lim; ++i) x[i] = 1ll * x[i] * inv % P;
    }
}


int main()
{
	int i;
    while(scanf("%s%s",a,b)!=EOF)
    {   
        memset(A,0,sizeof(A));
        memset(B,0,sizeof(B));
        memset(n,0,sizeof(n));
        memset(r,0,sizeof(r));
        int la=strlen(a),lb=strlen(b);
        int l=la,lim=1;
        while (lim<(l<<1))lim<<=1;
        l=lb;
        while (lim<(l<<1))lim<<=1;
        for(i=0;i<la;++i)A[i]=int_(a[la-i-1]);
        for(i=0;i<lb;++i)B[i]=int_(b[lb-i-1]);
        for(i = 0; i < lim; ++i) 
            r[i] = (i & 1) * (lim >> 1) + (r[i >> 1] >> 1);
        for( i=0;i<lim;++i)x[i]=A[i];
        ntt(lim,1);
        for( i=0;i<lim;++i)A[i]=x[i];
        for( i=0;i<lim;++i)x[i]=B[i];
        ntt(lim,1);
        for( i=0;i<lim;++i)B[i]=x[i];
        for ( i=0;i<lim;++i)n[i]=1ll*A[i]*B[i]%P;
        for( i=0;i<lim;++i)x[i]=n[i];
        ntt(lim,-1);
        for( i=0;i<lim;++i)n[i]=x[i];
        int len = 0;
        for( i = 0; i < lim; ++i) {
            if(n[i] >= 16) {
                n[i+1] += n[i] / 16;
                n[i] %= 16;
            }
            if(n[i] > 0) len = i;
        }
        while(n[len] >= 16) {
            n[len+1] += n[len] / 16;
            n[len] %= 16;
            len++;
        }
        int flag = 0;
        for( i = len; i >= 0; --i) {
            if(n[i] > 0) flag = 1;
            if(flag) printf("%c", char_(n[i]));
        }
        if(!flag) printf("0");
        printf("\n");
    }
    
    return 0;
}
