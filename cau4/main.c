#include <stdio.h>

void countValue (int *arr, int n, int x, int *count) {
     *count = 0;
    for ( int i = 0; i < n; ++i ) {
        if ( arr[i] == x ) {
            (*count)++;
        }
    }
}
int main(void) {
    int myArray[10]={1,2,3,4,5,3,2,3,7,3};
    int size = sizeof(myArray)/sizeof(myArray[0]);
    int result;
    countValue(myArray,size,3,&result);
    printf("So lan xuat hien cua phan tu la: %d", result);
}