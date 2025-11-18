#include <stdio.h>
#include <stdlib.h>
void insertArray(int *arr[], int *size) {
    printf("Nhap do dai cho mang:");
    scanf("%d",size);
    printf("Moi ban nhap %d phan tu:\n",*size);
    for( int i = 0; i < *size; i++) {
        printf("Phan tu [%d]: ",i);
        scanf("%d",&arr[i]);
    }
    printf("Da nhap mang thanh cong!\n");
}
void printArray(int *arr[], int size) {
    printf("Mang hien tai lai:\n");
    for ( int i = 0 ; i < size ; i++) {
        printf("%d\t",*(arr+i));
    }
    printf("\n");
}
int calculate(int *arr, int size) {
    int sum = 0;
    for (int i = 0; i < size ; i ++) {
        sum += *(arr + i);
    }
    return sum;
}
int max(int *arr,int size) {
    int max = *arr;
    for (int i = 1; i < size; i++) {
        if (*(arr +i) > max) {
            max = *(arr +i);
        }
    }
    return max;
}
int main(void) {
    int choice;
    int myArray[100];
    int size, currentIndex = 0;
    do {
        printf("************MENU***********\n");
        printf("1.Nhap so phan tu va tung phan tu\n");
        printf("2.Hien thi cac phan tu trong mang\n");
        printf("3.Tinh do dai mang\n");
        printf("4.Tinh tong cac phan tu trong mang\n");
        printf("5.Hien thi phan tu lon nhat trong mang\n");
        printf("6.Thoat!\n");
        printf("Vui long chon chuc nang cua ban!\n");
        scanf("%d",&choice);
        switch (choice) {
            case 1:
                insertArray(myArray,&size);
                break;
            case 2:
                printArray(myArray,size);
                break;
            case 3:
                printf("Length = %d\n", size);
                break;
            case 4:
                printf("Tong cua cac phan tu trong mang la: %d",calculate(myArray,size));
                break;
            case 5:
                printf("Gia tri lon nhat trong mang la: %d ",max(myArray,size));
                break;
            case 6:
                printf("tam biet!\n");
                exit(0);
                break;
            default:
                printf("Error!Wrong choice!\n");
                break;
        }
    }while (choice != 6);
}
//b1.Khai bao mang so nguyen co 100 phan tu,choice;
//b2.Su dung do-while de in ra menu
//b3.Su dung