#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>
#include <math.h>


void solve(){
    long long n;
    scanf("%lld", &n);
    long long mina=1000000, minb = 1000000;
    long long a, b;
    while(n--){
        scanf("%lld %lld", &a, &b);
        if(a < mina) mina = a;
        if(b < minb) minb = b;
    }
    printf("%lld", mina * minb);
    
    
    return;
}
int main(){
    long long t;
    // scanf("%lld", &t);
    // for(int i=1; i<=t; i++){
    //     printf("Test %d:\n", i);
    //     solve();
    // }
    solve();
        return 0;
}