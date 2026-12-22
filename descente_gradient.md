Le but d'une descente de gradient est d'approcher les différents paramètres du modèle en minimisant l'erreur, pour cela on calcule les composantes du gradient selon chacun des paramètres et on essaie de l'annuler. 

Voici les concepts fondamentaux:\
    $\quad$- Ici, on traite d'une régression linéaire, pour chaque paramètre de régression, on attribue un $\underline{poids}$ ($\omega_1$, $\omega_2$, $\omega_3$, $\omega_4$ ...).\
    $\quad$- On attribue aussi un $\underline{biais}$ au modèle (~ordonnée à l'origine) qui, lui, est unique.\
    $\quad$- On définit les concepts suivants:\
    $\qquad$$\quad$- $\underline{Libellé\ prédit}$ (sortie)\
    $\qquad$$\quad$- $\underline{Caractéristique}$ (entrée)\
    $\qquad$$\quad$- $\underline{Perte}$: écart entre la prédiction et le jeu de donnée témoin (dans le cas d'un apprentissage supervisé), MSE, RMSE ...\
    $\qquad$$\quad$- $\underline{Hyperparamètres}$: Paramètres définis par l'opérateur, ne sont pas corrigés par l'algorithme lui même et qui contextualisent l'entraînement\
    $\qquad$$\qquad$-$\underline{Taux\ d'apprentissage}$ (float): pondération de l'ajustement des paramètre (à partir du gradient)\
    $\qquad$$\qquad$- $\underline{Taille\ du\ lot}$: nombre d'éléments de l'échantillon étudié, donne lieu à trois méthodes: descente de gradient stochastique, descente de gradient par lots-complets, descente de gradient stochastique par mini-lots.\
    $\qquad$$\qquad$- $\underline{Epoques}$: nombre de fois où l'algorithme évalue l'ensemble du lot de donnée.
    
Etapes de l'algorithme:

- Définir 
    -  la fonction de régression (équation de droite à N+1 paramètres: b et les poids)
    soit: double predict(double xval, double w, double b)
    $\\$
    - La fonction de calcul d'erreur
    - La fonction qui renvoie les composantes du gradient
    - Initialiser les grandeurs (échantillon témoin, échantillon à évaluer, hyperparamètres, erreur initiale)
    - Dans une boucle 0<N<Nepoque (sur lot simple, stochastique), calculer le gradient, mettre les paramètres à jour, recalculer l'erreur
    

Un exemple:
x = {1.0, 2.0, 3.0, 4.0, 5.0} et y = {5.1, 7.9, 11.2, 13.8, 17.1} donnent pour 2000 itérations (époques) et un taux d'apprentissage de 0.01:\

- Une valeur finale de MSE $\approx5.34$
- $\omega \approx2.99$
- $b\approx2.05$



Calcul théorique du gradient: 
On utilise la formule suivante pour l'erreur MSE (Mean Squared Error) calculéee sur un échantillon de N points d'une loi répondant à p paramètres:
MSE = $\frac{1}{N}$$\sum_{i=0}^{N-1}(\sum_{j=1}^{p}(\omega_ix_{i,j}+b-y_i)²)$ 

Il s'agit ensuite de calculer le gradient:
On se place dans une situation de p paramètres décorrélés, on peut donc, dans le cadre d'une régression linéaire se placer dans $\mathbb{R}^{p}$.
$\mathbb{R}^{p}$ est un espace vectoriel de dimension finie, ce qui garantit l'existence d'une base: ($e_0$, $e_1$, $e_2$,..., $e_p$, $e_b$)

On a alors:
$\frac{\partial MSE}{\partial b}$ = $\frac{1}{N}$$\sum_{i=0}^{N-1}(\sum_{j=1}^{p}2(\omega_ix_{i,j}+b-y_i))$ selon $e_b$

$\frac{\partial MSE}{\partial {x_i}}$ = $\frac{1}{N}$$\sum_{i=0}^{N-1}(\sum_{j=1}^{p}2{x_i}(\omega_ix_{i,j}+b-y_i))$ selon $e_i$



Ecrit à partir du cours de Google sur le Machine Learning.

---
$\underline{Algorithme\ "RMSprop"}$
On traite ici de l'algorithme RMSprop:

$\underline{Bibliographie\ de\ la\ section}$:
- https://machinelearningmastery.com/gradient-descent-with-rmsprop-from-scratch/