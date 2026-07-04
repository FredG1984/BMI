double BerechneBodyMassIndex(double PI_dblGewicht, double PI_dblGroesse);
int BestimmeKorrekturWert(int PI_intAlter);
void EinstufungDesBMI(double PI_dblBodyMassIndex, int PI_intKorrektur,char PIO_strKategorie[], char PIO_strRisiko[]);
void AusgabeKopf(double PI_dblGewicht, double PI_dblGroesse, int PI_intAlter, double PI_dblBodyMassIndex);
void AusgabeRumpf(char PIO_strKategorie[], char PIO_strRisiko[]);