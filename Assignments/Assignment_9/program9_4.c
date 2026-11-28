#include<stdio.h>
#include<stdlib.h>

int OddFactorial(int iNo)
{
  int iFact = 1;

  for(int iCnt = iNo; iCnt >= 1;iCnt--)
  {
    if ((iCnt % 2) != 0)
    {
        iFact = iFact * iCnt ;
    }
      
  }
  return iFact;
 


}

int main()
{

int iValue = 0, iRet = 0;

printf("Enter The Value :\n");
scanf("%d",&iValue);


iRet = OddFactorial(iValue);

printf("The Odd Factorial is:%d\n",iRet);


    return EXIT_SUCCESS;
}