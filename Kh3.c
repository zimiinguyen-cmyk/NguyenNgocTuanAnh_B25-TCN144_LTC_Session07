#include <stdio.h>

int main(){
    int n, m, rev = 0, d;
    printf("Nhap so nguyen duong: ");
    scanf("%d", &n);
    m = n;
    while (m > 0) {
        d = m % 10;
        rev = rev * 10 + d;
        m /= 10;
    }
    if (rev == n)
        printf("%d la so doi xung.\n", n);
    else
        printf("%d khong phai so doi xung.\n", n);
    return 0;
}
