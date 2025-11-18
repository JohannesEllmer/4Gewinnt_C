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


    return 0;
}
void spielerlosung(char *beginnenderSpieler)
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

int eingabespalte ()
{
    int spalteNR = 0;
    printf("Bitte geben Sie die Spalte ein: ");
    scanf("%d", &spalteNR);
    return spalteNR;
}

void feld (char spielfeld[ZEILEN][SPALTEN], char leerfelder[ZEILEN][SPALTEN], int spalteNR, char beginnenderSpieler)
{
    //Beschriftung SPALTEN
    printf("\n");
    int i= 1;
    int j= 0;
    int anzahlspielrunden = 0;
    int zeile;
    while (anzahlspielrunden < Spielrunde) //Spielrunden zaehlen und Wiederholung
    {
    spalteNR = eingabespalte ();
    anzahlspielrunden++;
    //Beschriftung Zeilen
    for (j; j <= SPALTEN; j++)
    {
            printf("%d |", j);
    }

    if (leerfelder[spalteNR][j] != ' ')
    {
        zeile++;
    }
    //Beschriftung Spalten
    for (i; i <= ZEILEN; i++)
    {
        printf("\n%d |", i);
        printf(" %c", leerfelder[i][j]);
    }
    printf("\n");

    leerfelder[zeile][spalteNR] = spalteNR;
    system("CLF");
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


