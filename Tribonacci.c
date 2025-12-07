#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int* memo;
int recurse(int n){
    if (memo[n] != -1) return memo[n];
    if (n == 0) return memo[n] = 0;
    if (n == 1) return memo[n] = 1;
    if (n == 2) return memo[n] = 1;
    if (n == 3) return memo[n] = 2;

    return memo[n] = recurse(n-1) + recurse(n-2) + recurse(n-3);
    
}

int tribonacci(int n) {
    memo = malloc((n+1)*sizeof(int));
    memset(memo,-1,(n+1)*sizeof(int));
    
    int ans = recurse(n);
    free(memo);
    return ans;
}

int main(){
    int n;
    printf("Enter n : ");
    scanf("%d",&n);

    int ans = tribonacci(n);
    printf("The %dth number in Tribonacci Sequence is: %d",n,ans);
    return 0;
}