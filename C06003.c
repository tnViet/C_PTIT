#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>
#include <math.h>

// thử 2 cách
// void solve(){
//     char s[1005] ;
//     long long cnt = 1;
//     fgets(s, 1005, stdin);
//     long long len = strlen(s) - 1;
//     for(int i=1; i<len; i++){
//         if(s[i] != ' ' && s[i-1] == ' ') cnt++;
//     }
//     printf("%lld\n", cnt);
    
//     return;
// }
void solve(){
    char s[1005] ;
    long long cnt = 0;
    fgets(s, 1005, stdin);
    char *token = strtok(s, " \n");
    while(token != NULL){
        cnt++;
        token = strtok(NULL," \n");
    }
    printf("%lld\n", cnt);
}
int main(){
    long long t;
    scanf("%lld", &t);
    scanf("\n");
    for(int i=1; i<=t; i++){
        // printf("Test %d:\n", i);
        solve();
    }
        return 0;
}