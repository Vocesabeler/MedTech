# Verificação do monitor de temperatura

O sketch foi executado em C++ com leituras do sensor simuladas. A verificação conferiu a saída serial e confirmou que apenas um dos três pinos de LED ficou ativo em cada ensaio.

| Temperatura de referência | ADC aplicado | Temperatura na saída serial | LED ativo | Resultado do ensaio do código |
|---:|---:|---:|---|---|
| 24 °C | 151 | 23,8 °C | Verde, D8 | Aprovado |
| 29 °C | 162 | 29,2 °C | Amarelo, D9 | Aprovado |
| 35 °C | 174 | 35,0 °C | Vermelho, D10 | Aprovado |

## Evidências da simulação no Tinkercad

| Caso pedido | Resultado visual observado | Captura |
|---|---|---|
| 24 °C · normal | Somente verde, com seletor a 25 °C | [Teste normal](evidencias/tinkercad-normal.png) |
| 29 °C · atenção | Somente amarelo | [Teste de atenção](evidencias/tinkercad-atencao.png) |
| 35 °C · crítico | Somente vermelho na faixa crítica | [Teste crítico](evidencias/tinkercad-critico.png) |

As imagens registram os três estados visuais do circuito. No teste normal, o seletor indica 25 °C. O Monitor Serial fica fora do enquadramento. O sketch e o esquema documentam a pinagem de referência (verde D8, amarelo D9 e vermelho D10). Na montagem capturada, os cabos verde e vermelho aparecem ligados a D10 e D8, respectivamente.
