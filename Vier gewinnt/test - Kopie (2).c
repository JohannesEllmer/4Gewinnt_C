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
void feld (char spielfeld [ZEILEN][SPALTEN], char leerfelder[ZEILEN][SPALTEN], int i, int j, int spalteNR, char beginnenderSpieler);
void ueberpruefung ( char leerfelder[ZEILEN][SPALTEN], int spalteNR, int i, int j, char beginnenderSpieler);

int main()
{
    srand(time(NULL));
    int spalteNR;
    int k;
    char beginnenderSpieler;
    int i = 0;
    int j = 0;

    char spielfeld[ZEILEN][SPALTEN] = {{' '}}; //Doppelklammer, wegen 2 Dimensionen
    char leerfelder[ZEILEN] = {{' '}};


    printf("Spieler 1 ist x, Spieler 2 ist o\n");

    spielerlosung (&beginnenderSpieler);
    spalteNR = eingabespalte ();
    feld (spielfeld, leerfelder, i, j, spalteNR, beginnenderSpieler);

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

void feld (char spielfeld[ZEILEN][SPALTEN], char leerfelder[ZEILEN][SPALTEN], int i, int j, int spalteNR, char beginnenderSpieler)
{
    //Beschriftung SPALTEN

    printf("\n");
    //Beschriftung Spalten
    for (int k = 0; k < ZEILEN; k++)
    for (j; j <= SPALTEN; j++)
    {
        printf("%d |", j);
    }
    for (i; i <= ZEILEN; i++)
    {
        printf("\n%d | %c  ", i, leerfelder[i][j]);
        ueberpruefung (leerfelder, spalteNR, beginnenderSpieler, i, j);
    }
    printf("\n");
}

void ueberpruefung ( char leerfelder[ZEILEN][SPALTEN], int spalteNR, int i, int j, char beginnenderSpieler)
{
    for (int k = 0; i < ZEILEN; k++)
    {
        if (leerfelder[i][j] == ' ')
        {
            if (beginnenderSpieler == SPIELERICONA)
            {
                leerfelder[i][j] = SPIELERICONA;
                printf("%c", leerfelder);
            }
            if (beginnenderSpieler ==SPIELERICONB)
            {
                leerfelder[i][j] = SPIELERICONB;
                printf("%c", leerfelder);
            }
        }
        else
        {
            j++;
        }
    }
}
