#include<stdio.h>
#include<string.h>
#include<math.h>

#define SPALTE_1 22
#define SPALTE_2 58
#define SPALTE_3 32

double BerechneBodyMassIndex(double PI_dblGewicht, double PI_dblGroesse)
{
	double dblBMI;

	dblBMI = PI_dblGewicht/pow(PI_dblGroesse,2);

	return dblBMI;
}

int BestimmeKorrekturWert(int PI_intAlter)
{
	int intKorrekturwert;
	if(PI_intAlter == 0)
	{
		intKorrekturwert = 0;
	}
	else if (PI_intAlter >= 19 && PI_intAlter <= 24)
	{
		intKorrekturwert = -1;
	}
	else if (PI_intAlter >= 25 && PI_intAlter <= 44)
	{
		intKorrekturwert = 1;
	}
	else if(PI_intAlter >= 45 && PI_intAlter <= 54)
	{
		intKorrekturwert = 2;
	}
	else if(PI_intAlter >= 55 && PI_intAlter <= 65)
	{
		intKorrekturwert = 3;
	}
	else 
	{
		intKorrekturwert = 4;
	}

	return intKorrekturwert;
}

void EinstufungDesBMI(double PI_dblBodyMassIndex, int PI_intKorrektur,char PIO_strKategorie[], char PIO_strRisiko[])
{
	double dblBMIalter;

	dblBMIalter = PI_dblBodyMassIndex - PI_intKorrektur;
	if(dblBMIalter < 18.5)
	{
		strcpy(PIO_strKategorie,"Untergewicht");
		strcpy(PIO_strRisiko,"niedrig");
	}
	else if (dblBMIalter >= 18.5 && dblBMIalter < 25.0)
	{
		strcpy(PIO_strKategorie,"Normalgewicht");
		strcpy(PIO_strRisiko,"durchschnittlich");
	}
	else if (dblBMIalter >= 25.0 && dblBMIalter < 30.0)
	{
		strcpy(PIO_strKategorie,"Pr\x84""adipositas");
		strcpy(PIO_strRisiko,"gering erh\x94ht");
	}
	else if (dblBMIalter >= 30.0 && dblBMIalter < 35.0)
	{
		strcpy(PIO_strKategorie,"Adipositas Grad I");
		strcpy(PIO_strRisiko,"erh\x94ht");
	}
	else if (dblBMIalter >= 35.0 && dblBMIalter < 40.0)
	{
		strcpy(PIO_strKategorie,"Adipositas Grad II");
		strcpy(PIO_strRisiko,"hoch");
	}
	else if (dblBMIalter >= 40.0 && dblBMIalter < 50.0)
	{
		strcpy(PIO_strKategorie,"Adipositas Grad III");
		strcpy(PIO_strRisiko,"sehr hoch");
	}
	else if (dblBMIalter >= 50.0 && dblBMIalter < 60.0)
	{
		strcpy(PIO_strKategorie,"Adipositas Grad IV");
		strcpy(PIO_strRisiko,"extrem erh\x94ht");
	}
	else
	{
		strcpy(PIO_strKategorie,"Adipositas Grad V");
		strcpy(PIO_strRisiko,"extrem erh\x94ht");
	}

}

void AusgabeKopf(double PI_dblGewicht, double PI_dblGroesse, int PI_intAlter, double PI_dblBodyMassIndex)
{
	int intIndex, intPrintrueckgabewert;
	//Strich über 1. Zeile
	printf("\xC9");
	for (intIndex = 0; intIndex<SPALTE_1;intIndex++)	
	{
		printf("\xCD");
	}
	printf("\xCB");
	for (intIndex = 0; intIndex < SPALTE_1; intIndex++)
	{
		printf("\xCD");
	}
	printf("\xCB");
	for (intIndex = 0; intIndex < SPALTE_1; intIndex++)
	{
		printf("\xCD");
	}
	printf("\xCB");
	for (intIndex = 0; intIndex < SPALTE_1; intIndex++)
	{
		printf("\xCD");
	}
	printf("\xBB");
	//1. Zeile
	printf("\n");
	printf("\xBA"); 
	intPrintrueckgabewert = printf("   Gewicht [kg]"); 
	for (intIndex = 0; intIndex < (SPALTE_1-intPrintrueckgabewert); intIndex++)
	{
		 printf("\x20");
	}
	printf("\xBA");
	intPrintrueckgabewert = printf("     Gr\x94\xE1""e [m]"); 
	for (intIndex = 0; intIndex < (SPALTE_1-intPrintrueckgabewert); intIndex++)
	{
		printf("\x20");
	}
	printf("\xBA");
	intPrintrueckgabewert = printf("    Alter [J]");
	for (intIndex = 0; intIndex < (SPALTE_1-intPrintrueckgabewert); intIndex++) 
	{
		printf("\x20");
	}
	printf("\xBA"); 
	intPrintrueckgabewert = printf("  Body-Mass-Index"); 
	for (intIndex = 0; intIndex < (SPALTE_1-intPrintrueckgabewert); intIndex++)
	{
		printf("\x20");
	}
	printf("\xBA");

	//1.  Zwischenzeile
	printf("\n");
	printf("\xCC");
	for (intIndex = 0; intIndex < SPALTE_1; intIndex++)
	{
		printf("\xCD");
	}
	printf("\xCE");
	for (intIndex = 0; intIndex < SPALTE_1; intIndex++)
	{
		printf("\xCD");
	}
	printf("\xCE");
	for (intIndex = 0; intIndex < SPALTE_1; intIndex++)
	{
		printf("\xCD");
	}
	printf("\xCE");
	for (intIndex = 0; intIndex < SPALTE_1; intIndex++)
	{
		printf("\xCD");
	}
	printf("\xB9");

	//2. Zeile
	printf("\n");
	printf("\xBA"); 
	intPrintrueckgabewert = printf("        %.2lf",PI_dblGewicht); 
	for (intIndex = 0; intIndex < (SPALTE_1-intPrintrueckgabewert); intIndex++)
	{
		printf("\x20");
	}
	printf("\xBA");
	intPrintrueckgabewert=printf("        %.2lf",PI_dblGroesse);
	for (intIndex = 0; intIndex < (SPALTE_1-intPrintrueckgabewert); intIndex++) 
	{
		printf("\x20");
	}
	printf("\xBA"); 
	intPrintrueckgabewert=printf("         %d",PI_intAlter);
	for (intIndex = 0; intIndex < (SPALTE_1-intPrintrueckgabewert); intIndex++)
	{
		printf("\x20");
	}
	printf("\xBA"); intPrintrueckgabewert=printf("        %.2lf",PI_dblBodyMassIndex); 
	for (intIndex = 0; intIndex < (SPALTE_1-intPrintrueckgabewert); intIndex++)
	{
		printf("\x20");
	}
	printf("\xBA");

	//letzte Zeile
	printf("\n");
	printf("\xC8");
	for (intIndex = 0; intIndex < SPALTE_1; intIndex++)	
	{
		printf("\xCD");
	}
	printf("\xCA");
	for (intIndex = 0; intIndex < SPALTE_1; intIndex++)	
	{
		printf("\xCD");
	}
	printf("\xCA");
	for (intIndex = 0; intIndex < SPALTE_1; intIndex++)	
	{
		printf("\xCD");
	}
	printf("\xCA");
	for (intIndex = 0; intIndex < SPALTE_1; intIndex++)
	{
		printf("\xCD");
	}
	printf("\xBC\n");
}

void AusgabeRumpf(char PIO_strKategorie[], char PIO_strRisiko[])
{
	int intIndex, intPrintrueckgabewert;
	//Strich über 1. Zeile
	printf("\n");
	printf("\n\n\xC9");
	for (intIndex = 0; intIndex < SPALTE_2; intIndex++)
	{
		printf("\xCD");
	}
	printf("\xCB");
	for (intIndex = 0; intIndex < SPALTE_3; intIndex++)
	{
		printf("\xCD");
	}
	printf("\xBB");

	//1. Zeile
	printf("\n");
	printf("\xBA"); 
	intPrintrueckgabewert = printf(" Ihr BMI f""\x84llt in die Kategorie "); 
	for (intIndex = 0; intIndex < (SPALTE_2-intPrintrueckgabewert); intIndex++)
	{
		printf("\x20");
	}
	printf("\xBA"); 
	intPrintrueckgabewert = printf(" %s",PIO_strKategorie); 
	for (intIndex=0; intIndex < (SPALTE_3-intPrintrueckgabewert); intIndex++)
	{
		printf("\x20");
	}
	printf("\xBA");

	//1.  Zwischenzeile
	printf("\n");
	printf("\xCC");
	for (intIndex = 0; intIndex < SPALTE_2; intIndex++)	
	{
		printf("\xCD");
	}
	printf("\xCE");	
	for (intIndex=0; intIndex<SPALTE_3;intIndex++)	
	{
		printf("\xCD");
	}
	printf("\xB9");


	printf("\n");
	printf("\xBA"); 
	intPrintrueckgabewert = printf(" Ihr Risiko f\x81r Begleiterkrankungen ist "); 
	for (intIndex=0; intIndex < (SPALTE_2-intPrintrueckgabewert); intIndex++) 
	{
		printf("\x20");
	}
	printf("\xBA"); 
	intPrintrueckgabewert = printf(" %s",PIO_strRisiko); 
	for (intIndex=0; intIndex < (SPALTE_3-intPrintrueckgabewert); intIndex++)
	{
		printf("\x20");
	}
	printf("\xBA");

	//letzte Zeile
	printf("\n");
	printf("\xC8");
	for (intIndex = 0; intIndex < SPALTE_2; intIndex++)
	{
		printf("\xCD");
	}
	printf("\xCA");
	for (intIndex = 0; intIndex < SPALTE_3; intIndex++)
	{
		printf("\xCD");
	}
	printf("\xBC\n");
}