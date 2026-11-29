# Projeto de Infraestrutura Computacional — MedTech Distribuidora Ltda.

Empresa fictícia de distribuição de materiais e produtos hospitalares. **Cenário A:** matriz em São Paulo (30 colaboradores) e filiais em Campinas (10) e Santos (10), **total de 50 colaboradores e 50 estações**. Horário: seg–sex 8h–18h, sáb 8h–12h.

| Unidade | Pessoas | ADM | OPE | ESP |
|---|---:|---:|---:|---:|
| Matriz — São Paulo | 30 | 18 | 8 | 4 |
| Campinas | 10 | 4 | 6 | 0 |
| Santos | 10 | 4 | 6 | 0 |
| **Total** | **50** | **26** | **20** | **4** |

## Como consultar
Comece por `01-Empresa` e siga as pastas 02 a 05. Em cada uma, abra a planilha ou o documento principal indicado.

| Pasta | Conteúdo | Arquivo principal |
|---|---|---|
| `01-Empresa/` | Empresa, estrutura e tabela-mestra de quantidades | `tabela-mestra.xlsx` |
| `02-Arquitetura/` | Levantamento, 3 perfis de PC, compatibilidade, servidor/RAID/nobreak, orçamento, comparação | `inventario-e-orcamento.xlsx` |
| `03-Sistemas-Operacionais/` | Matriz de sistemas, serviços, grupos e permissões, segurança, backup e licenças | `matriz-de-sistemas.xlsx` |
| `04-Redes/` | Plantas, topologias, VLANs, IPv4, Wi-Fi, portas, cabeamento e orçamento | `plano-ipv4.xlsx`, `imagens/` |
| `05-IoT/` | Código, circuito, testes e link do Tinkercad | `codigo.ino` |
| `07-Referencias/` | Fontes consultadas e data | `fontes-consultadas.md` |

## Resumo técnico
- **Arquitetura:** PERFIL-ADM (26) e PERFIL-OPE (20): Ryzen 5 5600GT, MSI A520M-A PRO, 16 GB DDR4-3200, NVMe 500 GB. PERFIL-ESP (4): Ryzen 7 5700G, MSI B550M PRO-VDH WIFI, 32 GB, NVMe 1 TB, 2 monitores. Servidor Dell PowerEdge T160 (Xeon E-2434, 64 GB ECC) com RAID 1 (SSD 2×960 GB e HDD 2×4 TB), NAS de backup e nobreak 1500 VA.
- **Sistemas:** Ubuntu Desktop 24.04 LTS nas estações; Proxmox VE 9.x com 5 VMs Ubuntu Server 24.04 LTS (Samba AD/DNS/RADIUS, Odoo 18, PostgreSQL 16, Samba/CUPS, Zabbix 7.0); backup 3-2-1 (RPO 4 h banco / 24 h arquivos; RTO 8 h ERP / 24 h arquivos).
- **Redes:** VLANs 10, 20, 30, 40, 50, 60, 70 e 99; blocos 10.10/10.11/10.12; VPN IPsec; Wi-Fi 6 com SSIDs Corp (802.1X) e Guest; 63 pontos de rede; 5 APs.
- **IoT:** Arduino Uno R3 + TMP36 + 3 LEDs + 3 × 220 Ω. Verde < 28 °C; amarelo de 28 a < 32 °C; vermelho ≥ 32 °C. Pinos D8, D9, D10 e A0. Testes: 24, 29 e 35 °C.
- **Custo total estimado:** ver `02-Arquitetura/inventario-e-orcamento.xlsx` (separa o que foi cotado em loja do que é estimativa).

## Internet das Coisas
- [Esquema de montagem](05-IoT/circuito-esquema.png)
- [Código Arduino](05-IoT/codigo.ino)
- [Tabela de testes e verificação do código](05-IoT/testes.md)
- [Capturas da simulação](05-IoT/evidencias/)
- [Circuito no Tinkercad](https://www.tinkercad.com/things/19f4pIK2Sxm-tinkercardmedtech)

## Arquivos de rede
- [Quadro da topologia lógica com VLANs, sub-redes, gateways e túneis](04-Redes/topologia-logica.md)
- [Topologia física no Packet Tracer](04-Redes/MedTech_Topologia_Fisica.pkt)
- Plantas: [Matriz](04-Redes/imagens/planta-matriz.png), [Campinas](04-Redes/imagens/planta-campinas.png), [Santos](04-Redes/imagens/planta-santos.png)
- Topologias: [Física](04-Redes/imagens/topologia-fisica.png) e [lógica](04-Redes/imagens/topologia-logica.png)
- [Plano IPv4](04-Redes/plano-ipv4.xlsx) e [conferência de rede](04-Redes/testes-e-validacao.md)

## Links técnicos
- **Repositório:** https://github.com/Vocesabeler/MedTech.git

- **Repositório:** https://www.tinkercad.com/things/19f4pIK2Sxm-tinkercardmedtech?sharecode=bNqwxwhuvV-GDnKtLYFZaOM4QUS4B8hguuEuBWK5JuQ

- **Repositório:**https://youtu.be/Wx_YlGKYsVc

Ferramentas: Excel, Draw.io, Tinkercad, GitHub. Última atualização: 27/11/2026.
Privacidade: este repositório não contém nomes, RAs, e-mails, Word identificado ou o PDF entregue.
