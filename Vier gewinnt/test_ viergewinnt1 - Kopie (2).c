#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define ZEILEN 6
#define SPALTEN 7
#define SPIELERICONA 'x'
#define Spielrunde 20
#define SPIELERICONB 'o'

void spielerlosung (char *beginnenderSpieler);
int eingabespalte ();
void feld (char spielfeld[ZEILEN][SPALTEN], char leerfelder[ZEILEN][SPALTEN], int spalteNR, char beginnenderSpieler);
void ueberpruefung(char leerfelder[ZEILEN][SPALTEN], int spalteNR, char beginnenderSpieler);

int main()
{
    srand(time(NULL));
    int spalteNR;
    int k;

    char beginnenderSpieler;

    char spielfeld[ZEILEN][SPALTEN] = {{' '}}; //Doppelklammer, wegen 2 Dimensionen
    char leerfelder[ZEILEN][SPALTEN] = {{' '}};


    printf("Spieler 1 ist x, Spieler 2 ist o\n");
    //
    spielerlosung (&beginnenderSpieler);

    feld(spielfeld, leerfelder, spalteNR, beginnenderSpieler);
    ueberpruefung(leerfelder, spalteNR, beginnenderSpieler);


    return 0;
}
void spielerlosung(char *beginnenderSpieler) //es wird ausgelost, welcher Spieler beginnt
{
    int i = 0;
    i = rand()% 2;
    if (i%2==1)
    {
        *beginnenderSpieler = SPIELERICONA;
    }
    else
    {
        *beginnenderSpieler = SPIELERICONB;
    }
    printf("Spieler %c beginnt.", *beginnenderSpieler);
}

int eingabespalte () //Die Position wird gewaehlt
{
    int spalteNR = 0;
    printf("Bitte geben Sie die Spalte ein: ");
    scanf("%d", &spalteNR);
    return spalteNR;
}

void feld (char spielfeld[ZEILEN][SPALTEN], char leerfelder[ZEILEN][SPALTEN], int spalteNR, char beginnenderSpieler)
{
    //Variableninitialisieren
    int i= 1;
    int j= 0;
    int anzahlspielrunden = 0;
    int zeile;
    printf("\n");

    spalteNR = eingabespalte ();

    while (anzahlspielrunden < 5) //Spielrunden zaehlen und Wiederholung
    {
        //Beschriftung Zeilen
        for (j; j <= SPALTEN; j++)
        {
            printf("%d |", j);
        }

        //Beschriftung Spalten
        for (i; i <= ZEILEN; i++)
        {
            printf("\n%d |", i);
            printf(" %c", leerfelder[i][j]);
        }
        printf("\n");
        if(beginnenderSpieler == 'x') //icon von Spieler 2 wird in Position gebracht
        {
                    leerfelder = SPIELERICONA;
        }
        else    //icon von Spieler 2 wird in Position gebracht
        {
            if(beginnenderSpieler == 'o')
            {
                leerfelder[i][j] = SPIELERICONB;
            }
        }
                anzahlspielrunden++;

    }
            //system("CLS"); //loescht den Inhalt der Konsole

}

void ueberpruefung(char leerfelder[ZEILEN][SPALTEN], int spalteNR, char beginnenderSpieler)
{
    //variablen werden deffiniert
   int spalte = SPALTEN;
   int reihe = 0;

    for(int i = 0; i < Spielrunde; i++) //Schleife zum Überprüfen der Icons
    {
        if(beginnenderSpieler == SPIELERICONA)
        {
           if (leerfelder[i][spalteNR] == 'x') //Ueberprüefung, welchen Spieler es betrifft
           {
               spalte--;
               reihe++;
               if(reihe == 4) //es wird überprüft, ob 4 icons von Spieler 1 in einer Reihe sind.
               {
                   printf("Herzlichen Glueckwunsch, Spieler 1 hat gewonnen");
               }
           }
        }
       else
        {
           if (leerfelder[i][spalteNR] == 'o') //Ueberprüefung, welchen Spieler es betrifft
           {
               spalte--;
               reihe++;
               if(reihe == 4) //es wird überprüft, ob 4 icons von Spieler 2 in einer Reihe sind.
               {
               {
                   printf("Herzlichen Glueckwunsch, Spieler 2 hat gewonnen");
               }
               }
           }

        }

    }
}

/*
    for (int k = 0; i < ZEILEN; k++)
    {
        if (leerfelder[i][j] == ' ')
        {
            if (beginnenderSpieler == SPIELERICONA)
            {
                leerfelder[i][j] = SPIELERICONA;
                printf("%s", leerfelder);
            }
            if (beginnenderSpieler ==SPIELERICONB)
            {
                leerfelder[i][j] = SPIELERICONB;
                printf("%s", leerfelder);
            }
        }
        else
        {
            j++;
        }
    }
*/


