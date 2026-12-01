#include <stdio.h>

int main(void) {
    int n=0, e=0 , result=1 ;
    scanf("%d %d", &n,&e );

    for(int i=0 ; i < e ; i++ ){
        result *= n ;
    }

    printf("%d",result);



    return 0;
}
