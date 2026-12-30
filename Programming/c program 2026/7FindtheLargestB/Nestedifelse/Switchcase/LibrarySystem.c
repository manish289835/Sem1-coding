#include <stdio.h>

int main(){

    int i,n=0,a=0;

    char o;

    do{

    printf("\n==Welcome to Library==");

    printf("\n1.Issue Book");

    printf("\n2.Return Book");

    printf("\n3.Search Book");

    printf("\n4.View all Books");

    printf("\n5.Quit");

    printf("\nEnter your input:");

    scanf("%d",&i);

        switch(i){

            case 1:

                printf("\nEnter the Number of Book You Want to Issue:");

                scanf("%d",&n);

                printf("\nBook Number %d is Alloted to You",n);

                a=n;

                break;

            case 2:

                if (n==0){

                    printf("There No Book is Allocated First Issue The Book");

                }



                else if(n>0){


                    printf("\nBook Number %d is Alloted to You",n);

                    printf("\nType 'Y' to Return it otherwise Press any key To exit");

                    scanf(" %c",&o);

                    if(o=='y' || o=='Y'){

                        printf("\nBook Number %d is Returned",n);

                        n=0;
                        a=0;

                        

                    }

                    else{

                        printf("Returning to Main Menu");

                    }
                
                    break;


                   

                }
            

                else{

                    printf("\nReturning to Main Menu");

                }

                break;

            case 3:

                printf("\nEnter Book Number To Search it:");

                scanf("%d",&n);

                if (n<=6){

                    printf("\nYes Book Number %d is Present",n);

                    n=0;

                    

                }

                else{

                    printf("\nThis Book is Not Present");

                }
                n=a;
                break;

            case 4:

                printf("1.Book A");

                printf("\n2.Book B");

                printf("\n3.Book C");

                printf("\n4.Book D");

                printf("\n5.Book E");

                printf("\n6.Book F\n");

                break;

            case 5:

                printf("\nThanks For Using Our Library\n");

                break;

            default:

                printf("Invalid Input Please Choose Options From Menu\n");

                break;



        }

    } while (i!=5);

    return 0;



} 