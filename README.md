# Examensuppgift i C++ Programmering

Ett textbaserat Minröj-spel skrivet i c++ med smarta pekare. Där man använder sig av konsollen och ska öppna alla rutor utan att träffa en mina. Om du misstänker att en ruta innehåller en mina kan du flagga den med ett F för att hålla koll.


[Uppgiftbeskrivingen](https://gist.github.com/davidsvson/2977e7f2583ce489a1f68ee728060811)

---


*Syfte med denna uppgift är att kunna använda språket c++ och kunna hantera smarta pekare för att spara och tabort saker från lagringen i heapen på ett säkert sätt*

---

### Lite kort hur man kör 
- För att kompliera och sedan köra spelet:
````
make clean
make all
./build/game
````
- För att öppna en ruta välj mellan a-f och 1-6:
````
b4
````
- För att flagga en ruta:
````
f b4
````
- För att avsluta:
`````
0
`````
- För att spela igen (eller inte):
`````
Y/y om du vill spela igen
N/n om du inte vill spela igen
`````