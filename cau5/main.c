#include <stdio.h>
#define MAX_SIZE 100
int compareArrays(int *a, int *b, int n) {
    for (int i = 0; i < n; i++) {
        if (*(a + i) != *(b + i)) {
            return 0;
        }
    }
    return 1;
}
int main() {
    int arr1[MAX_SIZE], arr2[MAX_SIZE];
    int n;
    printf("Nhap so luong phan tu (n): ");
    scanf("%d", &n);
    printf("\nNhap mang thu nhat:\n");
    for (int i = 0; i < n; i++) {
        printf("arr1[%d] = ", i);
        scanf("%d", (arr1 + i));
    }
    printf("\nNhap mang thu hai:\n");
    for (int i = 0; i < n; i++) {
        printf("arr2[%d] = ", i);
        scanf("%d", (arr2 + i));
    }
    if (compareArrays(arr1, arr2, n) == 1) {
        printf("\n-------------------------\n");
        printf("KET QUA: Hai mang GIONG nhau.\n");
    } else {
        printf("\n-------------------------\n");
        printf("KET QUA: Hai mang KHAC nhau.\n");
    }
    return 0;
}