#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    int aleatoire , i , n , c , estcorrect ;
    const int MAX = 30 , MIN = 1 ;
    srand(time(NULL));
    aleatoire = (rand() % (MAX - MIN + 1)) + MIN ;
    estcorrect = 0 ; c = 1 ;

    for( i=1 ; i<=5 ; i++ ){
        do{
            printf("L ORDINATEUR A CHOISI ALEATOIREMENT UN ENTIER COMPRIS ENTRE 1 ET 30 , DEVINEZ-LE EN 5 TENTATIVES : ");
            scanf("%d" , &n);
        }while( (n<1) || (n>30) );

        if ( n<aleatoire ){
            printf(" PLUS PETIT ! \n") ; c=c+1 ; }
        else if ( n>aleatoire ){
            printf(" PLUS GRAND ! \n") ; c=c+1 ; }
        else{
            estcorrect = 1 ;
            break ; }


    }

    if (estcorrect == 1)
        printf("BRAVO VOUS AVEZ TROUVEZ LE BON NOMBRE %d EN %d ESSAIE \n" , aleatoire , c) ;
    else
        printf(" OUPS VOUS AVEZ DEPASSE LES 5 TENTATIVES LE NOMBRE CHOISI PAR L ORDINATEUR ETAIT : %d ", aleatoire );

    return 0;
}

