#include <stdio.h>
int main(){
    int D;
    printf("Enter Distance in KM:");
    scanf("%d",&D);
    if (D==2){
        printf("You Have to pay 50 Rupee ");
    }
    else if(D==3){
        printf("You Have to pay 60 Rupee");
    }
    else if(D==4){
        printf("You Have to pay 70 Rupee");
    }
    else if(D==5){
        printf("You Have to pay 80 Rupee");
    }
    else if(D==6){
        printf("You Have to pay 90 Rupee");
    }
    else if(D==7){
        printf("You Have to pay 100 Rupee");
    }
    else if(D==8){
        printf("You Have to pay 110 Rupee");
    }
    else if(D==9){
        printf("You Have to pay 120 Rupee");
    }
    else if(D==10){
        printf("You Have to pay 130 Rupee");
    }
    else{
        printf("You have to Pay 15 Rupees more for going Beyond 15 km");
    }
    return 0;
}

