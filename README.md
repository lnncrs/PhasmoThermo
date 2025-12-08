# PhasmoThermo

**Termômetro Infravermelho com Arduino Nano e Mira Laser**

![UFABC Logo](assets/logotipo-ufabc-extenso.png)

Universidade Federal do ABC - Bacharelado em Ciência e Tecnologia<br />
Soluções e Desafios em Engenharia 2025/Q3

Lenin Cristi, Arthur Vieira, Gustavo Ramos, Leonardo Chan, Lucas Henrique

## Resumo

**Resumo: Um projeto para medição de temperatura sem contato, utilizando tecnologia Arduino e mira laser.**

**Abstract: A project for non-contact temperature measurement using Arduino technology and a laser sight.**

## Passo a passo para executar o projeto (usando vscode)

- Instale o vscode, o download pode ser obtido aqui: https://code.visualstudio.com

- Instale a extensão PlatformIO IDE no vscode

- Clone este repositório em sua máquina local

- Para o funcionamento do projeto baixe as bibliotecas necessárias:

  - Biblioteca SparkFunMLX90614.h
  - Biblioteca Adafruit_GFX.h: DOWNLOAD AQUI.
  - Biblioteca Adafruit_SSD1306.h: DOWNLOAD AQUI.

- Os links para as bibliotecas estão na página de referência do projeto https://www.usinainfo.com.br/blog/termometro-infravermelho-com-arduino-nano-e-mira-laser

- Descompacte as bibliotecas na pasta "lib" do projeto, cada biblioteca deve estar em uma pasta separada, dessa maneira:

```bash
/lib
   /Adafruit_GFX_Library
   /Adafruit_SSD1306
   /SparkFun_MLX90614_Arduino_Library-master
```

- Abra o PlatformIO IDE no vscode e selecione o projeto clonado

- Conecte o Arduino Nano na porta USB do computador

- Clique em "Build" (ícone de check) para compilar o código

- Clique em "Upload" (ícone de seta para a direita) para enviar o código para o Arduino Nano

## Códigos de exemplo

- O código principal do projeto está no arquivo `src/main.cpp`

- O código de teste de conexão ao Arduino esta no arquivo `examples/blinkTest.cpp`

- O código de teste de conexão do termometro e display está no arquivo `examples/scannerI2C.cpp`

- O código de calibração está no arquivo `notebooks/calibration.ipynb` (necessita de um ambiente python com Jupyter Notebook para execução, veja o notebook para mais detalhes)

## Página do projeto

https://gamma.app/docs/Termometro-Infravermelho-com-Arduino-Nano-e-Mira-Laser-40ktvpvlilvs7q5?mode=doc

## Objetivos do Projeto

Este projeto visa alcançar metas claras e inovadoras na criação de uma ferramenta de medição de temperatura eficaz e acessível.

### Medição sem Contato

Desenvolver um sistema que permita aferir temperaturas à distância, seguro para ambientes hostis ou objetos superaquecidos.

### Portabilidade e Precisão

Criar um dispositivo compacto, fácil de transportar e com alta exatidão na leitura das temperaturas para diversas situações.

### Aplicação de Arduino

Demonstrar as capacidades do Arduino Nano em projetos práticos de instrumentação e controle, incentivando o aprendizado.

### Ferramenta Versátil

Oferecer uma solução adaptável para múltiplos propósitos, desde o uso cotidiano até aplicações técnicas e educacionais.

## Componentes Essenciais do Projeto

- 1 x Arduino Nano V3
- 1 x Cabo Mini USB 1,2m para Arduino NANO
- 1 x Case em MDF para Termômetro Infravermelho Arduino TI100
- 1 x Display OLED 0.96″ I2C 128×64 Branco para Arduino
- 1 x Sensor de Temperatura Infravermelho IR MLX90615 Slim
- 1 x Laser Arduino Vermelho 12mm 5mW de Alta Potência
- 1 x Bateria 9V Alcalina Flex
- 1 x Conector Clip de Bateria 9V
- 1 x Interruptor Liga/Desliga tipo Gangorra 10A/120 6A/250V
- 10 x Mini Parafuso M1.6 x 8mm Metálico
- 10 x Mini Porca M1,6 x 1,5mm Metálica
- 1 Kit Jumper Premium para Protoboard Fêmea-Fêmea 20 cm

## Princípios de Funcionamento

### Detecção de IR

O sensor MLX90614 mede a energia infravermelha emitida por objetos.

### Processamento Arduino

O Arduino Nano converte o sinal do sensor em leituras de temperatura.

### Mire e Leia

O laser auxilia a mira enquanto a temperatura é exibida no OLED.

## Referências

Termômetro Infravermelho com Arduino Nano e Mira Laser <br />
https://www.usinainfo.com.br/blog/termometro-infravermelho-com-arduino-nano-e-mira-laser/

___

CMCC - Universidade Federal do ABC (UFABC) - Santo André - SP - Brasil
