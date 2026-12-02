import socket

client_socket = socket.socket(socket.AF_INET,socket.SOCK_STREAM)

client_socket.connect('127.0.0.1',7854)

with open('src.txt') as src_f:
    while True:
        data = src_f.read(8192)
        client_socket.send(data)

        if not data:
            break

client_socket.close()