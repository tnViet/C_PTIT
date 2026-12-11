#include <stdio.h>
#include <string.h>
#include <math.h>
#include <ctype.h>
#include <stdlib.h>

void solve(){
    char s[1005];
    gets(s);
    long long digit = 0, alpha = 0, others= 0;
    int len = strlen(s);
    for(int i=0; i<len; i++){
        if(isdigit(s[i])) digit++;
        if(isalpha(s[i])) alpha ++;
        if(!isdigit(s[i]) && !isalpha(s[i])) others ++;
    }
    printf("%lld %lld %lld", alpha, digit, others);
    
}
int main(){
    solve();
    return 0;
}