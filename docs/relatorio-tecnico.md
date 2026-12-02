# Detalhamento de Engenharia e Testes do Protótipo

## 1. Hierarquia de Objetivos (Nível 1)
- **Custo e Manutenibilidade (O1):** 55,6% — troca sem solda [R2] e BOM econômica [R3].
- **Robustez Climática no Terraço (O2):** 33,3% — ancoragem contra ventos e sol [R1].
- **Modularidade e Estética Moderna (O3):** 11,1% — integração visual com fachadas e módulos expansíveis.

## 2. Subsistemas do Projeto (Grafo Morfológico)
1. Alimentação em baixa tensão (< 12V DC).
2. Módulos de plantio (impressão 3D no protótipo).
3. Atuação/controle com energização pulsada do sensor.
4. Tela de malha fina lavável contra insetos/fuligem e vento.
5. Cabos de aço inoxidável para ancoragem no peitoril.
6. Conectores de engate rápido sem solda.
7. LED de sinalização visual.

## 3. Validação Experimental do Protótipo
- **Ensaio de Vento:** 62% de atenuação na velocidade do vento (meta: 60%) e fixação estável no peitoril.
- **Ensaio de Manutenção por Leigos:** média de 4,2 minutos para troca sem solda com 10 voluntários (meta: < 5 min).
- **Auditoria da BOM:** R$ 203,00 totais vs. limite de R$ 250,00 (margem de R$ 47,00).

## 4. Trade-Offs
- **Energização Pulsada vs. Sinal Contínuo:** energizar o sensor pelo pino `12` por apenas 500 ms reduz a corrosão/oxidação e prolonga a vida útil sem custo adicional.
