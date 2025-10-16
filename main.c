#include <stdio.h>
#include "mylib.h"
#include "arraylib.h"

int main()
{
    int input, number;
    do
    {
        printf("\n===== MENU =====\n");
        printf("1. Check Armstrong Number\n");
        printf("2. Check Adams Number\n");
        printf("3. Check Prime Palindrome Number\n");
        printf("4. Array operations\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &input);

        if (input == 5){
            printf("Exiting program. Goodbye!\n");
            break;
        }

        if(input>=1 && input<=3){
            printf("Enter a number: ");
            scanf("%d", &number);
        }

        switch(input){
            case 1:
                if (isArmstrong(number)){
                    printf("%d is an Armstrong number.\n", number);
                }else{
                    printf("%d is NOT an Armstrong number.\n", number);
                }
                break;
            case 2:
                if (isAdams(number)){
                    printf("%d is an Adams number.\n", number);
                }else{
                    printf("%d is NOT an Adams number.\n", number);
                }
                break;
            case 3:
                if (isPrimePalindrome(number)){
                    printf("%d is a Prime Palindrome number.\n", number);
                }else{
                    printf("%d is NOT a Prime Palindrome number.\n", number);
                }
                break;
            case 4:
            {
                int  size, value;
        	    printf("Enter array size: ");
                scanf("%d", &size);

                int arr[size], dup[size];
                printf("Enter %d elements: ", size);
                for (int i=0; i<size; i++){
                    scanf("%d",&arr[i]);
                }
                for(int i=0; i<size; i++){
                    dup[i] = arr[i];
                }


            
                printf("\nOriginal ");
                displayArray(arr, size);
                printf("Average=%.2f\n", findAverage(arr,size));
                printf("Max at index %d, Min at index %d\n", findMaxIndex(arr,size), findMinIndex(arr, size));
            
                reverseArray(arr,size);
                printf("Reversed");
                displayArray(arr,size);
            
                sortArray(arr,size);
                printf("sorted");
                displayArray(arr, size);

                printf("Enter value to search");
                scanf("%d", &value);
                int pos = linearSearch(dup , size, value);
                if (pos != -1){
                    printf("%d found at index %d\n", value, pos);
                }else{
                    printf("%d not found in array\n", value);
                    break;
                }
            }
            default:
                printf("Invalid choice! Please select between 1-4.\n");

        }
    }while (input != 5);

    return 0;
}
