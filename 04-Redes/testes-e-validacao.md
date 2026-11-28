# Validação e conferência cruzada

## Conferência quantitativa (feita)
| Item | Empresa | Arquitetura | Sistemas | Redes | Resultado |
|---|---:|---:|---:|---:|---|
| Colaboradores | 50 | 50 postos | 50 contas/licenças | 50 estações cabeadas | OK |
| Matriz / Campinas / Santos | 30/10/10 | 30/10/10 | 30/10/10 | 30/10/10 | OK |
| Impressoras | 8 (4 laser + 4 térmicas) | 8 | filas CUPS 8 | 8 pontos/IPs | OK |
| Pontos de rede | — | — | — | 63 = 50 + 8 + 5 APs | OK |
| Portas do switch (usadas/total) | — | — | — | 41/48, 14/24, 14/24 | OK (reserva ≥ 14%) |
| Sub-redes sem sobreposição | — | — | — | 20 verificadas (18 VLANs + 2 enlaces /30) | OK |

## Validação de IPv4
A conferência de IPv4 comparou as 20 redes em pares e validou gateways, broadcasts, capacidade, 34 endereços estáticos e ausência de conflito entre os estáticos e os pools DHCP.
