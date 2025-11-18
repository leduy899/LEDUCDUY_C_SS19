#include <stdio.h>
void countEvenOdd(int *arr, int n, int *even, int *odd) {
    *odd =0;
    *even = 0;
    for ( int i = 0; i < n; i++) {
        if ( *(arr + i) % 2 != 0 ) {
            (*odd)++;
        }else {
            (*even)++;
        }
    }
}
int main(void) {
    int foundEven, foundOdd;
    int myArray[5] = {1,2,3,4,5};
    int size = sizeof(myArray)/sizeof(myArray[0]);
    countEvenOdd(&myArray,size,&foundEven,&foundOdd);
    printf("So luong phan tu chan trong mang la:%d\n ",foundEven);
    printf("So luong phan tu le trong mang la:%d\n",foundOdd);
}