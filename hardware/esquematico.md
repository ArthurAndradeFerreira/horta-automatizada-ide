# Esquemático e Conexões

- **Entradas:** Sensor de nível no pino analógico `A0` e alimentação elétrica regulada em ultrabaixa tensão (< 12V DC).
- **Processamento:** Microcontrolador Arduino executando lógica em C++ com energização pulsada pelo pino `12` (`SENSORENERGIA`) por 500 ms antes da leitura do sensor de nível, mitigando corrosão e oxidação.
- **Saídas:** Mini-bomba de água no pino digital `13` (`MOTORPIN`) acionada via resistor e transistor TIP120, e LED de aviso visual no pino digital `11` (`LED`).
- **Estrutura e Montagem:** Módulos de plantio por impressão 3D no protótipo, cabos de aço inoxidável ajustáveis no peitoril, tela de malha fina lavável e conectores de engate rápido sem solda.
