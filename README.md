# Horta Inteligente Residencial

Projeto de horta modular automatizada desenvolvido na disciplina de Engenharia de Requisitos (UFF - Prof. Abel), voltado ao cultivo residencial autônomo de hortaliças e ervas frescas em espaços urbanos expostos (terraços e coberturas) sujeitos a ventos de alta altitude, radiação solar/UV intensas e particulados da poluição urbana.

## Equipe
Rafael Machado, Joaquim Castro, Arthur Andrade, Lucas de Souza, Filipe Reis — **UFF - Prof. Abel**

## Problema Purificado e Restrições Invioláveis
> *"Desenvolver um sistema de cultivo residencial de plantas para pequenos espaços urbanos expostos a condições climáticas adversas, promovendo alimentação saudável de forma autônoma, segura e intuitiva para usuários leigos."*

- **[R1] Instalação em terraço de cobertura exposto:** resistência a ventos de altitude, sol/UV e intempéries.
- **[R2] Operação por leigo sem uso de solda:** manutenção e troca de peças simples com conectores de engate rápido.
- **[R3] Teto financeiro:** custo da BOM limitado a **R$ 250,00**.

## Solução Campeã e Configuração Atual
A **Solução 1 (Horta Modular)** foi a vencedora da avaliação numérica (**Nota Ponderada 9,3/10 | MP = 92,2%**), superando a Solução 2 (**6,8/10 | MP = 74,4%**) e a Solução 3 (**6,5/10 | MP = 67,8%**).

Configuração adotada no protótipo:
- **Estrutura Física (Impressão 3D):** módulos de plantio produzidos por impressão 3D no protótipo, com isolamento de raízes e expansão modular.
- **Ancoragem e Proteção Climática:** cabos de aço inoxidável ajustáveis no peitoril e tela de malha fina lavável contra insetos, fuligem e vento.
- **Sensoriamento e Atuação:** uso exclusivo de **sensor de nível** no pino analógico `A0`, alimentado sob demanda pelo pino digital `12` (`SENSORENERGIA`) por 500 ms a cada ciclo para mitigar corrosão/oxidação, acionando a mini-bomba no pino digital `13` (`MOTORPIN`) via resistor e transistor TIP120 e sinalizando com LED no pino digital `11`.
- **Segurança:** ultrabaixa tensão (< 12V DC) e conectores de engate rápido sem solda.

## Resultados dos Testes do Protótipo
- **Atenuação Aerodinâmica:** redução de **62%** na velocidade do vento com a tela de malha fina (meta: 60%) e estabilidade no peitoril com cabos de aço inox.
- **Usabilidade por Leigos:** tempo médio de **4,2 minutos** na troca de sensor sem solda com 10 voluntários leigos (meta: < 5 min).
- **Auditoria Financeira:** BOM total de **R$ 203,00**, com folga de **R$ 47,00** frente ao teto de **R$ 250,00**.

## Estrutura do Repositório
- `src/main.ino`: código-fonte embarcado do microcontrolador.
- `hardware/esquematico.md`: pinagem, arquitetura de sinais e montagem.
- `hardware/lista-componentes.md`: matriz de requisitos e lista de materiais (BOM).
- `docs/relatorio-tecnico.md`: hierarquia de objetivos, subsistemas, testes e trade-offs.
