/* 
int x=3; (4Byte =32 Bits)
float y=3.14; (4Byte=32Bits)
char ch='A';(1Byte=8Bits)
short z= ' - 32768 ' to ' + 32767' (2Byte=16Bits)
long y= 4534; (4Byte=32Bits)
long long y= 54443; (8Byte=64Bit)
short>int>long>long long
'n' Bits = 2^n Numbers Can Be Stored and the largest Number There Will Be is 2^(n-1) - 1
Range will Be : -2^(n-1) to 2^(n-1) -1
B O D M A S Order is '% , / , + , -
u%t=u if u<t



*/
//BODMAS Order:
#include <stdio.h>
int main(){
    int x=4+2%-8;
    int t=4+2%8; // '2%-8' Will Be Preffered First
    printf("%d and %d",x,t);
    if (x==t){
        printf("\n2Percent-8 and 2Percent8 is Equal");
    }
    else{
        printf("\n2Percent-8 is not Equal to 2Percent8");
    }
    return 0;
}
