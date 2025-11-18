#include <stdio.h>
#define SIZE 5
void copyArray(int *src, int *dest, int n) {
    // Chúng ta sẽ dùng một con trỏ để duyệt qua mảng.
    // Cách 1: Dùng vòng lặp for truyền thống với cú pháp con trỏ
    for (int i = 0; i < n; i++) {
        // Lấy giá trị tại địa chỉ *(src + i) và gán cho địa chỉ *(dest + i)
        // *(src + i) tương đương src[i]
        // *(dest + i) tương đương dest[i]
        *(dest + i) = *(src + i);
    }

    /* // Cách 2: Dùng con trỏ trực tiếp (tiên tiến hơn, không cần biến i)
    // int *end_src = src + n;
    // while (src < end_src) {
    //     *dest = *src;
    //     src++;
    //     dest++;
    // }
    */
}
void printArray(int *arr, int n) {
    printf("[ ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("]\n");
}

int main() {
    int arrayA[SIZE] = {10, 20, 30, 40, 50};
    int arrayB[SIZE];
    int n = SIZE;
    printf("Kich thuoc mang (n): %d\n", n);
    printf("Mang A (nguon): ");
    printArray(arrayA, n);
    printf("Mang B (dich) TRUOC khi sao chep: ");
    printArray(arrayB, n);
    printf("\n--> Thuc hien copyArray(arrayA, arrayB, %d) ...\n", n);
    copyArray(arrayA, arrayB, n);
    printf("\n------------------------------------\n");
    printf("Mang B (dich) SAU khi sao chep: ");
    printArray(arrayB, n);
    return 0;
}