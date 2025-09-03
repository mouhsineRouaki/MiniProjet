#include <stdio.h>
#include <string.h>

int main(){
	//declaration des variables et les tableaux
		int i,j,nombreOperation,cmp=0;
	    int prix,quantite,nombreLivres,nouvelleQuantite;
		char titreRechercher[]= "";
		char auteur[100],TableTitre[100][20],TableAuteur[100][20],titre[100];
	    int TablePrix[100];
		int TableQuantite[100];
		int repeter ;
		
		//utiliser do while pour repeter le menu pour chaque operation 
	    do{
	    	// Menu
		    printf("Menu : \n ");
		    printf(" 1-Pour ajouter un Livre \n");
		    printf(" 2-Pour afficher tous les Livres \n");
		    printf(" 3-Pour mise a jour la quantite d`un livre \n");
		    printf(" 4-Pour supprimer un livre \n");
		    printf(" 5-Pour afficher le total de tous les livres\n");
		    printf(" Entrez votre numero pour votre operation : ");
		    scanf("%d",&nombreOperation);
		    //switch pour les operation qui a choisi par l utilisateur 
		    switch(nombreOperation){
		    	// case 1 pour ajouter les livres
		    	case 1:
		    		printf("Donner le titre de Livre :");
		    		scanf("%s:", &TableTitre[cmp]);
		    		
		    		printf("\n Donner le auteur de Livre : ");
			        scanf("%s", &TableAuteur[cmp]);
			        
			        printf("\n Donner le prix de Livre :");
			        scanf("%d", &TablePrix[cmp]);
			        
			        printf("\n Donner la quantite  de Livre :");
			        scanf("%d", &TableQuantite[cmp]);
			
			        cmp += 1;
			        printf("Le Livre est Bien Ajouter ");
			        
			        break;
			        
			    //case 2 pour afficher tous les info pour chaque livre   
			    case 2:
			    	
			    	for(i = 0;i < cmp;i++ ){ 
						printf("Le Livre %d Titre :%s , Auteur :%s , Prix :%d , Qunatite :%d \n",i+1,TableTitre[i],TableAuteur[i],TablePrix[i],TableQuantite[i]);
					}
					break;
					
				// case 3 pour modifier la quantite dun livre par sons titre 
				case 3:
					printf("Donner le titre de Livre :");
					scanf("%s",&titreRechercher);
					
					printf("Donner la nouvelle quantite de Livre :");
					scanf("%d",&nouvelleQuantite);
					
					for(i = 0;i < cmp;i++ ){ 
						printf("le mot que tu entrer %s :\n",titreRechercher);
						if (strcmp(titreRechercher,TableTitre[i])==0){
							TableQuantite[i] = nouvelleQuantite;
							printf("mise quantite de %s avec success :",titreRechercher);
						}
					}
					
					printf("le livre ne pas exist");
					break;
				// case 3 pour supprimer un livre par sons titre 
				case 4:
					printf("Donner le titre de Livre que tu veux supprimer :");
					scanf("%s",&titreRechercher);
					
					for(i = 0;i < cmp;i++ ){ 
						if (strcmp(titreRechercher,TableTitre[i])==0){
							for(j =  i;j < cmp;j++ ){ 
								strcpy(TableTitre[j],TableTitre[j+1]);
								strcpy(TableAuteur[j] ,TableAuteur[j+1]);
								TablePrix[j] = TablePrix[j+1];
								TableQuantite[j] = TableQuantite[j+1];
								printf("le livre  %s est supprimer avec success :",titreRechercher);
							}
							// decrasser le tableaux 
							cmp--;
						}
					}
					break;
				// case 5 pour calcul le total de bibliotheque 
				case 5:
					
					printf("le nombre total des livres c est %d",cmp);
					break;
					
			    default :
			    	
			    	printf("please entrer un nombre exist dans menu ");
			    	break;
			    	
			}
			
			printf("\n tu peux continuer(1 ou  0) : ");
			scanf("%d",&repeter);
			
		}while(repeter == 1);
	    
	return 0;
}
