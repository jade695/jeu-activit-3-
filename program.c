
#include <stdio.h>
#include <stdlib.h>
#include <time.h>


void jouer_nombre_mystere (int max_valeur, int max_essais) {
      int nombre_mystere, essai, essais = 0;

srand (time (NULL));
nombre_mystere = ( rand() % max_valeur ) + 1; 
printf ("devine le nombre mystere choisit entre 1 et %d\n", max_valeur);

do {
    if ("max_essais = -1 && essais > = max_essais") {
        printf ("vous avez epuisse vos %d essais. PERDU \n", max_essais); 

    }
    printf ("entre ton choix : ");
    scanf ("%d" , &essais); 
    essais++ ; 

    if (essais < nombre_mystere) {
        printf ( "c'est plus grand\n"); 
    }
    else if (essais > nombre_mystere) { 
        printf ("c'est plus petit\n") ;
    }
    else { printf ( " bravo, vous avez trouve en %d essais \n", essais);
    }
    }
    while (1); 
}


int main(){
int niveau, max_choix, max_essais ; { 
    printf ("choisit ton niveau : (1,2,3)"); 
    scanf ("%d", &niveau ); 

     if (niveau==1) { 
             max_essais = -1 ;
             max_choix = -1 ;  }
             
        else if (niveau ==2) {  
             max_essais = 50;
             max_choix = -1 ; }

        else if (niveau==3) {
             max_essais = 10;
             max_choix = -1 ; }

       
          if (max_essais != -1 && essais >= max_essais) {  
          printf ("perdu.. , Tu repars au niveau 1. \n" );  }
        return (0); }


} 

