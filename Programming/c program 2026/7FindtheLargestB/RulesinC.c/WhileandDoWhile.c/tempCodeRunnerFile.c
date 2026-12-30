hile(i!=0){
        n=i%10;
        rev=rev*10+n;
        n=n/10;
    }
    printf("Reversed Number is %lld",rev);
    return 0;
}