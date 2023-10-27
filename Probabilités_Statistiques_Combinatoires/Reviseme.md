# Prise de Note DS combinatoire

## Rappel Ensemble(exemple : E = {1, 2, 3, 4, 5, 6}):

* Égalité de deux ensembles : deux ensembles sont égaux s’ils ont exactement les mêmes éléments
* Description d’un sous-ensemble : “ensemble des éléments de A qui satisfont la propriété P, {x ∈ A : P(x)}
* AnB="ce qu'il y a dans A et B"(exemple: A={1,2,3},B={3,4} alors AnB={3}) 
* AuB="ce qu'il y a dans A ou B"(exemple: A={1,2,3},B={3,4} alors AuB={1,2,3,4})
* AxB="produit cartésien de deux ensemble"(exemple: A={1,2,3},B={3,4} alors AxB={{1,3},{1,4},{2,3},{2,4},...})
* Aau carré=(exemple: A={1,2,3}alors A²={{1,1},{1,2},{1,3},{2,1},...,{3,3}})
* Deux ensemble sont dijoints uniquement si leurs intersections est vide.
* (n parmi k)= n!/k!(n-k)!
* Arrangement = n! 
* C(k/n)=(n parmi k)
* Exemple : P({1, 2, 3}) = {∅, {1}, {2}, {3}, {1, 2}, {1, 3}, {2, 3}, {1, 2, 3}}
* #(A × B) = #A · #B.
* #(A ∪ B) = #A + #B.
* Formule de catalan = Cn = (n parmi 2*n)-(n+1 parmi 2n)

## Classe combinatoire 

* Si l'on prend un alphabet à 2 lettres, A={a, b},et comme ensemble,C=A∗: tous les mots sur l’alphabet A.

▶ avec comme fonction taille, la longueur du mot,t(w) =|w|: on a une classe combinatoire, et la suite de comptage est
Apuissance(n) = 2puissance(n)(car Cn = A**n : on a une formule directe)

▶ f est surjective (une surjection) si chaque y ∈ F a au moins un antécédent.

▶ f est injective (une injection) si chaque y ∈ F a au plus un antécédent ; autrement dit, si f (x) = f (x′), alors x = x′

▶ f est bijective (une bijection) si elle est à la fois injective et surjective ; autrement dit, chaque y ∈ F a exactement un antécédent.

Définition : Une classe combinatoire est la donnée d’un ensemble C, et d’une fonction t : C → N, tel que pour tout n, l’ensemble Cn des éléments de C qui ont n pour image par t est fini.

Cn = {x ∈ C |t(x) = n}.

La suite de comptage de la classe C est alors simplement la suite (cn)n≥0 définie par : pour tout n, cn = #Cn. La fonction t est appelée fonction de taille pour la classe ; si on change t, on change généralement de suite de comptage