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
                else:
                    print(data.decode("utf-8"),end="")
                    element.sendall(data)
except socket.error as e:
    print("Erreur de socket, c'est honteux!!!",e) 
    sys.exit(1)
except ConnectionError as e:
    print("Erreur de connection!!!",e)
    sys.exit(1)
    
'''    
for client in l:
    if client != s_echo and client != connection:
        notification = f"Le client {adress[0]}:{adress[1]} s'est connecté.\n"
        client.sendall(notification.encode("utf-8"))
        
else:
    response = "Client non trouvé ou vous ne pouvez pas vous éjecter vous-même.\n"
    element.sendall(response.encode("utf-8"))
''' 

'''
while True:
        lecture_serveur, _, _ = select.select(l, [], [])
        for element in lecture_serveur:
            if element == s_echo:
                connection, adress = element.accept()
                l.append(connection)
                print('client connected', f'"{adress[0]}:{adress[1]}"')
            else:
                data = element.recv(1500)
                if not data:
                    déconnection = element.getpeername()
                    if element in clients:
                        nick = clients[element]
                        del clients[element]
                        print(f'client disconnected "{nick}"')
                    l.remove(element)
                    element.close()
                else:
                    message = data.decode("utf-8")
                    parts = message.split()
                    if parts[0] == "MSG":
                        if element in clients:
                            nick = clients[element]
                            msg = "[{}] {}".format(nick.strip(), ' '.join(parts[1:]) + "\n")
                            for client in l:
                                if client != s_echo and client != element:
                                    client.sendall(msg.encode("utf-8"))
                    elif parts[0] == "NICK":
                        nick = " ".join(parts[1:])
                        clients[element] = nick
                        print(f'client "{element.getpeername()[0]}:{element.getpeername()[1]}" => "{nick}"')
                    elif parts[0] == "NAMES":
                        liste = []
                        for nom in clients.values():
                            liste.append(nom.strip())
                        liste_noms ="[server] " + " ".join(liste) + "\n"
                        element.sendall(liste_noms.encode("utf-8"))
                    elif parts[0] == "BYEBYE":
                        message_fin = ' '.join(parts[1:]) + "\n"
                        if element in clients:
                            nick = clients[element]
                            finish = f"[{nick}] {message_fin}"
                            for client in l:
                                if client != s_echo and client != element:
                                    client.sendall(finish.encode("utf-8"))
                            print(f'client disconnected "{nick}"')
                        l.remove(element)
                        element.close()
                    elif parts[0] == "REMOVE":
                        nick = clients[element]
                        target_nick = parts[1]
                        target_message = " ".join(parts[2:]) + "\n"
                        for client_socket, client_nick in clients.items():
                            if client_nick.strip() == target_nick and client_socket != element:
                                message = f"[{nick}] {target_message}"
                                client_socket.sendall(message.encode("utf-8"))
                                l.remove(client_socket)
                                client_socket.close()
                        print(f'client disconnected "{target_nick}"')
                    else:
                        response = "invalid command\n"
                        element.sendall(response.encode("utf-8"))
'''

"""
#!/usr/bin/python3
import socket
import select
import sys

try:
    # Création du serveur
    s_echo = socket.socket(socket.AF_INET6, socket.SOCK_STREAM)
    s_echo.setsockopt(socket.SOL_SOCKET, socket.SO_REUSEADDR, 1)
    host = ""
    port = 7777
    s_echo.bind((host, port))
    s_echo.listen(1)
    l = [s_echo]
    clients = {}
    print('Welcome to Chat Server')
    while True:
        lecture_serveur, _, _ = select.select(l, [], [])
        for element in lecture_serveur:
            if element == s_echo:
                connection, adress = element.accept()
                l.append(connection)
                print('client connected', f'"{adress[0]}:{adress[1]}"')
            else:
                data = element.recv(1500)
                if not data:
                    déconnection = element.getpeername()
                    if element in clients:
                        nick = clients[element]
                        del clients[element]
                        print(f'client disconnected "{nick}"')
                    l.remove(element)
                    element.close()
                else:
                    message = data.decode("utf-8")
                    parts = message.split()
                    if parts[0] == "MSG":
                        if element in clients:
                            nick = clients[element]
                            msg = "[{}] {}".format(nick.strip(), ' '.join(parts[1:]) + "\n")
                            for client in l:
                                if client != s_echo and client != element:
                                    client.sendall(msg.encode("utf-8"))
                    elif parts[0] == "NICK":
                        nick = " ".join(parts[1:])
                        clients[element] = nick
                        print(f'client "{element.getpeername()[0]}:{element.getpeername()[1]}" => "{nick}"')
                    elif parts[0] == "NAMES":
                        liste = []
                        for nom in clients.values():
                            liste.append(nom.strip())
                        liste_noms ="[server] " + " ".join(liste) + "\n"
                        element.sendall(liste_noms.encode("utf-8"))
                    elif parts[0] == "BYEBYE":
                        message_fin = ' '.join(parts[1:]) + "\n"
                        if element in clients:
                            nick = clients[element]
                            finish = f"[{nick}] {message_fin}"
                            for client in l:
                                if client != s_echo and client != element:
                                    client.sendall(finish.encode("utf-8"))
                            print(f'client disconnected "{nick}"')
                        l.remove(element)
                        element.close()
                    elif parts[0] == "REMOVE":
                        nick = clients[element]
                        target_nick = parts[1]
                        target_message = " ".join(parts[2:]) + "\n"
                        for client_socket, client_nick in clients.items():
                            if client_nick.strip() == target_nick and client_socket != element:
                                message = f"[{nick}] {target_message}"
                                client_socket.sendall(message.encode("utf-8"))
                                l.remove(client_socket)
                                client_socket.close()
                        print(f'client disconnected "{target_nick}"')
                    else:
                        nick= clients[element]
                        response = f"[{nick}] invalid command\n"
                        element.sendall(response.encode("utf-8"))

except socket.error as e:
    print("Erreur de socket, c'est honteux!!!", e)
    sys.exit(1)
except ConnectionError as e:
    print("Erreur de connection!!!", e)
    sys.exit(1)
"""