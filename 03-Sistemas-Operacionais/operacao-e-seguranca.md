# Operação e segurança

| Tema | O quê | Responsável | Frequência | Como verificar |
|---|---|---|---|---|
| Atualizações | `unattended-upgrades` de segurança nas estações; patches testados em 2 estações-piloto antes de liberar | TI-SUPORTE | Mensal (críticas em até 7 dias) | Relatório do Zabbix de pacotes pendentes |
| Servidor/VMs | Atualizar VMs fora do horário (sáb. 12h) com snapshot prévio | TI-ADMIN | Mensal | Log de manutenção e snapshot registrado |
| Antimalware | ClamAV (varredura semanal) + agente Wazuh para detecção | TI-SUPORTE | Contínuo | Painel Wazuh/Zabbix |
| Firewall | Política deny-by-default entre VLANs, regras da matriz de acessos | TI-ADMIN | Revisão trimestral | Exportar regras e comparar com `vlans-e-acessos.xlsx` |
| Criptografia | LUKS nos discos das estações; TLS no ERP; backup externo criptografado; VPN IPsec IKEv2 | TI-ADMIN | Na implantação | Teste de montagem e certificados válidos |
| Logs | Syslog de firewall, switches, AD, ERP e backups em VM-MON01; retenção de 12 meses | TI-ADMIN | Contínuo | Verificar volume diário e alertas |
| Contas administrativas | Contas nominais separadas (`adm.nome`), MFA (TOTP), sem uso diário, auditoria | TI-ADMIN | Revisão trimestral | Lista de membros de GG-TI-ADMIN |
| Entrada de funcionário | Conta nominal, grupo do setor, estação e treinamento | RH + TI-SUPORTE | Sob demanda | Checklist assinado |
| Saída de funcionário | Desativar conta e Wi-Fi no mesmo dia, recolher estação e revogar acessos ao ERP | RH + TI-SUPORTE | Sob demanda | Conta desabilitada no AD e log |
| Senhas | Mínimo de 12 caracteres, bloqueio após 5 tentativas | TI-ADMIN | Política de domínio | Relatório de política |
| Visitantes | Somente SSID MedTech-Guest isolado (VLAN 70) | TI-SUPORTE | Contínuo | Teste de isolamento |
