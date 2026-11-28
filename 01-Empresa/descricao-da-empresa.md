# MedTech Distribuidora Ltda. — caracterização empresarial

## Identificação e atividade
A MedTech Distribuidora Ltda. é uma empresa fictícia do setor de distribuição de materiais e produtos hospitalares. Seu público-alvo são hospitais, clínicas, consultórios e estabelecimentos de saúde. A operação contempla recebimento de mercadorias, conferência, armazenamento, controle de lote/validade, processamento de pedidos, separação, expedição, faturamento e atendimento pós-venda.

**Cenário acadêmico:** matriz em São Paulo (SP), com filiais em Campinas (SP) e Santos (SP). **Porte considerado:** 50 colaboradores e 50 estações de trabalho, um posto por colaborador. **Funcionamento proposto:** segunda a sexta-feira, 08h–18h; sábado, 08h–12h; sem expediente regular aos domingos e feriados.

## Unidades e responsabilidades
| Unidade | Pessoas | Responsabilidade operacional |
|---|---:|---|
| Matriz — São Paulo | 30 | Administração central, RH, financeiro, comercial, TI, estoque e expedição |
| Filial — Campinas | 10 | Atendimento/vendas, estoque, conferência e expedição local |
| Filial — Santos | 10 | Atendimento/vendas, estoque, conferência e expedição local |
| **Total** | **50** | |

## Fluxo operacional
1. **Recebimento:** registrar fornecedor, nota, produto, lote, validade e quantidade.
2. **Conferência:** comparar pedido, documento fiscal e mercadoria; registrar divergências.
3. **Armazenamento:** identificar localização e manter rastreabilidade de lote/validade.
4. **Pedido:** Comercial registra cliente e itens no sistema de gestão.
5. **Separação e conferência:** Estoque utiliza leitor de código de barras e valida quantidades/lotes.
6. **Expedição:** emitir etiqueta/documento, registrar transportadora e atualizar status.
7. **Faturamento e pós-venda:** Financeiro conclui rotinas fiscais/financeiras; Comercial acompanha entrega e ocorrências.

## Premissas tecnológicas
- ERP web centralizado para cadastro, pedidos, estoque, faturamento e relatórios; a seleção final deve considerar requisitos fiscais brasileiros e suporte do fornecedor.
- Leitores USB de código de barras nas posições operacionais; impressoras térmicas compartilhadas por área de expedição.
- VPN IPsec site-to-site entre as três unidades, com firewall em cada local.
- Rede cabeada para estações fixas; Wi-Fi corporativo separado de visitantes.
- Monitoramento didático de temperatura na sala de servidores da matriz por Arduino Uno R3 e TMP36.

## Estrutura de colaboradores
A distribuição detalhada de 50 postos está em `distribuicao-de-pessoas.md` e `tabela-mestra.xlsx`: 26 ADM + 20 OPE + 4 ESP. É uma premissa acadêmica, não uma folha de pagamento.
