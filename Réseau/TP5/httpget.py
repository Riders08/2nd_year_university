#!/usr/bin/python3
import socket
import sys

try:
    s = socket.socket(socket.AF_INET , socket.SOCK_STREAM )
    #definition port/host
    host = sys.argv[1]
    port = 80
    #connexion
    s.connect((host,port))
    request = "GET / HTTP/1.1\r\n"  \
    "Host: " + host + "\r\n"    \
    "Connection: close\r\n\r\n"
    #conversion
    resultat=request.encode("utf-8")
    #envoie
    s.sendall(resultat)
    while True:
        data = s.recv(1024)
        if not data:
            break # conditions d'arrêt
        else:
            print(data.decode("utf-8"),end="")# Affiche la réponse du serveur

except socket.error as e:
    print("Erreur de socket!!!",e) 
    sys.exit(1)
except ConnectionError as e:
    print("Erreur de connection!!!",e)
    sys.exit(1)

s.close()



