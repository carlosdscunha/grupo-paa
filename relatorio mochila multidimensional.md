**Relatório de PAA**

Docente: Gustavo Sabin

Discentes: Carlos, Mylena e Rafaelle
# Introdução - Rafaelle
Metodologia – teoria e Programação Dinâmica

- ~~Pesquisar o que é o Problema da Mochila Multidimensional.~~

- ~~Explicar a diferença entre mochila tradicional e multidimensional.~~

- ~~Pesquisar aplicações reais.~~

- ~~Explicar o funcionamento da Programação Dinâmica.~~

- ~~Escrever a introdução~~

- Escrever parte teórica da metodologia

- Preparar e apresentar os slides da parte teórica.

# Desenvolvimento - Carlos
Metodologia – algoritmo e implementação

Metodologia – exemplo visual

- ~~Desenvolver o algoritmo utilizando Programação Dinâmica.~~

- ~~Implementar o código na linguagem escolhida.~~ ~~(Em C)~~

- ~~Criar a estrutura de dados utilizada.~~ ~~(struct~~ ~~Objeto)~~

- ~~Aplicar a fórmula de recorrência no código.~~

- ~~Verificar se o algoritmo está funcionando corretamente.~~

- Explicar a complexidade de tempo e memória.

- Escrever a parte de implementação da metodologia.

- Fornecer instruções para executar o programa.
# Resultados - Mylena
Resultados – duas instâncias

Conclusão

5. Criar pelo menos duas instâncias diferentes para testar o programa.

6. Executar os testes com os dados criados.

7. Conferir os resultados e as restrições.

8. Registrar as entradas e saídas do programa.

9. Elaborar a seção de resultados do relatório.

10. Participar da conclusão.

11. Preparar e apresentar os resultados e a conclusão.

12. Organizar os arquivos para a entrega.

Acesso de GitHub: [https://github.com/carlosdscunha/grupo-paa](https://github.com/carlosdscunha/grupo-paa) 

# Introdução - Rafaelle
Metodologia – teoria e Programação Dinâmica

**Mochila Multidimensional**

O Problema da Mochila Multidimensional – também conhecido pela sigla MKP, do inglês *Multidimensional* *Knapsack* *Problem* **- consiste em escolher quais itens levar para somar o maior lucro possível sem ultrapassar vários limites ao mesmo tempo.

A idéia vem do problema clássico da mochila, onde argumenta que diante de um conjunto de objetos, cada com seu valor e peso, e uma mochila que aguenta apenas uma carga máxima. O desafio é escolher o que levar para somar o maior valor possível sem rasgar a mochila, mas pegar sempre o item mais caro primeiro nem sempre funciona, porque um objeto muito valioso pode ocupar espaço demais e impedir a entrada de outros dois que, juntos, valeriam mais.

No caso multidimensional, o limite deixa de ser apenas o peso e passa a envolver várias restrições simultâneas. Dessa forma, no conjunto de objetos cada um gera um retorno específico e consome uma parcela de cada recurso disponível. Para que um item entre na seleção final, precisa haver folga suficiente em todas as restrições ao mesmo tempo; se estourar apenas uma delas, a escolha já se torna inválida.

Diante dos princípios da MKP a representação matemática fica da seguinte forma: 

- *N* : quantidade de objetos

- *M* : quantidade de restrições

- *Pi* : valor do objeto

- *Aij* : quantidade do recurso *j* consumida pelo objeto *i*

- *Bj* : capacidade máxima do recurso *j*

- *Xi* : indica se o objeto foi escolhido

Sendo *Xi*  **= 0 (objeto não escolhido) e *Xi* **= 1 (objeto escolhido)

Fórmula para conseguir o maior valor possível 

![](data:image/png;base64,iVBORw0KGgoAAAANSUhEUgAAAKoAAAA7CAYAAADrTBFkAAAAAXNSR0IArs4c6QAAAARnQU1BAACxjwv8YQUAAAAJcEhZcwAADsMAAA7DAcdvqGQAAA0tSURBVHhe7ZxxTBvXHce/2zKZKTo5LIJEGYrTzbVbLYOmLmQLw1uimnVNSNIMyJrGVN7sDnlO2oywqgtJWWCdGKWzmDcxIKPBrUoIWgJGMsFVorpTPZeKDEeDxRFMZBpLrLnJSbPKSVf99sfZYC44QFLAJu8jPcm+97t353ff997v9947f04URQKDkeR8Xn6AwUhGPieKIqWnp8uPMxhJw61bt6aFeuvWLXk+g7HsxLTJhn5GSsCEykgJmFAZKQETKiMlYMHUg4IYRNdrteiM7IZF+w8ExoP4x7oqtFg1csukggVTDxrv+vHJwd3AmQvAD6pQcbwEeKsf43K7JIUJ9UHhKSOMIT+C+1+AQQnA58VAwVao5HZJChPqA0Sg34XcglwAgPe8B4ZdKngvBeVmSQkT6gNDCEMfaaHPkz6P/1MD5TUnxrOS20eNwYKpBwhBEKBQKGLfIAgKTH1NUlgw9QAyLVIASH6RxsOEykgJmFAZKQETKiMlYMHUCkIIh8B/Kj+6cBTKTCiTxH+NaZMJdcUgwFO+CaVnJgEAhl+0w/iw3CaOj4fgCYQAADcC/fjwyk3wopSV9qNu/KdBP9N+mWBCXYnwHlhyStHFA9hSA3+/DZpVcqNECOBH+vH64UNwfJSDxr93w7hBbrP0sOmplYjSgJYOM5QAcPk4Co8NyC3uggLKR4tQ47kK/4nbcLyZXCtWCXtUgQ+BF6TPitWZUK6ekS0hCuA/5iGZKaD8shKKebfgFYzAIxSrPDlfUCJz7eI6gMHfbsXWk0EAShS/M4SWp5Rykzng4ar4HZR1VdAv8/Ocs0flx/zwNlmQo9Vi095WSN7MTIRuGx7J0UK7tx7eD4YwnuDZLIiIC2UZ6Xjk1YX0BnKCaMhLR3pJ16z3vdiETpdAq81ByYvN6PnAD/8HfnhbLdBqtSh5e/H3K2kOOVGzBQB4dJmOwsXLLeZCiaKG5RdpPAmFmrmlCMUHDdi1qwiqjxxoHpFbhOAcXIODDwHILkTxXj00s/W6C0WhRV6BBgXZ97OvZx2yt2mQnadBpjxr0QnhQp+Amg//g/feqYJ5bxGKtqfhQrMXyv2d6Dm8BGvrqzSwvdUIPQBMdqHsGUfKbOdLREKhTpFrhu2JcXSdk/ksY5248bjxs98mtkoD25/9aPnB/UhMCYPdj/cqs+UZi0/EC+9DNbDFIm4xCMczpeh6uAb9DoPkPy4FG4xof6d4yl8ta0wun3OhJPRRAQBjDlh6i/CrNAu0r+ag+1/1U8NB8LfHEXjBjBuGx3A8uxO3mgxTp/F/bcXvzgUQGPsE2gIjDln1yFwFACEEzvunWrcqrwjrb7rgjx6Qvrei+XQAoS1mND6fDUwE0PpmKwKhXJjr9Lj5x1a4xoDsHx6F+Qlg4E+vwznMI/O7Fajcq4ICgHDNhZY3PQiuKUJVpQGZEBC81I+rsiFQlVeE7A0AwgNo/X0nAlfG8YlGD+NPbdBHI97Q5dj9FMMoeOD8rwa2nxqhSaQ4PohgRAPNBkmkztJCHL59dIER+GcFD095DkrP8ABUqLj4N1RtkdssDGHEido/jiPv51UonHShvtED5Npw6DlNwkYojHnQcsqFmyojjj6vgrehFh4YUPXzoqguEjOlTVEUieM4EkXxzhS0k+mNURL5DjrAcWTqjeX5qPrERRLFUbLnccSZ3XHnucnKcZTfOEqiKNJwvY64p9toQhRJFCMUnhiliyfyiUs3kZsXKXLpCKlzrNQ2MErhiEiR8DDZDXFlRsI02mslNaejnSc7aGJSJPF6E+3gdLTvmJ18YZHEiJusGRl05C/Re+AnyG1TE5dnp9HYPWXto7YrExTmI9I9ZR0h36Rk7y7niNNHbUfqSMftpLbrUl4kPExtJRnEcflkH5F+287T4Tvr6o4UJrc5i7gsE7nD8rxZEu8ju81K1rlSo48i8nPvliYHqfrrHHEcN/97SZQmffRKeQeFe03EpavJdHqUIqJIvmObp563KIoUCYcpEq1bMdhE1pM+Cosi+Y6piVNb6dyVDjqg5sjaF1d2JExh/s5rxrQ5P6GKEep4liPu2Q6pki5VU/VfxARCFWnir24ajlXISB3pOBO5Z5Q9SnY9R7p6NzUZrXdUntssKzNoJx2no7qRmI2bTBxHpvNx5eVxpHtjurJG39DNFGq5VF6kz0pZXD7Zp8oSSbzuI/eVmPiGqe7x+EYZLSva2CLh8LyEMvxGPnHpO6avMxmZ9UEsSRqxUz4niTXL7KawPH++aaCOqvui9VES1UKsM4o1dHGQ6rYdoI4JKe/ir6unOgRfRQZlVPhIvO6mapudfHH1MfjrfDrw9sQd14xpc24fFQCgQPELZqT1OtEZAjzvfwml35TbTKP88iQ6y/eg0GjB4dd6cF1uABVs59qR/ZtSuL5bI70aMQ8UX5AdmGPYmEaP+joDwHtgMzuh+lX7tA8JAGszMXnOgj2GMlheqkXPv+LyYmxYj0wACqUSc00uBU/vQeGrQM0H/VPXEbor8foVueUS8bANZ+3SShPf58KHEbnBPNlSgaonQ/C+G0R2QW60HgQEPgwC69ZjPQAgGxXedhRHQwx9ZRVyVwFAABe6J7Frey6wwYAquw25ccF3duV7aN+fOC6Zp1ABFJTiYJoXzrcd8K8pRsLYdcyBQl0tvnSiE/3OFjQeL8FGSHOuQtz0lTDgAf9tPYZePQrPgqdPFooCitU8uspL0ftkO3qsKqDPAksfAIzD8f3HUPvFWnR62tFir0HJQ9JZQmTh8218nwWFLw3B8E5PXGMIwdmhwO67NG4IA2h96TAOz5WaB6Lz1gsjc68ZRWnZqPE0wnA/szPiELzvr4PhW9EwWvTiQh+g36WHYsKFBlsZyprj5hgEXpqPDw1h4KYe+sejxyNC9HeE4Ko/jDJT611nJu4u1E/jqyQXlkMqDJzswfq9iWP98b6zCKwthP7RaL8zPIQgAFxvQculqFHYhcrzerSc7cbZ/R6ULsH0SbBxNyy+YrQ3FEEJIDjI45GvAbjuwtnLShRu10g9hBjA0AgAjKPllFdezN255sDuZ7ug+mX/9CS7yGPgZAlqNxZBelspAYpcmO2NaJwrvRDryRaAGITjmUoo2uIbzz3yUT96UYCcb0hf+e4WdG2pQf3+THh6b8N4cB0CV2NPM4javE3Y9LIXIXcXvA/rsTVTup+GihbcAIC+Htx+zoh1g1cxHt1rMCvxfkB8GqzPJ3UGRxyXQWp9HQ2KUhCzM+anXm4j09ObKYPjiEvPovySOnJPiCSG3WRVc7S5vInONVeTtb6aTFlZtONpEzUFB6lOr5bOyXqFfDEHm+MoQ51PR/oC5D62k9TpHHHpOtp3apDEy220b1uGZLNtH7X1uemVp6VzOO1OeqXPTW0l+VKZGfm079QgDZ7aR/kZHHGcmnYcc9PERBvt5DhSG6IBSYmOOE5H9qAoBT3lauJyrNTU1UTVtjqqNmdR1vadZPrD6HRZ8b9R7ruJIom8m6xZ0frSqqdSVrp07MilWc5ZkhQmt1lHpt75BIBzJ8n3z6cD5U10rtlK+burpYA2mn/xxc1xv3WU7HodWRuryfRyNR15fAcdebuD6sqt1BYfI1w6QptfvHjHtcQ4bd59euo+EMIhTKYlWHpNRiI8QpNpi768udQEGwthgwP9n8lCQwjO3Vo4nvwb/D9ZI9VX/H5A0QOLzo9Dbj1ui3roN0La7BIGlGsV0ufQJNIyZ/r5nvLH4P9JP/T/+wT6gpmj9ZxLqPeLYm0KiRQAVi/+GvxSEzy9B8bhSpy9F5FGeAjyoViU/NOiAhWgUM4UKQB8fAOh3DUInglBtTF2UBEVafSzTKRACDdCuVgz5kToK4ldykXrURnLC99nwdaGHPS472WhIQRneTNymqowtbZ3vQuWH9djYEKAYnU2bOfbZ98GGBEgrFYszI8WBQifzv6yIduPupK55kChFXDci0hFHp5j30GVshP+X9xDT/wZs+hDP2OZ4D2wPDeEyq4FilTgEXy3FqWbN6G0WQHjD5dfpPGwHnUlEd3h//6jRhRq5Zmz8L9x+H1XwUdu4mb8XPYT9bjqMS/DzrM7YUP/ioOHq/w7qHxfemfqfsg74b3rKtFSwoTKSAmYj8pIKZhQGSkBE+pKRRTAJ3rBMBHhcYTudWfVIsOEukLhu20o/H1Afnh2rrnQ8HIZtupK0XlTnpkcsGCKEWUcjm2lwFt+2L4qz1s+WDC1YhEQ+FMtyp6thCdJh/F7gfWoK40xJ1r//T0o6g9CaOqHecPMFypnkgbtdkP0RcXk7lGZUFciE60ofB54a0GrS0yojCVmvHErKr/Sj6rMILQFSrgqHPDO+neUShh+VoOijWBCZSw9A8f2oEdjgGqjBebts+ydkxPyoOE1J3rOeICnSrD7uSpUPDn/vngxYUJd0QgQIgooUmnjegJY1L+iWRkijYcJlZESMKEyUgImVEZKwITKSAmmon4GI1mZmp6SZzAYycb/Ae3Zf351oHyiAAAAAElFTkSuQmCC)

Expressão que representa as restrições 

![](data:image/png;base64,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)

**Diferença entre mochila tradicional e multidimensional**

Portanto, a diferença entre a mochila tradicional e a multidimensional, é que a primeira tem apenas uma restrição (como peso ou espaço) e cada item tem um único peso. Já a segunda tem M ****restrições simultâneas e cada item gasta uma quantidade de cada recurso, também não se trata de ter várias mochilas, mas de uma única escolha que precisa respeitar vários limites de uma só vez. Por isso, o custo computacional sobe rápido: enquanto o caso simples é mais tratável para capacidades moderadas, várias dimensões aumentam bastante o número de combinações e exigem mais memória e tempo.

**Aplicações reais**

Como exemplos de aplicações reais da mochila multidimensional que demonstram sua eficiência, temos:

- função de servidores e nuvem que escolhem quais serviços rodar respeitando limites de memória RAM, CPU, disco e rede

-  seleção de projetos que escolhem projetos com maior retorno dentro do orçamento, horas da equipe e limite de risco

**Programação Dinâmica.**

A Programação Dinâmica resolve problemas grandes dividindo-os em subproblemas menores, calculando cada um uma única vez e guardando os resultados em uma tabela para evitar repetições.

O método funciona porque o problema tem uma boa subestrutura (a melhor escolha geral usa as melhores escolhas menores) e subproblemas sobrepostos (os mesmos estados de capacidade aparecem várias vezes).

Seguindo a notação do modelo, onde *i* representa o objeto (1 ... *N*)*,* *j* representa o recurso (1 ... *M*),*Pi* é o valor do objeto, *Aij* é o consumo do recurso *j* pelo objeto *i* e *Bj* é a capacidade máxima de cada recurso, o estado da tabela acompanha o objeto atual *i* e as capacidades disponíveis *(r1, r2,* *...* *,* *rm*) em cada restrição.

DP[*i*] [*r1, r2,* *... ,* *rm* ] = max (DP [*i* –1] [*r1, r2,* *... ,* *rm* ], *Pi* + DP [*i* –1] [*r1, - Ai1,* *... ,* *rm* ** *-* *Aim*])

A cada passo, é decidido entre não levar o objeto i (mantendo o valor anterior) ou levá-lo, caso exista folga em todas as restrições (R*j* ≥ A*ij* para todo *j* = 1, ..., *M*). Preenchendo a tabela de forma *bottom-up*, chega-se à solução. O custo de tempo e memória fica em O(*n* x *b1* x *b2* ... *bm*), aumentando conforme crescem os objetos e os limites dos recursos.

**Referências** 

BHARGAVA, Aditya Y. *Entendendo Algoritmos: Um guia ilustrado para programadores e outros curiosos.* São Paulo: Novatec, 2017. (Capítulos 8 e 9).

CORMEN, Thomas H. et al. *Algoritmos: Teoria e Prática.* 3. ed. Rio de Janeiro: Elsevier, 2012. (Capítulo 15 — Programação Dinâmica).

GOLDBARG, Marco Cesar; LUNA, Henrique Pacca L. *Otimização Combinatória e Programação Linear: Modelos e Algoritmos.* 2. ed. Rio de Janeiro: Elsevier, 2005. (Capítulos sobre problemas da mochila e otimização inteira).
