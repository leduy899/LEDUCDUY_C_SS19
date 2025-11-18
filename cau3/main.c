#include <stdio.h>
/*Khai báo mảng số nguyên n phần tử.
Viết hàm average(int *arr, int n) dùng con trỏ để tính giá trị trung bình của mảng.
In kết quả ra màn hình.*/
void calculateAvg(int *arr,int size,float *result) {
    int sum = 0;
    for ( int i = 0; i < size; i++) {
        sum += *(arr + i);
    }
    *result = (float)sum/size;
}
int main(void) {
    int n;
    int average;
    printf("Nhap vao so luong phan tu cho mang:");
    scanf("%d",&n);
    int myArray[n];
    for (int i = 0; i < n; i++) {
        printf("Nhap Array[%d]:",i);
        scanf("%d",&myArray[i]);
    }
    calculateAvg(myArray,n,&average);
    printf("Trung binh la %d",average);
}