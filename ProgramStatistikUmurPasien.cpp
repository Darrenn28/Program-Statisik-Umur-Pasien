#include <stdio.h>

int main() {
    int n, i, umur[100];
    int total = 0, max, min;

    printf("Jumlah pasien: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        printf("Umur pasien ke-%d: ", i+1);
        scanf("%d", &umur[i]);
        total += umur[i];
    }

    max = min = umur[0];

    for(i = 0; i < n; i++) {
        if(umur[i] > max) max = umur[i];
        if(umur[i] < min) min = umur[i];
    }

    printf("Rata-rata umur = %.2f\n", (float)total/n);
    printf("Umur tertua = %d\n", max);
    printf("Umur termuda = %d\n", min);

    return 0;
}