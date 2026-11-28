# IoT — Monitor de temperatura da sala de servidores (MedTech)

## 1. Justificativa
O servidor Dell PowerEdge T160, o NAS e o rack de rede da matriz ficam na mesma sala técnica. Calor excessivo causa lentidão, desligamentos e danos nos discos, derrubando o ERP e o faturamento. O protótipo dá um aviso visual (verde, amarelo ou vermelho) para a equipe de TI perceber o aquecimento antes de a falha acontecer. Não substitui climatização monitorada nem alarme certificado.

## 2. Componentes, pinos e funções
| Componente | Qtd | Pino / ligação | Função |
|---|---:|---|---|
| Arduino Uno R3 | 1 | — | Lê o sensor e controla os LEDs |
| Protoboard pequena | 1 | — | Montagem sem solda |
| TMP36 | 1 | Face plana para você: esquerdo 5V, centro A0, direito GND | Mede a temperatura |
| LED verde | 1 | Ânodo em D8; cátodo ao GND por 220 Ω | Normal |
| LED amarelo | 1 | Ânodo em D9; cátodo ao GND por 220 Ω | Atenção |
| LED vermelho | 1 | Ânodo em D10; cátodo ao GND por 220 Ω | Crítico |
| Resistor 220 Ω | 3 | Um em série com cada LED | Limita a corrente |
| Fios jumper | vários | 5V e GND nos trilhos da protoboard | Ligações |

## 3. Lógica
1. Lê o TMP36 dez vezes e calcula a média (reduz ruído).
2. Converte: tensão = leitura × 5 / 1023; temperatura = (tensão − 0,5) × 100 (o TMP36 entrega 0,5 V a 0 °C e 10 mV por °C).
3. Compara com as faixas: abaixo de 28 °C → verde; de 28 °C até menos de 32 °C → amarelo; a partir de 32 °C → vermelho.
4. A função `mostrarEstado()` acende somente o LED da faixa; o Monitor Serial exibe a temperatura e o status; repete a cada 0,5 s.

## 4. Verificação numérica da lógica (cálculo, não substitui as capturas)
| Ajuste no TMP36 | Leitura ADC esperada | Temperatura calculada | LED esperado |
|---:|---:|---:|---|
| 24 °C | 151 | 23,8 °C | Verde |
| 29 °C | 162 | 29,2 °C | Amarelo |
| 35 °C | 174 | 35,0 °C | Vermelho |

## 5. Arquivos
- [Sketch Arduino](codigo.ino)
- [Esquema de ligação](circuito-esquema.png)
- [Resultados do ensaio do código](testes.md)
- [Circuito no Tinkercad](https://www.tinkercad.com/things/19f4pIK2Sxm-tinkercardmedtech)
