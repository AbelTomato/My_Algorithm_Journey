#include <stdio.h>
#include <limits.h>
#define ll long long
#define maxn 100010

int main() {
    int n;
    ll a[maxn];
    int i;

    while(scanf("%d", &n) != EOF) {
        for(i = 1; i <= n; i++)
            scanf("%lld", &a[i]);

        ll max_sum = LLONG_MIN;
        ll cur_sum = 0;
        int max_len = 0, cur_len = 0;

        for(i = 1; i <= n; i++) {
            if(cur_sum < 0) {
                cur_sum = a[i];
                cur_len = 1;
            } else {
                cur_sum += a[i];
                cur_len++;
            }

            if(cur_sum > max_sum) {
                max_sum = cur_sum;
                max_len = cur_len;
            } else if(cur_sum == max_sum && cur_len > max_len) {
                max_len = cur_len;
            }
        }

        printf("%lld %d\n", max_sum, max_len);
    }
    return 0;
}

