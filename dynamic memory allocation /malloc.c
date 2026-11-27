#include <stdio.h>
#include <stdlib.h>

int main() 
{
    int *ptr ;
    ptr = (int*) malloc(5 * sizeof(int)) ;
    if (ptr == NULL){
        printf("memory not allo0cated . \n") ;
    }
    else {
        printf("memory successfully allocated using malloc. \n") ;
        printf("values in the allocated memory: \n") ;
        for (int i = 0 ; i < 5 ; i++){
            printf("%d ", *(ptr + i)) ;
        }
        printf("\n") ;
        printf("enter the values to be stored in the allocated memory: \n") ;
        for (int i = 0 ; i < 5 ; i++){
            scanf("%d", (ptr + i)) ;
        }
        printf("values in the allocated memory after updating: \n") ;
        for (int i = 0 ; i < 5 ; i++){
            printf("%d ", *(ptr + i)) ;
        }
        printf("\n") ;
    }
    
    free(ptr);

    ptr = NULL ;

    return 0 ;  
} 