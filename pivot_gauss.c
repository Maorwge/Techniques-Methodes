#include <stdio.h>
#include <stdlib.h>

double* mat(nl, nc){
    double *p=NULL;
    if((p=calloc(nl*nc, sizeof(double)))==0) return NULL;
    return p;
} 

int main(void){  //On accède au coef i, j par l'opération i*nl+j (avec i et j entre 0 et <nc ou <nl)
//c'est un algorithme brut, on procède avec l'heuristique suivante: on choisit à chaque ligne le premier coefficient 
//non nul ->algorithme sans recherche de pivot
    int nl=3, nc=3;
    double *m=mat(3, 3);
    double val[9]={3,0,4,8,1,7,1,2,5}; //pour tester
    for(int i=0; i<9: i++) *(l+i)=*(val+i);
    int lpivot=0;
    double pivot=*m;
    for(int i=1; i<nl;i++){
        if(pivot==0) {printf("pivot nul"); return 0;}
        for(int j =0; j<nc; j++){
            *(m+nl*i+j)=*(m+(nl+1)*(i-1)); //pas bon
        }
    }
    pivot = *(m+nl*i+i);
    return 0;
}