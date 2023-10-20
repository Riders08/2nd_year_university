#!/usr/bin/python3
import socket
import select
import sys

try:
    #definition 
    s_echo = socket.socket(socket.AF_INET6 , socket.SOCK_STREAM )
    s_echo.setsockopt(socket.SOL_SOCKET,socket.SO_REUSEADDR,1)
    host = ""
    port = 7777
    l=[]
    #connexion
    with s_echo as s:
        s.bind((host,port))
        s.listen(1)
        line = sys.stdin.readline()
        while select.select(l+[s],[],[]):
            print("=======test========")
            for element in l:
                if element==s:
                    connection,adress=s.accept()
                    print("!!!Connexion!!!")
                    l.append(element)
                else:
                    data = connection.recv(1500)
                    connection.sendall(data)
                    if  not data or line=="\n":
                        s.close()
                        l.remove(element)
                        break # conditions d'arrêt
                    else:
                        print(data.decode("utf-8"),end="")# Affiche la réponse du serveur
                connection.sendall(data)
            s.close()
            
            
except socket.error as e:
    print("Erreur de socket, c'est honteux!!!",e) 
    sys.exit(1)
except ConnectionError as e:
    print("Erreur de connection!!!",e)
    sys.exit(1)
    
    
    