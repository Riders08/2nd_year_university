#!/usr/bin/python3
import socket
import select
import sys

try:
    # Création du serveur
    s_chat = socket.socket(socket.AF_INET6, socket.SOCK_STREAM)
    s_chat.setsockopt(socket.SOL_SOCKET, socket.SO_REUSEADDR, 1)
    host = ""
    port = 7777
    s_chat.bind((host, port))
    s_chat.listen(1)  
    l = [s_chat]
    clients = {s_chat: 'server'}
    print('Welcome to Chat Server')

    while True:
        lecture_serveur, _, _ = select.select(l, [], [])
        for element in lecture_serveur:
            if element == s_chat:
                connection,address = element.accept()
                l.append(connection)
                print('client connected',f'"{address[0]}:{address[1]}"')
                clients[connection] = None  # Initialisation du client sans pseudo pour eviter le problème du NAMES
            else:
                data = element.recv(1500)
                address = element.getpeername()
                if not data:
                    if element in clients:
                        nick = clients[element]
                        """if nick:"""
                        del clients[element]
                        print(f'client disconnected "{nick}"')
                    l.remove(element)
                    element.close()
                else:
                    message = data.decode("utf-8")
                    parts = message.split()
                    command = parts[0]
                    port_client =address[1]
                    address =address[0]
                    address =str(address) + ":" + str(port_client)
                    msg = message.split(' ', maxsplit=1)
                    if len(msg) > 1:
                        msg = msg[1]
                    else:
                        msg = ""
                    #definition des différentes commandes
                    if command== "MSG":
                        msg = " ".join(parts[1:])
                        for client in l:
                            if client != s_chat and client != element:
                                nick = clients[element]
                                client.sendall(f"[{nick}] {msg}\n".encode("utf-8"))
                    elif command== "NICK":
                        if len(parts) < 2:
                            element.sendall("Usage: NICK <nickname>\n".encode("utf-8"))
                        else:
                            nick = " ".join(parts[1:])
                            clients[element] = nick
                            print(f'client "{element.getpeername()[0]}:{element.getpeername()[1]}" => "{nick}"')
                    elif command== "NAMES":
                        if len(parts) > 1:
                            element.sendall("Usage: NAMES (No additional message allowed)\n".encode("utf-8"))
                        else:
                            client_list = [clients[client] for client in clients if client != s_chat and clients[client] is not None]
                            names = " ".join(client_list)
                            element.sendall(f"[server] {names}\n".encode("utf-8"))
                    elif command == "BYEBYE":
                        if len(parts) < 2:
                            element.sendall("Usage: BYEBYE <message>\n".encode("utf-8"))
                        else:
                            message_fin = " ".join(parts[1:])
                            nick = clients[element]
                            finish = f"[{nick}] {message_fin}\n"
                            for client in l:
                                if client != s_chat and client != element:
                                    client.sendall(finish.encode("utf-8"))
                            print(f'client disconnected "{nick}"')
                            del clients[element]
                            l.remove(element)
                            element.close()
                    elif command == "REMOVE":
                        if len(parts) <3:
                            element.sendall("Usage: REMOVE <nickname> <message>\n".encode("utf-8"))
                        else:
                            target_nick = parts[1]
                            target_message = " ".join(parts[2:])
                            for client_socket,client_nick in clients.items():
                                if client_nick ==target_nick and client_socket != element:
                                    nick = clients[element]
                                    message = f"[{nick}] {target_message}\n"
                                    client_socket.sendall(message.encode("utf-8"))
                                    client_socket.close()
                                    l.remove(client_socket)
                                    print(f'client disconnected "{target_nick}"')
                    else:
                        nick = clients[element]
                        response = f"[{nick}] invalid command\n"
                        element.sendall(response.encode("utf-8"))

except socket.error as e:
    print("Error socket:", e)
    sys.exit(1)
except ConnectionError as e:
    print("Error connexion:", e)
    sys.exit(1)
