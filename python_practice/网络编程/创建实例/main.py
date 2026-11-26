import socket

#创建socket对象
#参1:Address Family(IPV4 or IPV6),AF_INET为IPV4，AF_INER6为IPV6
#参2:socket type即协议类型,SOCK_STREAM(TCP),SOCK_DGRAM(UDP)
socket_obj = socket.socket(socket.AF_INET,socket.SOCK_STREAM)