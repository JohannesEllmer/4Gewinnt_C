#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define ZEILEN 6
#define SPALTEN 7
#define SPIELERICONA 'x'
#define Spielrunde 20
#define SPIELERICONB 'o'

int eingabespalte ();
void feld (char spielfeld[][], char leerfelder[][]);
void spielerlosung ( );
void eingabe(char , char );
void spiel(char spielfeld[][], int eingabe, char leerfelder[][]);




int main()
{
    int *spalteNR;
    srand(time(NULL));

    char spielfeld[ZEILEN][SPALTEN] = {{' '}}; //Doppelklammer, wegen 2 Dimensionen
    char leerfelder[ZEILEN][SPALTEN] = {{'  '}};

        printf("Spieler 1 ist x, Spieler 2 ist o");

        spielerlosung ();
        spalteNR = eingabespalte ();
        feld (spielfeld, leerfelder);
        spiel(feld, eingabe);


    return 0;
}
void spielerlosung()
{
    char beginnenderSpieler;
    int i = 0;
    i = rand()% 2;
if (i%2==1){
beginnenderSpieler = SPIELERICONA;
}
else{
beginnenderSpieler = SPIELERICONB;
}
printf("Spieler %c beginnt.", beginnenderSpieler);
}

int eingabespalte ()
{
    int spalteNR = 0;
    printf("Bitte geben Sie die Spalte ein: ");
    scanf("%d", spalteNR);
    return spalteNR;
}

void feld (char spielfeld [][], char leerfelder[][])
{
    //Beschriftung SPALTEN
    int j = 0;
    int i = 0;
    printf("test");
    printf("\n");
    for (j; j <= SPALTEN; j++)
    {
        printf("%d |", j);

    }
    printf("\n");
    for (j; j <= SPALTEN; j++)
    {
        printf("%c", leerfelder);
    }
    //Beschriftung Zeilen
    for (int i = 1; i <= ZEILEN ; i++)
    {
        printf("\n%d |", i);
        printf("%c", leerfelder);


    }
}
//Fortsetzen
void spiel(char spielfeld[][], int eingabe, char leerfelder[][])
{
            feld (spielfeld, leerfelder);

}

