#include <stdio.h>

int main(){
    long n, t; int x, c = 0;
    scanf("%d %d", &n, &x);
    if (x < 0 || x > 9) return 0;
    if (n < 0) n = -n;
    for (t = n; t > 0; t /= 10)
        if (t % 10 == x) c++;
    printf("%d", c);
}
