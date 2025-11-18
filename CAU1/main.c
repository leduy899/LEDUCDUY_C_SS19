#include <stdio.h>

void findMax(int *arr,int size) {
    int max = *arr;
    for ( int i = 0; i < size; i++) {
        if ( *(arr + i) > max) {
            max = *(arr + i);
        }
    }
    printf("%d\n",max);
}
int main(void) {
    int myArray[5] = {6,2,8,12,33};
    int size = sizeof(myArray) / sizeof(myArray[0]);
    printf("Gia tri lon nhat trong mang la:");
    findMax(&myArray,size);
}