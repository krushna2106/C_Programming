#include <stdio.h>
#include <stdlib.h>
/*
    Fuction Name : CountEven
    Description  : Accept N numbers from user and return difference between frequency of even number and odd numbers 
    input :       int
    output:        int 
    Author:     krushna Ravindra Chaudhari
                             
*/
int Frequency(int Arr[], int iLength)
{

    int iCnt = 0;
    int iCountEven = 0;
    int iCountOdd = 0;

    for (iCnt = 0; iCnt < iLength; iCnt++)
    {

        if (Arr[iCnt] % 2 == 0)
        {
            iCountEven++;
        }
        else
        {
            iCountOdd++;
        }
    }
    return iCountEven - iCountOdd;
}
int main()
{
    int iSize = 0;
    int *ptr = NULL;
    int iCnt = 0;
    int iRet = 0;

    printf("Enter the Number of elements of array:\n");
    scanf("%d", &iSize);

    ptr = (int *)malloc(iSize * sizeof(int));

    if (NULL == ptr)
    {
        printf("enable to allocate the memory\n");
        return EXIT_FAILURE;
    }

    printf("Enter the elements in arraay:\n");

    for (iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d", &ptr[iCnt]);
    }

    iRet = Frequency(ptr, iSize);

    printf("The differece in frequency is : %d\n", iRet);
    return EXIT_SUCCESS;
}