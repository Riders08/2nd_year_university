#!/usr/bin/python3
import socket
import sys
import threading

def receive_data():
    while True:
        data = s_client.recv(1024)
        if not data:
            print("La connexion a été fermée par le serveur.")
            break
        print("Serveur:", data.decode("utf-8"))

def read_input_and_send():
    while True:
        line = input()
        s_client.sendall(line.encode("utf-8"))
        if line.strip() == "exit":
            s_client.shutdown(socket.SHUT_WR)  # Ferme l'envoi de données
            s_client.close()
            break


receive_thread = threading.Thread(target=receive_data)
receive_thread.daemon = True
receive_thread.start()


s_client = socket.socket(socket.AF_INET , socket.SOCK_STREAM )
host = ""
port = int(sys.argv[1])
s_client.connect((host,port))
