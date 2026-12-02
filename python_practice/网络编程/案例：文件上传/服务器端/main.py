import socket

sever_socket = socket.socket(socket.AF_INET,socket.SOCK_STREAM)
sever_socket.bind('127.0.0.1',7854)
sever_socket.listen(5)
client_socket,client_Info = sever_socket.accept()

with open('file.txt') as file:
    while True:
        bys = client_socket.recv(8192)
        file.write(bys)

        if not bys:
            break

client_socket.close()