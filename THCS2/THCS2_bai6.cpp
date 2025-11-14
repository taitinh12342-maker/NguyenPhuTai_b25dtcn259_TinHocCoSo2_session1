#include <stdio.h>

int main() {
    float n, sum = 0, avg;
    int count = 0;

    while (1) {
        printf("Nhap so (nhap 0 de dung): ");
        scanf("%f", &n);

        if (n == 0)
            break;

        sum += n;
        count++;
    }

    if (count > 0) {
        avg = sum / count;
        printf("Tong: %.0f\n", sum);
        printf("Trung binh: %.1f\n", avg);
    } else {
        printf("Khong co so nao duoc nhap.\n");
    }

    return 0;
}
