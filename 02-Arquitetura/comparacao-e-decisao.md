# Comparação técnica e decisão

Preços marcados com * são estimativas de referência (ainda sem cotação em loja); os demais foram vistos na página do fornecedor em 27/11/2026.

## 1. Perfil ADM/OPE (46 unidades)
| Critério | Opção A — desktop montado AM4 (escolhida) | Opção B — mini PC corporativo de fabricante |
|---|---|---|
| Configuração | Ryzen 5 5600GT, MSI A520M-A PRO, 16 GB DDR4-3200, NVMe 500 GB | Ex.: Dell OptiPlex Micro / Lenovo ThinkCentre Tiny, Core i5, 16 GB, SSD 512 GB |
| Desempenho | 6 núcleos/12 threads, suficiente para ERP web e escritório | Equivalente |
| Compatibilidade Linux | Hardware padrão AMD/Realtek, boa em Ubuntu 24.04 | Boa, mas depende do modelo |
| Custo (sem monitor) | ≈ R$ 2.897 por unidade (CPU e placa cotadas; demais estimados*) | ≈ R$ 5.200 por unidade* |
| Consumo | ~125 W em carga | ~65 W |
| Garantia | 12 a 36 meses por componente, troca em loja | 36 meses on-site |
| Manutenção/expansão | Peças comuns, RAM e SSD trocáveis, PCIe livre | Compacto, pouca expansão |
| **Decisão** | **A**: custo ≈ 44% menor por posto; a TI própria (4 pessoas) faz a troca de peças; mantém-se 3 unidades sobressalentes na verba de manutenção. | Descartada pelo custo para 46 postos |

Observação: o Ryzen 5 5600G da proposta anterior estava esgotado no fornecedor consultado; o 5600GT (mesma plataforma AM4, Zen 3, vídeo integrado, cooler incluso) o substitui.

## 2. Servidor
| Critério | Opção A — Dell PowerEdge T160 (escolhida) | Opção B — Dell PowerEdge T360 |
|---|---|---|
| CPU/RAM | Xeon E-2434 (4C/8T), 64 GB ECC | Xeon E-2400, 64 GB ECC |
| Baias | 4 × 3,5" (todas usadas: 2 SSD + 2 HDD) | até 8 baias, fonte redundante opcional |
| Fonte | Única (risco coberto por nobreak e backup) | Redundante |
| Custo* | ≈ R$ 21.000 + discos R$ 8.400 | ≈ R$ 31.000 + discos |
| Garantia | 36 meses on-site | 36 meses on-site |
| **Decisão** | **A**: carga de 5 VMs cabe com 50% da RAM; a redundância de fonte custaria ≈ R$ 10 mil a mais e o RTO de 8 h aceita reposição de fonte. Revisar se o ERP ficar crítico 24×7. | Reservada para expansão |

## 3. RAID escolhido e justificativa
RAID 1 nos dois volumes: simples de recuperar, tolera falha de 1 disco e cabe nas 4 baias. RAID 5 (3×4 TB = 8 TB) exigiria 5 baias (2 SSD + 3 HDD), que o T160 não tem. RAID não substitui backup: NAS + nuvem completam a regra 3-2-1.
