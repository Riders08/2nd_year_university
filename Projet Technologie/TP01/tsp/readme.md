# Prise de note sur l'exercice 2 du TP n°1

## question 1

1)  Pour pouvoir compiler tous nos fichiers objets(.o), il suffit d'appliquer la commande suivante: 
* gcc -c blabla.c -o blabla.o (ou ici "blabla" correspond au nom du fichier)

2) Ici on doit générer les deux exécutables séparément (cela est du au fait que ces derniers on deux fonctions 'main', d'ou le terme d'exécutable), donc on doit appliquer les fonctions suivantes:
*  gcc blabla.o *.o -L. -lm -o blabla (ou ici "blabla" correspond au nom du fichier "*" correspond aux fichiers objets dont l'executable à besoin pour marcher et "-L." et "-lm" pour les librairies utilisées)

3) On peut voir que solve.exe ce lance effectivement correctement par exemple si l'on reprends l'exemple de l'exercice et que l'on execute la commande suivante:

* ./solve.exe NN bays29.tsp

3) On obtient le resultat suivante 
*  chargement OK. Taille du probl├¿me : 29  
longueur  2258.000000
0
27
5
11
8
4
25
28
2
1
20
19
9
3
14
17
13
21
16
10
18
15
26
23
7
22
24
6
12
fin

4) 
