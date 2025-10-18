#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <arpa/inet.h>
#include <sys/socket.h>
#include <unistd.h>

void port_scan(const char *ip, int start_port, int end_port) {
    struct sockaddr_in target;
    int sock;
    int port;

    // Configurar endereço IP do alvo
    target.sin_family = AF_INET;
    target.sin_addr.s_addr = inet_addr(ip);

    printf("Iniciando o port scan em %s de %d a %d\n", ip, start_port, end_port);

    for (port = start_port; port <= end_port; port++) {
        // Criar socket
        sock = socket(AF_INET, SOCK_STREAM, 0);
        if (sock < 0) {
            perror("Erro ao criar socket");
            exit(1);
        }

        // Configurar porta do alvo
        target.sin_port = htons(port);

        // Tentar conectar
        if (connect(sock, (struct sockaddr *)&target, sizeof(target)) == 0) {
            printf("Porta %d: ABERTA\n", port);
        }

       close(sock);  // Fechar o socket
    }

    printf("Port scan concluído.\n");
}

int main(int argc, char *argv[]) {
    if (argc != 4) {
        printf("Uso: %s <IP> <porta_inicial> <porta_final>\n", argv[0]);
        return 1;
    }

    const char *ip = argv[1];
    int start_port = atoi(argv[2]);
    int end_port = atoi(argv[3]);

    if (start_port < 1 || end_port > 65535 || start_port > end_port) {
        printf("Por favor, forneça um intervalo válido de portas (1-65535).\n");
        return 1;
    }

    port_scan(ip, start_port, end_port);

    return 0;
}

