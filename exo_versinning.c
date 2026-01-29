#include<stdio.h>
int main(){
    int N,M,s=0,cpt=0,i,CPT=0;
    float moy;
    do{
        printf("veuillez saisir un entier\n");
        scanf("%d",&N);
        if(N<0){
            puts("erreur:1 entier doit etre positif");
        }
    }while(N<0);
    for(i=1;i<=N;i++){
            do{
                puts("veuiller saisir un entier positif\n");
                scanf("%d,&M");
            }while(M<0);

    }
    if(M%2==0){
    cpt++;
    s+=M;
    }
    moy=(float) (s/cpt);
    printf("la moyenne est :%.2f",moy);
}
