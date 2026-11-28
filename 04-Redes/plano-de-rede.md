# Plano de rede — MedTech

- **Locais:** matriz (SP, 18 × 12 m, 30 postos) e filiais Campinas e Santos (12 × 8 m, 10 postos cada).
- **Topologia:** Internet → firewall MikroTik RB5009 por unidade → switch gerenciável (trunk 802.1Q 1 GbE) → estações, impressoras e APs. VPN IPsec hub-and-spoke: matriz ↔ Campinas e matriz ↔ Santos.
- **Arquivos:** `imagens/planta-*.png`, `imagens/topologia-fisica.png`, `imagens/topologia-logica.png` (originais editáveis em `.drawio`).
- **VLANs/IPv4:** `vlans-e-acessos.xlsx` e `plano-ipv4.xlsx` (blocos 10.10/10.11/10.12, VLAN no 3º octeto, túneis 10.255.0.0/30 e 10.255.0.4/30; verificação de sobreposição aprovada).
- **Equipamentos, portas, cabeamento e orçamento:** `inventario-e-dimensionamento.xlsx`.
- **IoT:** a VLAN 60 e a regra para o Zabbix preveem um gateway de rede em implantação futura. O Arduino simulado exibe a leitura no Monitor Serial.
- **Pontos de rede:** matriz 37 (30 estações + 4 impressoras + 3 APs), Campinas 13, Santos 13 = 63.
- **Topologia física em Packet Tracer:** [MedTech_Topologia_Fisica.pkt](MedTech_Topologia_Fisica.pkt).
- **Quadro lógico:** [topologia-logica.md](topologia-logica.md).
