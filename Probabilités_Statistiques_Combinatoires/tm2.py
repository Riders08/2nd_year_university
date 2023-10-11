#!/usr/bin/python3

### Préliminaires
### Les fonctions qui suivent proviennent des exercices du TM1 (sauf facto
### et Catalan)

# factorielle
def facto(n):
    if n<=0:
        return 1
    return n*facto(n-1)


def binomial(n,k):
    if (n==0):
        print("erreur d'argument !\n")
        return 0
    elif (k<=0 or k>n):
        print("erreur d'argument !\n")
        return -1
    else:
        return facto(n)//(facto(k)*facto(n-k))

# nombres de Catalan
def Catalan(n):
    if(n==0 or n<0):
        print("erreur d'argument !\n")
        return 0
    return facto(2*n)//facto(n)*facto(n+1)

# Toutes sequences binaires de longueur k (récursive)
def ToutesSequencesBinaires(k):
    if k<=0:
        return [()]
    L = ToutesSequencesBinaires(k-1)
    M = []
    for s in L:
        M.append(s+(0,))
        M.append(s+(1,))
    return M

# Séquences sous-diagonales (fonction récursive)
def ToutesSeqSousDiago(n):
    if n<=0:
        return [()]
    L = ToutesSeqSousDiago(n-1)
    M = []
    for s in L:
        for k in range(1,n+1):
            M.append(s+(k,))
    return M

# Conversion (bijective) entre séquences sous-diagonales
# et permutations
def SeqVersPerm(s):
    n = len(s)
    L = [i for i in range(1,n+1)]
    for j in range(n):
        pos = s[j] -1 # Pour ramener à un indice
        if pos != j:
            temp = L[pos]
            L[pos] = L[j]
            L[j] = temp
    return tuple(L)

s=[4,3,2,1]
Seq=(SeqVersPerm(s))
print(Seq)
print("===========================================================================================================================================\n")

# Toutes permutations de taille n
def ToutesPermutations(n):
    L = ToutesSeqSousDiago(n)
    M = []
    for s in L:
        M.append(SeqVersPerm(s))
    return M

s=5
Seq=(ToutesPermutations(s))
print(Seq)
print("===========================================================================================================================================\n")

# Nombre de points fixe d'une permutation s
# Attention au décalage entre indices et valeurs
def NbPointsFixes(s):
    cpt = 0
    n = len(s)
    for i in range(n):
        if s[i] == i+1: #Les indices commencent à 0, les valeurs à 1
            cpt += 1
    return cpt

############################################
# Les exercices commencent ici.            #
# Vous ne devez mettre que des définitions #
# de fonctions, jusqu'à la partie prévue   #
# pour votre code de démonstration (après  #
# la partie optionnelle)                   #
############################################

#### Exercice 2.1: permutations

## 2.1.1: cycles de longueur 2

# Nombre de cycles de longueur 2 dans une permutation s.
# la valeur i est la première d'un cycle de longueur 2
# si s(i)>i et s(s(i))=i
# Attention au décalage entre indices et valeurs
def Nb2Cycles(s):
    longueur=len(s)
    compteur=0
    for i in range(longueur):
        if(s[i]>i and s[s[i]]==i-1):
           compteur+=1
        else:
           compteur=compteur
    return compteur

s = (3, 1, 1, -1)
count = Nb2Cycles(s)
print("test Nb2Cycles\n======================================")
print("Nombre de cycles de longueur 2 :", count)
print("======================================")

### Code pour compter les 2-cycles dans toutes les permutations
### de longueur n
# for n in range(2,10):
#     L = ToutesPermutations(n)
#     cpt = 0
#     for s in L:
#         cpt += Nb2Cycles(s)
#     print("Longueur %d: %d permutations, %d 2-cycles"%(n,len(L),cpt))

## 2.1.2: cycles de longueur autre
# Longueur du cycle contenant i
# s(i), c'est s[i-1] à cause du décalage des indices
# Idée: itérer la fonction représentée par s, jusqu'à revenir en i

def LongueurCycle(s, i):
    if i < 1 or i > len(s):
        return 0
    position_i = s.index(i)  
    cycle = 0
    k=len(s)
    while s[i]!=k:
        i = s[position_i]  
        position_i = i - 1 
        cycle += 1
        if (i == i):
            return 0
    return cycle

s=[1,2,3,4]
testLongCycle=LongueurCycle(s,2)
print(testLongCycle)
print("=========================================================\n")

# La liste retournée donne, pour chaque entier de 1 à n (les longueurs
# possibles de cycles), le nombre de permutations de taille n où 1 est
# dans un cycle de cette longueur
def Longueurs(n):
    liste=[0]*n
    for i in ToutesPermutations(n):
        cycle = LongueurCycle(s, 1)
        liste[cycle - 1] += 1
    return liste

n=6
test=Longueurs(n)
print(test)

#### Exercice 2.2: mots de Dyck

## 2.2.1:  EstDyck
# True si s est un mot de Dyck, False sinon
def EstDyck(s):
    compteur_a=0
    compteur_b=0
    if(s[0]!='a'):
        return False
    elif(s[len(s)-1]!='b'):
        return False
    for i in range(0,s):
        if(s[i]=='a'):
            compteur_a+=1
        elif(s[i]=='b'):
            compteur_b+=1
        elif(compteur_a<=compteur_b):
            return False
    return True
print("==========================================")
s=['a','a','b','b','a','b']
f=['a','a','b','a']
test_vrai=EstDyck(s)
print(test_vrai)
test_faux=EstDyck(f)
print(test_faux)
print("==========================================")

## 2.2.2: tous les mots de Dyck de longueur 2n
def TousMotsDyck(n):
    return None

## 2.2.3: comptage des pics

# Nombre de pics dans un mot (de Dyck)
# (On ne demande pas de vérifier que c'est un mot de Dyck)
def Pics(s):
    return None

## 2.2.4:  nombre moyen de pics dans les mots de Dyck
# On compte le nombre total de pics, on divisera par Catalan(n)

# Retourne le nombre total de pics dans l'ensemble des mots de Dyck
# de longueur 2n
def TotalPics(n):
    return None
    
#####################################################################
#                                                                   #
# Code de démonstration de vos fonctions: mettre ici des appels à   #
# vos fonctions, de manière à afficher des résultats les plus       #
# pertinents possible.                                              #
#                                                                   #
#####################################################################

print("Exercice 2.1: permutations")
print("Question 2.1.1: comptage des cycles de longueur 2")

##
##

## Formule proposée pour le nombre toal de cycles de longueur 2 dans
## l'ensemble des permutations de taille n:
##

print("\nQuestion 2.1.2: comptage des permutations en fonction de la longueur du cycle contenant 1")

##
##

## Formule proposée pour le nombre total de permutations de taille n dans
## lesquelles 1 est dans un cycle de longueur k:
##

print("\n\nExercice 2.2: mots de Dyck")
print("Question 2.2.1: dire si un mot est un mot de Dyck")

##
##

print("\nQuestion 2.2.2: génération de tous les mots de Dyck de longueur donnée")

print("\nQuestion 2.2.3: comptage des pics")

print("\nQuestion 2.2.4: nombre moyen de pics dans les mots de Dyck de longueur 2n")

##
##

## Formule proposée pour le nombe moyen de pics:
##
