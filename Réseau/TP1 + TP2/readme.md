# TP 1: INTERFACES Réseau et adresse IP 

1) On peut voir dans l'interface eth0 on a comme IPv4 et IPv6 suivants:
 * 10.0.207.19
 * 2001:660:6101:800:207::19 

En revanche pour l'interface lo on a comme IPv4 et IPv6 les adresses suivantes:

*  127.0.0.1
*  ::1

![](Images%20ScreenShots20TP1&2/image.png)

2) Effectivement on peut voir avec la commande "ip adress ls" on a une version lisible et plus explicite des adresses IP de ces deux interfaces. 

![](image-1.png)

3) Voici le resultat de la commande "$ ipcalc l_adresse_ip/la_taille_du_prefixe"
* Pour eth0 suivi de lo

![](image-2.png) 

![](image-3.png) 

* Pour commencer on peut observer que contrairement à eth0, le lo a pour particularité d'avoir la même adresse IP que le HOSTMIN. On peut donc en conclure que cette adresse correspond à celle de la machine sur laquelle je me situe.


4) Effectivement, on peut observer que le MTU de ces deux interfaces ne sont pas les mêmes(9000 pour eth0 et 65536 pour lo)

![](image-copy.png)

* À noter que la différence entre les MTU des deux interfaces est due au fait que l'eth0 est l'interface réseau et lo pour l'interface locale

5) Voici l'application de la commande "ping" :

 ![](image-4.png)

 ![](image-5.png)

 ![](image-6.png)

# 2 Netcat & Netstat

1) On peut voir ici que ce qui est surligner sur le terminal de gauche est le resultat de ma commande effectué sur mon autre terminal de commande.

 ![](image-7.png)

Note:(grep est une commande qui représente l'équivalent du CRTL+F)

2) Voici quelques captures d'écran qui résultent des questions demandés dans cette partie :

![](image-8.1.png)
![](image-8.2.png)
![](image-8.3.png)
![](image-9.2.png)
![](image-9.3.png)

# 3 Protocole ARP

1) Voici une capture d'ecran de mes commandes réaliser afin de pouvoir visualiser les activités de la machine voisine compris sur le même réseau.

![](image-10.png)

2) On observera ici que l'adresse du routeur est bien compris ici:

![](image-12.png)

3) Voilà ce que cela donne pour un cas où la machine est déjà connecté:

![](image-13.png)

Voici à contrario ce que celà produit lorsque l'on parle d'une machine non connecté:

 ![](image-16.png)

On notera que si on réessaye de taper "/sbin/ifconfig" dans le terminal alors la machine que l'on a essayé "d'appeler" est maintenant présent dans la liste mais étant donc incomplète.
 
![](image-18.png)

4) Voici le résultat de la commande "ip neigh ls",voici l'adresse de mon voisin en IPV6

![](image-14.png)

5) On obtient ça pour la commande ping -4 8.8.8.8 :

![](image-15.png)

Voilà ce que celà donne pour 10.0.252.4 :

![](image-17.png)

Ces deux adresses ne sont pas compris dans la liste des machines connectées car d'une part l'adresse 8.8.8.8 est l'adresse IP publique appartenant à Google Public DNS, et de l'autre, l'adresse IP "10.0.252.4" appartient à une plage d'adresses IP privées ce qui justifie le "time to live exceeded",hors la liste des machines connectées sont celles qui font parties du réseau local et donc n'affiche pas celle qui sont depuis "l'extérieur" telle que celle de google ou encore les adresses privés.


# 4 RESOLUTION DE NOMS (DNS)

1) Voici à quoi ressemble le fichier ect/resolv.conf:

![](image-8.png) 

On peut supposer que s'il y a plusieurs adresses IP, c'est pour divers objectifs telles que pour la performance ou encore l'accessibilité à un réseau précis selon le lieu. 

2) On observe que si je tape "http://www" alors le navigateur web me redirige sur "https://www.emi.u-bordeaux.fr/"

![](image-9.png)

3) 
![](image-26.png)
4) Voici le résultat que l'on obtient lorsque l'on réalise ces commandes et que l'on applique cela avec Yahoo.com



# 5 Services au CREMI : LDAP & NFS

1) On peut effectivement observer qu'il y a plusieurs serveurs tels que dionysos,bromios ou encore cresus

![](image-29.png)

2) Voici les numéro de ports de ces services:

![](image-30.png)


3) Voici une capture d'écran qui montre ce qui se passe lorsque j'applique la commande "df ~":

![](image-31.png)

*******

# TP 2

## 1 Configuration d'un réseau local

1) Voici le resultat de la première commande réaliser :
Avant d'avoir inséré le login:

![](image-20.png)

Après avoir inséré le login( login étant égale à : "root"):

![](image-21.png)

2) Voilà le résultat de la commande "ifconfig -a" dans les terminaux suivants:

![](image-22.png)

On remarquera donc que les interfaces eth0 et lo. 

3) L'adresse du réseau est donc égal à 192.168.0.0 avec comme masque du réseau égal à 255.255.255.0. La plage de cette adresse IP de ce réseaux est donc de 254.

4) Voici le résultat de cette commande "ifconfig eth0 192.168.0.1/24 up" sur les terminaux suivants:

![](image-23.png)
![](image-24.png)

5) On peut donc voir de par cette capture d'écran que la configuration sur nos 4 terminals c'est bien passée :

![](image-25.png)

Le protocole de ping est en IPv4.

6) Voici ce qui ce passe lorsque je ping immortal depuis opeth:

![](image-26.1.png)
![](image-26.2.png)

7) Voilà ce qui arrive si je pinge une IP autre que celle configurer

![](image-27.png)

On peut donc observer que la destination demandée est introuvable.

8) Voilà divers images que réprésentent l'activité demandées:

![](image-28.png)

On observe donc que cela ne marche pas. J'essaye donc à présent de tester cela avec la commande donnée soit la même avec -b:

![](image-32.png)

On observe à présent que ces derniers attendent simplement .
Testons donc avec la commande donnée "sysctl net.ipv4.icmp_echo_ignore_broadcasts=0"

![](image-33.png)

Ici on observe enfin que tout marche et que les autres terminales sont liées aux broadcasts grâce à la commande réalisée précedèmment soit "ping -4 192.168.0.255 -b"

Enfin on observe ici que ducoup même après avoir fait cela si l'on ping de nouveau l'adresse de broadcast du réseau alors cela marche:

![](image-35.png)

9) Voici ce que cela donne: 

![](image-36.png)


10) Pour finir en cloturant ma session QemuNet, j'ai décidé de finir utilisant la méthode du CRTL-C sur le terminal utilisée à l'origine.

![](image-37.png)