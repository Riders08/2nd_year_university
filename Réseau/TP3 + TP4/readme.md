# TP 3

## 1er Partie:

1) Voici le résultat de ma commande "/sbin/ifconfig":
![](image.png)

2) Voici le resultat de la commande "/sbin/route -n"
![](image-1.png)

3) Et ici voici le résultat de la commande suivante "cat /etc/resolv.conf".On observera que nous pouvons retrouver l'adresse IP du nom de notre serveur le notre étant donc égal à 127.0.0.53
* ![](image-2.png)

4) Voilà à quoi ressemble le fichier ping.pcap a son ouverture avec Wireshark
![](image-3.png)

5) Voici à quoi ressemble le contenu brut d'un tram selectionné visible dans la partie du bas. On notera que j'ai selectionné le serveur  10.0.2.3
![](image-4.png)

6) L'adresse ETHERNET destinée à la requête ARP emise par la machine client est la suivante:'ff.ff.ff.ff.ff.ff' soit l'adresse de broadcast

On peut supposée que l'on procède ainsi pour divers raison tels que: verifier si l'adresse générique du réseau existe ou encore pour pouvoir envoyer un simple de message de contact pour confirmer une demande en particulier.
*A vérifier*

7) Le protocol de transport utilisé pour les échanges de DNS est le protocole "UDP"(user datagram protocol), on peut le voir ici:
![](image-5.png) 

On obtient donc l'adresse IP de la machine 'google' qui est la suivante:
"172.217.19.132", que l'on peut voir ici:
![](image-6.png)

8) Effectivement, on peut voir de par cette capture d'écran que ARP cherche non pas l'adresse IP de 'google' mais plutôt l'adresse IP nommé '10.0.2.3'. On peut en déduire que cette adresse IP sert de passerelle pour pouvoir accèder à 'google'.

On observe donc que dans la trame 7 l'adresse IP destination est celle de 'google' comme on peut le voir ainsi:
![](image-7.png)
On observe également que l'adresse Ethernet de destination utilisée pour la trame 7 est celle de la source de la trame 6, soit:
![](image-8.png)
On pourra noter que l'adresse source de la trame 7 est celle de la destination de la trame 6.

9) On observe que la valeur du champs type dans l'en-tête ICMP est en IPv4, comme nous pouvons le voir ici:
![](image-9.png)
![](image-10.png)

## 2nd Partie:

10) Voici à quoi ressemble le fichier "http.pcap" sur Wireshark:
![](image-11.png)

11) 