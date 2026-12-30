#include <stdio.h>
int main(){
    int i,s;
    char g;
    do{
        printf("\n==Student Grade Menu==\n");
        printf("1.Check Score\n");
        printf("2.Quit\n");
        printf("Enter Your Choice :\n");
        scanf("%d",&i);
        switch(i){
            case 1:
                printf("Enter Your Marks Here :");
                scanf("%d",&s);
                s=s/10;
                switch (s) {
                    case 10:
                    case 9:
                        printf("Grade 'A'");
                        break;
                    case 8:
                        printf("Grade 'B'");
                        break;
                    case 7:
                        printf("Grade 'C'");
                        break;
                    case 6:
                        printf("Grade 'D'");
                        break;
                    case 5:
                        printf("Grade 'E'");
                        break;
                    case 4:
                    case 3:
                    case 2:
                    case 1:
                    case 0:
                        printf("Grade 'F'");
                        break;
                    default:
                        printf("Invalid Score Cannot Process");

                }
                break;
            case 2:
                printf("Exiting the Program");
                break;
            default:
                printf("Invalid Choice Please Select from given menu\n");
        }
        
    
    }
    while (i!=2);



    return 0;
}