#include <math.h>
#include <stdio.h>
#include<stdlib.h>

//1.
void insertArray(int *arr,int *size) {
    for (int i = 0; i < *size; i++) {
        printf("Enter value for Array[%d]: ",i);
        scanf("%d", arr+i);
    }
}
void printArray(int *arr, int size) {
    printf("Your array elements are:\n");
    for (int i = 0; i < size; i++) {
        printf("%d\t ", arr[i]);
    }
    printf("\n");
}
void printEvenElement(int *arr, int size) {
    for (int i = 0; i < size; i++) {
        if ( *(arr + i) % 2 == 0) {
            printf("%d\t ", arr[i]);
        }
    }
    printf("\n");
}
void printPrimeNumber(int *arr,int size) {
    int isPrime = 1;
    for (int i = 0; i < size; i++) {
        if (*(arr +i) < 2) {
            continue;
        }
        for ( int j = 2; j <= sqrt(*arr); j++) {
            if ( *(arr + i) % j == 0) {
                isPrime = 0;
                break;
            }
        }
        if (isPrime) {
            printf("%d\t ", *(arr +i));
        }
    }
    printf("\n");
}
void reverseArray(int *arr, int size) {
    for ( int i =0; i < size; i++) {
        int temp = *(arr + i);
        *(arr + i) = *(arr - size - 1);
        *(arr - size - 1) = temp;
    }
    printf("Array has been reverted!\n");
}
void sortArrayASC(int *arr, int size) {
    for (int i = 0; i < size - 1; i++) {
        for ( int j = 0; j < size - i - 1; j++) {
            if (*(arr + j) > *(arr + j + 1)) {
                int temp = *(arr + j);
                *(arr + j) = *(arr + j + 1);
                *(arr + j + 1) = temp;
            }
        }
    }
    printf("Array has been sorted ASC!\n");
}
void sortArrayDESC(int *arr, int size) {
    for (int i = 0; i < size - 1; i++) {
        for ( int j = 0; j < size - i - 1; j++) {
            if (*(arr + j) < *(arr + j + 1)) {
                int temp = *(arr + j);
                *(arr + j) = *(arr + j + 1);
                *(arr + j + 1) = temp;
            }
        }
    }
    printf("Array has been sorted DESC!\n");
}
void searchValue(int *arr, int size, int *valueSearch) {
    for ( int i = 0; i < size; i++) {
        if (*(arr+i) == *valueSearch) {
            printf("Value found at position %d in Array!\n",i + 1);
            break;
        }
    }
}
int main(void) {
    int choice;
    int myArray[100];
    int flag = 0;
    int size;
    int vSearch;
    do {
        printf("***********MENU*************\n");
        printf("1.Insert Array\n");
        printf("2.Print Even Element in Array\n");
        printf("3.Print Element that is Prime Number\n");
        printf("4.Reverse your input Array\n");
        printf("5.Sort your Array\n");
        printf("\ta.ASCENDING\n");
        printf("\tb.DESCENDING\n");
        printf("6.Search a value in Array\n");
        printf("7.Exit!\n");
        printf("Enter your choice:\n");
        scanf("%d",&choice);
        switch (choice) {
            case 1:
                printf("Enter the length of Array:");
                scanf("%d",&size);
                insertArray(myArray,&size);
                flag = 1;
                printArray(myArray,size);
                break;
            case 2:
                if ( flag == 0) {
                    printf("Enter values for Array first!\n");
                }else {
                    printf("Even elements that in the Array are:\n");
                    printEvenElement(myArray,size);
                }
                break;
            case 3:
                if (flag == 1) {
                    printf("All the prime numbers that in the Array are:\n");
                    printPrimeNumber(myArray,size);
                }else {
                    printf("You gotta enter the values for array first!\n");
                }
                break;
            case 4:
                if (flag == 0) {
                    printf("You gotta enter the values for array first!\n");
                }else {
                    reverseArray(myArray,size);
                    printArray(myArray,size);
                }
                break;
            case 5:
                if (flag == 0) {
                    printf("You gotta enter the values for array first!\n");
                }else {
                    char char_choice;
                    printf("Enter your choice ( a or b):");
                    scanf(" %c", &char_choice);
                    switch (char_choice) {
                        case 'a':
                        case 'A':
                            sortArrayASC(myArray,size);
                            printArray(myArray,size);
                            break;
                        case 'b':
                        case 'B':
                            sortArrayDESC(myArray,size);
                            printArray(myArray,size);
                            break;
                    }
                }
                break;
            case 6:
                if (flag == 0) {
                    printf("You gotta enter the values for array first!\n");
                }else {
                    printf("Enter the value you wanna search:");
                    scanf("%d",&vSearch);
                    searchValue(myArray,size,&vSearch);
                }
                break;
            case 7:
                printf("Bye bye!\n");
                exit(0);
        }
    }while (choice != 7);
}