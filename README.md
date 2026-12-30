# Contador com Arduino UNO R3 e CD4511

Este projeto conta de **0 a 9**, avançando um numero por segundo e voltando a 0. O CD4511 decodifica o valor BCD enviado pelo Arduino e aciona um display de 7 segmentos de **catodo comum**.

## Componentes

- Arduino UNO R3
- CI CD4511 (ou CD4511B)
- Display de 7 segmentos de catodo comum
- 7 resistores, um para cada segmento (220 a 470 ohms)
- Protoboard e jumpers

## Ligacoes

Desligue o circuito enquanto fizer as ligacoes. Confira a identificacao dos pinos do CI pelo chanfro ou pela marca no encapsulamento.

| Arduino / alimentacao | CD4511 | Funcao |
| --- | ---: | --- |
| D2 | 7 (A) | Bit BCD menos significativo |
| D3 | 1 (B) | Bit BCD |
| D4 | 2 (C) | Bit BCD |
| D5 | 6 (D) | Bit BCD mais significativo |
| 5 V | 16 (VDD) | Alimentacao do CI |
| GND | 8 (VSS) | Terra comum |
| 5 V | 4 (BI) | Desabilita o blanking |
| 5 V | 3 (LT) | Desabilita o teste das lampadas |
| GND | 5 (LE) | Habilita a entrada BCD transparente |

Conecte as saidas do CD4511 ao display, **cada uma passando por seu proprio resistor**:

| Saida CD4511 | Pino |
| --- | ---: |
| a | 13 |
| b | 12 |
| c | 11 |
| d | 10 |
| e | 9 |
| f | 15 |
| g | 14 |

Ligue os pinos comuns de catodo do display ao GND. A numeracao dos pinos do display varia conforme o modelo; consulte seu datasheet para identificar os segmentos e os catodos comuns. Una o GND do Arduino e o pino 8 do CD4511.

## Carregar e testar

1. Abra `contador_cd4511.ino` na Arduino IDE.
2. Selecione **Arduino Uno** e a porta correspondente.
3. Envie o sketch.
4. O display deve mostrar 0 e avancar ate 9, reiniciando em 0 a cada segundo.

Se os segmentos nao acenderem corretamente, confira se o display e de catodo comum, a orientacao do CD4511 e a correspondencia dos pinos do display. Nao ligue segmentos sem resistores limitadores de corrente.

## Ilustracoes

- [Diagrama de ligacoes](ilustracoes/ligacoes.svg)
- [Ciclo de contagem](ilustracoes/ciclo-contagem.svg)
