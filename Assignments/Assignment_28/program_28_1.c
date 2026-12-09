#include<stdio.h>
#include<stdlib.h>
/*
    Function Name : Difference
    Description   : Accept N numbers from user and return difference between summation of even elements and summation of odd elements.
    Input         : Integer array and its size
    Output        : Integer (Difference between even and odd sums)
    Author        : Krushna Ravindra Chaudhari
    Date          : 3/11/2026
*/

int Difference(int Arr[],int iLength)
{
    int iCnt = 0;
    int iEvenSum = 0;
    int iOddSum =  0;

    for(iCnt = 0;iCnt < iLength;iCnt++)
    {
        if(Arr[iCnt] % 2 == 0)
        {
            iEvenSum = iEvenSum + Arr[iCnt];
        }
        else
        {
            iOddSum = iOddSum + Arr[iCnt];
        }
    }
    return(iEvenSum - iOddSum);
}
int main()
{
    int iSize = 0;
    int *ptr = NULL;
    int iCnt = 0;
    
    printf("Enter the Number of elements of array:\n");
    scanf("%d",&iSize);

     ptr = (int*)malloc(iSize * sizeof(int));

     printf("Enter the elements  in array:\n");

     for(int iCnt = 0;iCnt<iSize;iCnt++)
     {
        scanf("%d",&ptr[iCnt]);
     }
     int iRet = Difference(ptr,iSize);
     printf("Difference between Even and Odd elements of array is : %d\n",iRet);



     

}