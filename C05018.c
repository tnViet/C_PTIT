#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>
#include <math.h>


void solve(){
    long long n;
    scanf("%lld", &n);
    long long a[105][105] ;
    long long top = 1, bottom = n, left = 1, right = n;
    long long ptr = n*n;
    while(top <= bottom && left <= right){
        for(int i=left; i<=right; i++){
            a[top][i] = ptr--;
        }
        top++;
        for(int i=top; i<=bottom; i++){
            a[i][right] = ptr--;
        }
        right--;
        for(int i=right; i>=left; i--){
            a[bottom][i] = ptr--;
        }
        bottom --;
        for(int i=bottom; i>=top; i--){
            a[i][left] = ptr--;
        }
        left++;
    }
    for(int i=1; i<=n; i++){
        for(int j=1; j<=n; j++){
            printf("%lld ", a[i][j]);
        }
        printf("\n");
    }
    printf("\n");
    
    return;
}
int main(){
    long long t;
    scanf("%lld", &t);
    for(int i=1; i<=t; i++){
        printf("Test %d:\n", i);
        solve();
    }
        return 0;
}