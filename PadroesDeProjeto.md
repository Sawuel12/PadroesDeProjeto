Aluno: Samuel Rodrigues Filho
Docente: Talles Barbosa
Trabalho de Programação Orientada a Objeto sobre Padrões de Projeto.

Padrões de Projeto (Design Patterns)

Padrões de Projeto (design patterns) são soluções típicas e comprovadamente eficazes para problemas comuns e recorrentes no desenvolvimento de software. Eles funcionam como "plantas arquitetônicas" que podem ser adaptadas para resolver problemas específicos de forma elegante e reutilizável.

Classificação da Gang of Four (GoF) por Finalidade

Os quatro autores do livro "Padrões de Projeto: Elementos Reutilizáveis de Software Orientado a Objetos", conhecidos como Gang of Four (GoF), propuseram 23 padrões, organizados em três categorias principais, conforme sua finalidade:

1.	Padrões Criacionais (Creational Patterns)
•	Propósito: Oferecem mecanismos flexíveis para a criação de objetos, abstraindo ou adiando o processo de instanciação. Eles tornam o sistema independente da forma como os objetos são criados, compostos ou representados, encapsulando o conhecimento sobre quais classes concretas são utilizadas.
•	Exemplos: Abstract Factory (Fábrica Abstrata), Factory Method, Singleton, Builder e Prototype.
2.	Padrões Estruturais (Structural Patterns)
•	Propósito: Lidam com a composição de classes e objetos, permitindo a construção de estruturas complexas de maneira flexível e reutilizável, sem comprometer a eficiência.
•	Exemplos: Proxy, Adapter (Adaptador), Facade (Fachada), Decorator (Decorador), Bridge, Composite e Flyweight.
3.	Padrões Comportamentais (Behavioral Patterns)
•	Propósito: Definem como objetos e classes interagem e distribuem responsabilidades, promovendo comunicação eficiente e desacoplamento.
•	Exemplos: Strategy, Observer (Observador), Template Method, Visitor, Chain of Responsibility, Command, Interpreter, Iterator, Mediator, Memento e State.


Classificação por Escopo
1.	Padrões de Classe: Envolvem relacionamentos entre classes, geralmente utilizando herança para definir comportamentos.

2.	Padrões de Objeto: Lidam com relacionamentos entre objetos, delegando comportamentos dinamicamente em tempo de execução.


Classificação por Nível de Abstração
1.	Padrões Arquiteturais: Definem a estrutura fundamental de sistemas (ex.: MVC, Microservices).
2.	Padrões de Análise: Solucionam problemas específicos de domínio durante a fase de análise.
3.	Padrões de Projeto (GoF): Focam em problemas de design orientado a objetos.
4.	Padrões de Interface: Abordam desafios na interação usuário-sistema.
5.	Padrões de Programação: Boas práticas de codificação em linguagens específicas.


Conclusão e Benefícios dos Padrões de Projeto
Os padrões de projeto oferecem vantagens significativas para o desenvolvimento de software, tanto na criação de novos sistemas quanto na manutenção de soluções existentes. Um de seus principais benefícios é a reutilização de soluções já consolidadas, o que evita a necessidade de recriar abordagens para problemas conhecidos e reduz a ocorrência de erros comuns. Além disso, promovem uma estruturação mais clara do código, facilitando sua leitura, documentação e a colaboração entre equipes.

Outro aspecto relevante é a flexibilidade proporcionada por esses padrões, permitindo que o software seja adaptado e escalado com maior facilidade, mesmo diante de mudanças nos requisitos. Eles também incentivam o desacoplamento entre componentes, resultando em sistemas mais modulares, testáveis e de fácil manutenção.

Como valor adicional, os padrões de projeto funcionam como uma linguagem comum entre profissionais, agilizando a comunicação e o entendimento de decisões arquiteturais. Em síntese, o domínio desses padrões é fundamental para desenvolvedores que buscam produzir código eficiente, sustentável e alinhado com as melhores práticas da indústria. Mais do que simples modelos prontos, eles representam ferramentas estratégicas que elevam a qualidade e a robustez do software, garantindo soluções mais elegantes e duráveis para desafios recorrentes no desenvolvimento de sistemas.


Utilidade de Cada Padrão
Abstract Factory: Cria famílias de objetos relacionados sem especificar suas classes concretas. 
Factory Method: Delega a criação de objetos para subclasses por meio de um método. 
Singleton: Garante que uma classe tenha apenas uma única instância global. 
Builder: Separa a construção de objetos complexos de sua representação. 
Prototype: Cria novos objetos copiando instâncias existentes. 
Adapter: Adapta interfaces incompatíveis, permitindo que trabalhem juntas. 
Bridge: Desacopla uma abstração de sua implementação. 
Composite: Trata objetos individuais e composições de objetos de forma uniforme. 
Decorator: Adiciona responsabilidades dinamicamente a objetos. 
Facade: Fornece uma interface simplificada para um conjunto de subsistemas complexos. 
Flyweight: Compartilha estado entre muitos objetos para economizar recursos. 
Proxy: Controla o acesso a um objeto, atuando como um substituto. 
Chain of Responsibility: Encadeia objetos para processar solicitações, passando-as ao longo da cadeia. 
Command: Encapsula uma solicitação como um objeto. 
Interpreter: Implementa uma linguagem ou gramática específica. 
Iterator: Permite acessar os elementos de uma coleção sequencialmente, sem expor sua representação interna. 
Mediator: Centraliza a comunicação complexa entre múltiplos objetos. 
Memento: Captura e restaura o estado interno de um objeto sem violar o encapsulamento. 
Observer: Notifica automaticamente os objetos dependentes sobre mudanças de estado em outro objeto. 
State: Permite que um objeto altere seu comportamento quando seu estado interno muda. 
Strategy: Encapsula algoritmos intercambiáveis, tornando-os selecionáveis em tempo de execução. 
Template Method: Define o esqueleto de um algoritmo em uma operação, delegando algumas etapas para subclasses. 
Visitor: Separa algoritmos das estruturas de objetos nas quais operam.



Referências
•	Refactoring.Guru. Catálogo de Padrões de Projeto. Disponível em: https://refactoring.guru/pt-br/design-patterns/catalog. Acesso em: 1 jun. 2025.
•	DevMedia. Conheça os Padrões de Projeto. Disponível em: https://www.devmedia.com.br/conheca-os-padroes-de-projeto/957. Acesso em: 1 jun. 2025.
•	Engenharia de Software Moderna. Padrões de Projeto (Cap. 6). Disponível em: https://engsoftmoderna.info/cap6.html. Acesso em: 1 jun. 2025.
•	Universidade de São Paulo (USP) - ICMC. Apostila sobre Padrões de Projeto. Disponível em: https://sites.icmc.usp.br/rtvb/apostila.pdf. Acesso em: 2 jun. 2025.
•	DevMedia. Design Patterns: Padrões GoF. Disponível em: https://www.devmedia.com.br/design-patterns-padroes-gof/16781. Acesso em: 2 jun. 2025.
