#include <stdio.h>
struct produit {
    int code;
    char libelle;
    int prix;
    int quantité;
}p,pmax;
int i;
int main(){
for(i=1,i<=5,i++) {
    printf("le code du produit est",i);
    scanf("%d",&p.code);
     printf("la libelle du produit est",i);
    scanf("%s",&p.libelle);
    printf("le prix du produit est",i);
    scanf("%d",&p.prix);
    printf("la quantité du produit est",i);
    scanf("%d",&p.quantité);
    if(i==1){
        pmax=p;
        else {
            if(p.prix>p.max){
              pmax=p;  
            }
        }
        
    }
    print("prix:%d libelle:%s quantité:%d code:%d",p.prix,p.libelle,p.quantité;p.code);
    }
    printf("prix max:%d libelle:%s quantité:%d code:%d",pmax.prix,pmax.libelle,pmax.quantité,pmax.code);
return0
}