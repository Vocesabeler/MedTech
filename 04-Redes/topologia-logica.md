# Topologia lógica — MedTech

Os roteadores das filiais comunicam-se com a matriz pelos dois túneis IPsec sobre a Internet. A VLAN 40 da matriz concentra os serviços; a VLAN 70 tem acesso somente à Internet.

| Unidade | VLAN | Uso | Sub-rede | Gateway |
|---|---:|---|---|---|
| Matriz — São Paulo (SP) | 10 | ADM (corporativa/Wi-Fi) | `10.10.10.0/26` | `10.10.10.1` |
| Matriz — São Paulo (SP) | 20 | OPE (operação/estoque) | `10.10.20.0/27` | `10.10.20.1` |
| Matriz — São Paulo (SP) | 30 | TI | `10.10.30.0/28` | `10.10.30.1` |
| Matriz — São Paulo (SP) | 40 | Servidores | `10.10.40.0/28` | `10.10.40.1` |
| Matriz — São Paulo (SP) | 50 | Impressoras | `10.10.50.0/28` | `10.10.50.1` |
| Matriz — São Paulo (SP) | 60 | IoT | `10.10.60.0/29` | `10.10.60.1` |
| Matriz — São Paulo (SP) | 70 | Visitantes | `10.10.70.0/26` | `10.10.70.1` |
| Matriz — São Paulo (SP) | 99 | Gerência | `10.10.99.0/28` | `10.10.99.1` |
| Filial — Campinas (SP) | 10 | ADM (corporativa/Wi-Fi) | `10.11.10.0/27` | `10.11.10.1` |
| Filial — Campinas (SP) | 20 | OPE (operação/estoque) | `10.11.20.0/28` | `10.11.20.1` |
| Filial — Campinas (SP) | 50 | Impressoras | `10.11.50.0/29` | `10.11.50.1` |
| Filial — Campinas (SP) | 70 | Visitantes | `10.11.70.0/27` | `10.11.70.1` |
| Filial — Campinas (SP) | 99 | Gerência | `10.11.99.0/29` | `10.11.99.1` |
| Filial — Santos (SP) | 10 | ADM (corporativa/Wi-Fi) | `10.12.10.0/27` | `10.12.10.1` |
| Filial — Santos (SP) | 20 | OPE (operação/estoque) | `10.12.20.0/28` | `10.12.20.1` |
| Filial — Santos (SP) | 50 | Impressoras | `10.12.50.0/29` | `10.12.50.1` |
| Filial — Santos (SP) | 70 | Visitantes | `10.12.70.0/27` | `10.12.70.1` |
| Filial — Santos (SP) | 99 | Gerência | `10.12.99.0/29` | `10.12.99.1` |

## Enlaces e serviços

- São Paulo ↔ Campinas: `10.255.0.0/30`.
- São Paulo ↔ Santos: `10.255.0.4/30`.
- Matriz, VLAN 40: DNS/AD `10.10.40.3`, ERP `10.10.40.4`, PostgreSQL `10.10.40.5`, arquivos/impressão `10.10.40.6`, Zabbix `10.10.40.7` e NAS `10.10.40.8`.
- VLAN 60: reserva para gateway IoT futuro. O Arduino do protótipo funciona localmente.

[Diagrama lógico em PNG](imagens/topologia-logica.png) · [Diagrama editável em Draw.io](topologia-logica.drawio)
