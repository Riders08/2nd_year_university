# TP 3

## 1er Partie:

1) Voici le résultat de ma commande "/sbin/ifconfig":

![](Image/image.png)

2) Voici le resultat de la commande "/sbin/route -n"

![](Image/image-1.png)

3) Et ici voici le résultat de la commande suivante "cat /etc/resolv.conf".On observera que nous pouvons retrouver l'adresse IP du nom de notre serveur le notre étant donc égal à 127.0.0.53
* ![](Image/image-2.png)

4) Voilà à quoi ressemble le fichier ping.pcap a son ouverture avec Wireshark

![](Image/image-3.png)

5) Voici à quoi ressemble le contenu brut d'un tram selectionné visible dans la partie du bas. On notera que j'ai selectionné le serveur  10.0.2.3

![](Image/image-4.png)

6) L'adresse ETHERNET destinée à la requête ARP emise par la machine client est la suivante:'ff.ff.ff.ff.ff.ff' soit l'adresse de broadcast.

* On peut supposer que l'on utilise l'adresse de diffusion(broadcast) dans les requêtes ARP pour que toutes les machines sur le réseau puissent entendre la question posée. Et dans ce cas, si l'une d'entre elles a la réponse, a la question, elle peut y répondre. 

7) Le protocol de transport utilisé pour les échanges de DNS est le protocole "UDP"(user datagram protocol), on peut le voir ici:

![](Image/image-5.png) 

On obtient donc l'adresse IP de la machine 'google' qui est la suivante:
"172.217.19.132", que l'on peut voir ici:

![](Image/image-6.png)
![](Image/image-12.png)

8) Effectivement, on peut voir de par cette capture d'écran que ARP cherche non pas l'adresse IP de 'google' mais plutôt l'adresse IP nommé '10.0.2.2'. On peut en déduire que cette adresse IP sert de passerelle(routeur) pour pouvoir accèder à 'google'.
Cette adresse IP a la responsabilité de faire le routage du trafic vers la destination finale.

* On observe donc que dans la trame 7, l'adresse Ethernet de source utilisée est la suivante:

![](Image/image-7.png)
(52:54:00:12:34:56)

* On observe également que l'adresse Ethernet de destination utilisée pour la trame 7 est celle de la source de la trame 6, soit:

![](Image/image-8.png)
(52:55:0a:00:02:02)

On pourra noter que l'adresse source de la trame 7 est celle de la destination de la trame 6.

9) On observe que la valeur du champs type dans l'en-tête ICMP est en IPv4, comme nous pouvons le voir ici:

![](Image/image-9.png)
![](Image/image-10.png)

On observe que dans l'en-tête ICMP de la trame 7 on obtient la valeur 8 pour l'info echo(ping) request avec la valeur 0 pour l'info(ping) reply dans la trame 8.

## 2nd Partie:

10) Voici à quoi ressemble le fichier "http.pcap" sur Wireshark:

![](Image/image-11.png)

11) On peut voir que dans l'en-tête TCP le port source est égal à "37090" avec le port de destination qui lui est égal à "80". On peut supposer que le flag SYN correspond à la syncronisation entre les deux ports, la machine source (adresse IP 10.0.2.15) souhaite établir une nouvelle connexion TCP avec la machine de destination (adresse IP 208.97.177.124) sur le port 80.

![](Image/image-13.png)

12) On peut observer que d'une part dans la trame 10, on a la requête GET HTTP qui contient le message envoyé par le client, et que de l'autre on a la trame 12, qui est la réponse du serveur à la requête GET HTTP. On notera que cette réponse redirige vers text.html.

13) Dans la trame 10, l'en-tête de la requête HTTP, contient la requête suivante"GET/HTTP/1.1". On peut observer que:
* User-Agent= Wge/1.20.1
* Host= perdu.com
* Connection= Close

On pourra donc noter que l'user-agent correspond au naviguateur de l'utilisateur qui effectue la requête HTTP, le host correspond au serveur auquel on sera héberger suite à la requête HTTP. Et enfin le Connection, correspond à la connection HTTP qui sera defini suite à la demande HTTP.

![](Image/image-14.png)

14) Effectivement, on peut voir que à la trame 12, nous avons la réponse à notre requête HTTP GET, qui est positive étant donné que l'on a un code 200 à l'inverse d'un code 404(qui est un code d'erreur).

![](Image/image-15.png)

15) 
* On peut voir que dans le champs serveur on a obtenu le contenu "Apache". J'en conclus donc l'on se trouve sur le serveur Apache. 

![](Image/image-16.png)

* On peut voir que dans le champs content-length est égal à 204. J'en conclus donc que la longueur du contenu est de 204 octets.

![](Image/image-17.png)

* On peut voir que dans le champs content-type est égal à "text/html". J'en conclus que le type du contenu renvoyé est en HTML.

![](Image/image-18.png)

16) Effectivement dans la partie "Line-based text data: text/html" on peut voir le contenu de texte HTML que l'on a obtenu suite à la requête GET HTTP envoyer. On peut le voir ci-dessous:

![](Image/image-19.png)
![](Image/image-20.png)

17) Voici ce que ça donne lorsque l'on fait suivre les trames TCP de 7 à 16:

![](Image/image-21.png)


# TP 4

1) Voici un resumer de la configuration qui est à faire en premier lieu:

![](image.png)
![](image-1.png)
![](image-2.png)

2) Voici ce qu'affiche la commande de voisinage de immortal lorsque je ping un lien entre les terminaux grave et opeth

![](image-3.png)

Commande réaliser:
* "ping 192.168.0.2" dans grave
* "tcdump -i eth0" dans immortal

3) Voici ce quoi se passe lorsque l'on applique cette commande lors du processus:

![](image-4.png)

## Prise en main de Scapy(youpi haha!)

4) Avant toute chose voilà ce que l'on obtient lorsque tape Scapy3 dans le terminal de "grave" 
![](image-5.png)

5) Voici ce que l'on obtient à la réalisation de ces commandes :
![](image-6.png)

6) Voici ce que cela doit donner:

![](image-7.png)
![](image-8.png)

On créer donc à l'aide de la commande "nano" un fichier python qui réalise exactement le même programme qui celui vu précèdemment.

### Ping avec Scapy

7) Voici ce que m'affiche le resultat du programme compris dans le fichier ping.py:

![](image-9.png)

On notera donc que la commande "sr1(ping)" consiste à retranscrire toutes les informations de la source.
En resumer, la commande IP(dst) sert à afficher les informations de la destination tandis que la commande "sr1(IP(dst))" renvoie toutes les informations de la source.

8) *Rappeler le fonctionnement du protocole d'ARP!!!*

Nous n'oublions pas que ARP est comme GET c'est à dire une requête et une réponse.

* Voici qui se passe si l'on tente de faire cela sur le terminal "grave":
![](image-10.png) 

* Cela ne marche pas car grave n'as pas l'adresse physique du broadcast en revanche si l'on fait cela depuis syl par exemple voici ce que l'on obtient:
![](image-11.png)

* Enfin on peut test cela sur le terminal de "immortal", mais pour cela il faudrait rajouter cela ",iface="eth1""

## UDP

9) Voici divers captures d'écran qui retrace les différentes chose à faire lors de cette activité:
* ![](image-12.png)
* ![](image-13.png)
* ![](image-14.png)

*a verifier*

## SYN SCAN

