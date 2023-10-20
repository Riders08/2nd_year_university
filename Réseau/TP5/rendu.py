#!/usr/bin/python3
import socket
import select
import sys

try:
    # Création de la socket serveur
    s_echo = socket.socket(socket.AF_INET6, socket.SOCK_STREAM)
    s_echo.setsockopt(socket.SOL_SOCKET, socket.SO_REUSEADDR, 1)
    host = ""
    port = 7777

    # Liaison de la socket serveur
    s_echo.bind((host, port))
    s_echo.listen(5)  # Attente de connexions

    l = [s_echo]  # Liste des sockets clientes, en incluant la socket serveur

    print("Serveur en attente de connexions...")

    while True:
        readable, _, _ = select.select(l, [], [])

        for sock in readable:
            if sock == s_echo:
                # Nouveau client
                connection, address = sock.accept()
                l.append(connection)
                print("Nouvelle connexion de", address)
            else:
                # Données reçues d'un client
                data = sock.recv(1024)
                if not data:
                    print("Client déconnecté")
                    l.remove(sock)
                    sock.close()
                else:
                    print("Reçu:", data.decode("utf-8"))
                    sock.sendall(data)

except socket.error as e:
    print("Erreur de socket :", e)
    sys.exit(1)
except ConnectionError as e:
    print("Erreur de connexion :", e)
    sys.exit(1)
