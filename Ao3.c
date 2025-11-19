#include <stdio.h>

void average(int *arr, int n, float *result) {
    if (n <= 0) { *result = 0; return; }
    
    int sum = 0;
    for (int i = 0; i < n; i++) sum += *(arr + i);
    *result = (float)sum / n;
}

int main() {
    int n;
    printf("Nhap n: "); scanf("%d", &n);
    
    int arr[n];
    for (int i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }
    
    float result;
    average(arr, n, &result);
    printf("Trung binh: %.2f\n", result);
    
    return 0;
}
