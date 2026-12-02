import socket
#网编入门案例:服务器端给客户端发送一句话消息，客户端给出回执
#步骤：
# 1.创建socket对象
# 2.绑定IP地址和端口号
# 3.设置最大监听数
# 4.等待客户端连接
# 5. 给客户端发送消息
# 6.接受客户端信息并打印
# 7.释放资源

sever_socket = socket.socket(socket.AF_INET,socket.SOCK_STREAM)
sever_socket.bind('127.0.0.1',10086)
sever_socket.listen(5)
accept_socket,client_info = sever_socket.accept()
accept_socket.send(b"Hello World")#加个b转为二进制
data = accept_socket.recv(1024).decode('UTF-8')
print(data)
accept_socket.close()
#端口号的复用
#参1:当前套接字对象
#参2:选项名
#参3:该选项的值
sever_socket.setsockopt(socket.SOL_SOCKET,socket.SO_REUSEADDR,True)


