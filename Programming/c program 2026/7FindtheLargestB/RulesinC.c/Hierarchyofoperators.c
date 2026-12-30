#include <stdio.h>
int main(){
    if ((2*3)/4 != 2*(3/4)){
        printf("They are not Equal, Mathematically they can be\nbut not in Programming");
        int o=(2*3)/4 ,i=2*(3/4);
        printf("\nBeacuse (2*3)/4 is %d because 2*3 is 6 ,\nwhich is when devided by 4 \ngives '1' as integer not '1.5' \nwhich is float",o);
        printf("\nBeacuse 2*(3/4) is %d because 3/4 is '0' as integer which is\nwhen multiplied by 2 gives '0'",i);

    }
    else{
        printf("They are Equal");
    }
    return 0;
}