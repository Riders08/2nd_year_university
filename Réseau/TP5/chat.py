#!/usr/bin/python3
import socket
import select
import sys

try:
    # Création du serveur
    s_echo = socket.socket(socket.AF_INET6 , socket.SOCK_STREAM )
    s_echo.setsockopt(socket.SOL_SOCKET,socket.SO_REUSEADDR,1)
    host = ""
    port = 7777
    s_echo.bind((host,port))
    s_echo.listen(1)
    l=[s_echo]
    print("=======Connection :========")
    while True:
        lecture_serveur, _, _=select.select(l,[],[])
        for element in lecture_serveur:
            if element==s_echo:
                connection,adress=element.accept()
                print("!!!Connexion!!!")
                l.append(connection)
                print("Connection réussi :",adress)
            else:
                data = element.recv(1500)
                if  not data:
                    print("Déconnection")
                    l.remove(element)
                    element.close()
                elif  data.split("")
                else:
                    print(data.decode("utf-8"),end="")
                    for i in l:
                        if i!=s_echo and i!=element:
                            i.sendall(data)
except socket.error as e:
    print("Erreur de socket, c'est honteux!!!",e) 
    sys.exit(1)
except ConnectionError as e:
    print("Erreur de connection!!!",e)
    sys.exit(1)
    
    
    