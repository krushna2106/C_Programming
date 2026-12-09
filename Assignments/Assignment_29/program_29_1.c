#include <stdio.h>
#include <stdlib.h>
/*
    Fuction Name : CountEven
    Description  : Accept N numbers from user and return frequecy of even numbers 
    input :       int
    output:        int 
    Author:     krushna Ravindra Chaudhari
                             
*/
int CountEven(int Arr[], int iLength)
{

    int iCnt = 0;
    int iCount = 0;

    for (iCnt = 0; iCnt < iLength; iCnt++)
    {

        if (Arr[iCnt] % 2 == 0)
        {
            iCount++;
        }
    }
    return iCount;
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

    iRet = CountEven(ptr, iSize);

    printf("The frequency of Even numbers : %d\n", iRet);
    return EXIT_SUCCESS;
}