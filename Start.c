//***********************************************
// Datei: Sart.c
//
// Autor: Ihre "2164080, Fred Ofori Gambrah" 
//
// Beschreibung:Dieses Programm kann den Body
// Mass Index berechnen mit den Verhältnis
// des Körpergewicht in Kilogramm und der 
// der Körpergröße in Metern zum Quadrat
//
// History
// Datum        Entwickler      Beschreibung
// 2015-4-29    SPRB            BMI
// 
// 
//***********************************************



#include<stdio.h>
#include<stdlib.h>
#include"BudyMassIndex.h"
#define PARAMETER_MAX 4
#define PARAMETER_OHNE_ALTER 3
#define MINDEST_ALTER 18
#define INDEX 21

void HilfeText(void);

int main(int argc, char *argv[])
{

	int intRueckgabewert = EXIT_FAILURE;
	int intAlter = 0;
	int intErgebnis = 0;
	double dblKoerpergroeße = 0.0;
	double dblKoerpergewicht = 0.0;
	double dblErgebnis = 0.0;
	char strKategorie[INDEX];
	char strRisiko[INDEX];


	if(argc > PARAMETER_MAX)								// Überprüfung Ob zu viele Parameter eingeben wurde
	{
		printf("Fehler: Es wurden zu viele Parameter \x81""bergeben. \n");
		HilfeText();
	}
	else if(argc == PARAMETER_OHNE_ALTER )
	{
		if(sscanf(argv[1],"%lf",&dblKoerpergewicht))
		{
			if(dblKoerpergewicht > 0)
			{
				if(sscanf(argv[2],"%lf", &dblKoerpergroeße))
				{
					if(dblKoerpergroeße > 0)
					{
						dblErgebnis = BerechneBodyMassIndex(dblKoerpergewicht, dblKoerpergroeße);
						intErgebnis = BestimmeKorrekturWert(intAlter);
						EinstufungDesBMI( dblErgebnis,  intErgebnis, strKategorie,  strRisiko);
						AusgabeKopf(dblKoerpergewicht, dblKoerpergroeße, intAlter, dblErgebnis);
						AusgabeRumpf(strKategorie, strRisiko);

						intRueckgabewert = EXIT_SUCCESS;
					}
					else
					{
						printf("Fehler: Die K\x94rpergr\x94\xE1""e muss gr\x94\xE1""er sein als Null \n");
						HilfeText();
					}
				}
				else
				{
					printf("Fehler: K\x94rpergr\x94\xE1""e konnte nicht verarbeitet werden. \n");
					HilfeText();
				}
			}
			else
			{
				printf("Fehler: Das K\x94rpergewicht muss gr\x94\xE1""er sein als Null ");
				HilfeText();
			}
		}
		else
		{
			printf("Fehler: K\x94rpergewicht konnte nicht verarbeitet werden. \n");
			HilfeText();
		}
	}
	else if(argc == 1)                                        // else if() wirkt wie ein oder ob und überprüft ob die Parameter zu klein sind
	{
		printf("Fehler: Es wurden keine Parameter \x81""bergeben.\n");
		HilfeText();
	}
	else if(argc <= 2)
	{
		printf("Fehler: Es wurden zu wenig Parameter \x81""bergeben.\n");
		HilfeText();
	}
	else
	{
		if(PARAMETER_MAX == argc)
		{
			if(sscanf(argv[1],"%lf",&dblKoerpergewicht))
			{
				if(dblKoerpergewicht > 0)
				{
					if(sscanf(argv[2],"%lf", &dblKoerpergroeße))
					{
						if(dblKoerpergroeße > 0)
						{
							if(sscanf(argv[3],"%d", &intAlter))
							{
								if(intAlter >= MINDEST_ALTER)
								{
									dblErgebnis = BerechneBodyMassIndex(dblKoerpergewicht, dblKoerpergroeße);
									intErgebnis = BestimmeKorrekturWert(intAlter);
									EinstufungDesBMI( dblErgebnis,  intErgebnis, strKategorie,  strRisiko);
									AusgabeKopf(dblKoerpergewicht, dblKoerpergroeße, intAlter, dblErgebnis);
									AusgabeRumpf(strKategorie, strRisiko);

									intRueckgabewert = EXIT_SUCCESS;
								}
								else
								{
									printf("Fehler: Eine Beurteilung ist erst mit Vollendung des 18. Lebensjahres m\x94glich \n");
									HilfeText();
								}
							}
							else
							{
								printf("Fehler: Das Alter konnte nicht verarbeitet werden. \n");
								HilfeText();
							}

						}
						else
						{
							printf("Fehler: Die K\x94rpergr\x94\xE1""e muss gr\x94\xE1""er sein als Null \n");
							HilfeText();
						}
					}
					else
					{
						printf("Fehler: K\x94rpergr\x94\xE1""e konnte nicht verarbeitet werden. \n");
						HilfeText();
					}
				}
				else
				{
					printf("Fehler: Das K\x94rpergewicht muss gr\x94\xE1""er sein als Null ");
					HilfeText();
				}
			}
			else
			{
				printf("Fehler: K\x94rpergewicht konnte nicht verarbeitet werden. \n");
				HilfeText();
			}
		}
		else
		{
			printf("Fehler: Es wurde ein ung\x81ltige Anzahl an Parametern \x81""bergeben \n");
			HilfeText();
		}

	}



	return intRueckgabewert;
}

void HilfeText(void)
{
	printf("\nBody-Mass-Index \n");
	printf("\nKlausur - Programmieren 1 - ANSI C - SoSe 2010\n");
	printf("\n\tAufruf: BMI.exe Gewicht Gr\x94\xE1""e [Alter]\n");
	printf("\n\tDas Programm erwartet mindestens zwei Zahlen als Parameter\n");
	printf("\tauf der Kommandozeile. Nur der letzte Parameter, das Alter,\n");
	printf("\tist optional!\n\n");
	printf("\tParameter\n");
	printf("\t  1. Gewicht[  Kg ]\n");
	printf("\t  2. Gr\x94\xE1""e  [   m ]\n");
	printf("\t  3. Alter  [Jahre]\n");

	printf("\tBeispiel:\n");
	printf("\t  BMI.exe  63.3 1.75 21 \n");
	printf("\t  BMI.exe 108.3 1.75\n");
}