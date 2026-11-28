/*
  Input = 4
  Output = (4*3*2*1)  Factorial
*/
#include<stdio.h>
#include<stdlib.h>

int Factorial(int iNo)
{
  int iFact = 1;

  for(int iCnt = iNo; iCnt >= 1; iCnt--)
  {
    iFact = iFact * iCnt;
  }

  return iFact;


}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter The Number:");
    scanf("%d",&iValue);

    iRet = Factorial(iValue);

    printf("Factorial is %d:\n",iRet);

    return EXIT_SUCCESS;
}