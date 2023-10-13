# TP 5

## Partie A

1) Voici une capture d'écran qui montre ce qui se passe en effectuant cette commande "telnet time.nist.gov daytime":

![](image.png)

2) Voici a quoi correspond les divers choses que l'on a fait au cours de cette commande:

Cette RFC spécifie une norme pour la communauté Internet ARPA. Hôtes sur
les ARPA Internet qui choisissent de mettre en œuvre un protocole de jour sont
devraient adopter et mettre en œuvre cette norme.

Un outil de débogage et de mesure utile est un service de jour. Un jour
le service envoie simplement la date et l'heure actuelles sous forme de chaîne de caractères
sans tenir compte de l'entrée.

On a donc de part cette commande les elements suivants:

* Service de jour basé sur TCP
* Service de jour basé sur UDP
* Syntaxe diurne
* Une syntaxe populaire = "23-10-13 12:02:46"

3) Voici le port en question:

![](image-1.png)

Voici ce que cela donne lorsque je change de daytime en inserant la valeur de ce dernier soit 13

![](image-2.png)

4) Voici ce que cela donne lorsque pour les autres:
http= 80
ftp= 21
smtp= 25
telnet=  23
ssh= 22
echo= 7

5) Voici ce qui ce passe lorsque je m'y connecte:

![](image-3.png)

![](image-4.png)

On ne peut pas utiliser telnet parce que ce dernier et non accessible au divers parties de mon réseau(*à verifier*)

La principale différence entre TCP et UDP c'est que TCP garantit une transmission sans faille des données, même si les paquets perdus ou endommagés sont retransmis tandis que UDP est un protocole qui ne vérifie pas les erreurs et ne renvoie pas les paquets de données perdus.

On pourra observer que TCP exige une connexion fiable entre le serveur et le destinataire, ce qui peut ralentir le transfert de données tandis que UDP est un protocole sans connexion, donc beaucoup plus rapide.

On notera en conclusion que UDP et plus pratique que TCP dans le fonctionnement du service daytime en revanche ce dernier ne l'ai plus en tant normal(TCP étant préférable).

*Pour info pour plus tard : Pour forcer la terminaison d’une session Telnet, il faut faire*
*Ctrl+Alt Gr+], puis il faut taper quit lorsque l’invite telnet> s’affiche.*

## 1.2 Programmation d'un client daytime avec les Socket

1)  Nous avons ceci:

```py
import socket
s = socket . socket ( socket . AF_INET , socket . SOCK_STREAM )
host = "time -c. nist . gov "
port = 13
s. connect (( host , port ) )
data = s. recv (1024)
print ( data )
s. close ()
```