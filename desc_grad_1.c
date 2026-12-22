#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#define N 5


double predict(double xval, double w, double b){ //Fonction qui cherche à prédire la loi donnée (retrouver w et b)

    return w*xval+b;                               
}

double MSE(double x[], double y[], int n, double w, double b){ //calcule l'erreur quadratique moyenne
    double s=0.0;
    double err=0.0;
    for (int i=0; i<N; i++){
        err=y[i]-predict(x[i], w, b);
        s+=err*err;
    }
    return s/N;
}

void grad(double x[], double y[], int n, double b, double w, double *gradw, double *gradb){  //On calcule les composantes du gradient de l'erreur
                                                                                            //et on l'ajuste
    double s1=0;
    double s2=0;
    for (int i=0; i<n; i++){
        s1+=2*x[i]*(w*x[i]+b-y[i]);
        s2+=2*(w*x[i]+b-y[i]);
    }
    *gradw=s1/n;
    *gradb=s2/n;
}


int main(void){
    double x[]={1.0, 2.0, 3.0, 4.0, 5.0};
    double y[]= {5.1, 7.9, 11.2, 13.8, 17.1};
    double gradw=0;
    double gradb=0;
    double w=0;
    double b=0;
    double *pw=&w;
    double *pb=&b;
    int nepochs=2000;  //Nombre d'époque (itération sur l'ensemble de l'échantillon)
    double lr=0.01;  //taux d'apprentissage
    double mse=0;
    for (int i =0; i<2000; i++){
        grad(x, y, N, b ,w, &gradw, &gradb);
        *pw-=lr*(gradw);
        *pb-=lr*(gradb);
        mse=MSE(x, y, N, w, b);

    }
    printf("%lf,%lf,%lf", w, b, mse);

    return 0;
}

