#include <stdio.h>
#include <math.h>

int main(){
    int n, a, b;
    printf("Nhap n: ");
    scanf("%d", &n);
    for (a = 0; a * a * a <= n; a++) {
        b = round(cbrt(n - a * a * a));
        if (b >= 0 && a * a * a + b * b * b == n)
            printf("(%d, %d)\n", a, b);
    }
}
