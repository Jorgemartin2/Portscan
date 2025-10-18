# 🔍 Port Scanner (C)

Scanner simples de portas TCP escrito em C. Tenta conectar em cada porta do intervalo especificado e indica quais portas estão abertas.

## ▶️ Como compilar
```bash
gcc portscan.c -o portscan
```

## ▶️ Como executar
```bash
./portscan <IP> <porta_inicial> <porta_final>
# Exemplo:
./portscan 192.168.1.10 1 1024
```

## 🧾 Saída esperada
- Imprime quais portas do intervalo estão **ABERTAS**.
- Mensagens de erro em caso de falha na criação de socket ou uso inválido.

## ✅ Requisitos
- Sistema Unix-like (Linux, macOS) com suporte a sockets.
- Compilador C (GCC, clang).

## ⚠️ Avisos importantes
- Executar port scans em sistemas sem autorização pode ser ilegal ou violar políticas de uso. Use apenas em ambientes que você administra ou com permissão explícita.
- Este scanner é básico — não faz varredura paralela, timeouts configuráveis nem detecção avançada. Para uso em produção, considere melhorias (threads, limites de timeout, relatórios).

## ✨ Melhorias sugeridas
- Adicionar timeouts para `connect()` (uso de sockets não bloqueantes ou `setsockopt` com SO_SNDTIMEO / SO_RCVTIMEO).
- Paralelizar com threads para acelerar a varredura.
- Validar formato do IP com `inet_pton()` e fornecer mensagens de erro mais detalhadas.
- Adicionar opção de salvar o resultado em arquivo (CSV ou TXT).
- Implementar limites de taxa para evitar sobrecarregar a rede.

## 👤 Autor
Desenvolvido por **[Jorge Martin]**
