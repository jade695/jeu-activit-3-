
#include <stdio.h>
#include <stdlib.h>
#include <time.h>


int jouer_nombre_mystere (int max_valeur, int max_essais) 
  {
int nombre_mystere, essai, essais = 0;

      srand (time (NULL));
      nombre_mystere = ( rand() % max_valeur ) + 1; 
      printf ("devine le nombre mystere choisit entre 1 et %d\n", max_valeur);

      do {
         if (max_essais != -1 && essais >= max_essais) {
             printf ("vous avez epuise vos %d essais. PERDU.. Repartir au niveau 1 \n", max_essais); 
           return 0; 
         }

             printf ("entre ton choix : ");
             scanf ("%d" , &essai); 
                   essais++ ; 

         if (essai < nombre_mystere)  
             printf ( "c'est plus grand\n"); 
                                                       
         else if (essai > nombre_mystere)  
             printf ("c'est plus petit\n") ;
                                                                       
        else {
             printf ( " bravo, vous avez trouve en %d essais \n", essais) ;
          return (1); 
             }
        } while (1) ; 
        } 


        int main() {
                                                                                                    
        int niveau, max_choix, max_essais, choix ; 
        int resultat ; 

        while (1)  { 
             printf ("choisit ton niveau : (1,2,3)"); 
             scanf ("%d", &niveau ); 
        if (niveau==1) { 
                 max_essais = -1 ;
                 max_choix = 100 ;  }
                                                                                                               
         else if (niveau ==2) { 
                 max_essais = 50;
                 max_choix = 1000000 ; }
        
        else if (niveau==3) {
                 max_essais = 10;
                 max_choix = 1000000 ; }

        resultat = jouer_nombre_mystere (max_choix, max_essais) ; 

                 printf ("0 : Rejouer ce niveau \n"); 
                 printf ("1 : Niveau suivant \n");
                 printf ("5 : Jeu terminé \n");  
                 scanf ("%d", &choix); 

        if ( choix == 1 ) {
                 niveau++ ;    }
                                                                                                                                                                                                                                                                                    
        else if (choix ==5 ) {
                 printf (" merci d'avoir joué à bientot \n") ; 
                    return 0; 
                }
        } 
            return 0; } 