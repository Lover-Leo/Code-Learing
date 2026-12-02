import socket
#网编入门案例:服务器端给客户端发送一句话消息，客户端给出回执
#步骤：
# 1.创建socket对象
# 2.连接IP地址和端口号
# 3.接受服务器端信息并打印
# 4.给服务器端发送消息
# 5. 释放资源

client_socket = socket.socket(socket.AF_INET,socket.SOCK_STREAM)
client_socket.connect('127.0.0.1',10086)
data = client_socket.recv(1024).decode('UTF-8')
print(f"收到了{data}")
client_socket.send("socket真的很有意思".encode("utf-8"))
client_socket.close()