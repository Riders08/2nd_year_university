#!/usr/bin/python3
import socket
import sys

s_client = socket.socket(socket.AF_INET , socket.SOCK_STREAM )
host = ""
port = int(sys.argv[1])
s_client.connect((host,port))
while True:
    line = sys.stdin.readline()
    s_client.sendall(line.encode("utf-8"))
    data =s_client.recv(1024)
    #print(data.decode("utf-8"),end="")
    if line == "\n":
        s_client.close()
        break
s_client.close()
    
    