#include <iostream>
using namespace std;
void replacement(int* p_Stavka, int* p_Tarif);

int main() {
	int Stavka = 3;
	int Tarif = 7;
	cout << "Initial values for Stavka & Tarif:" << endl;
	cout << "Stavka = " << Stavka << ", Tarif = " << Tarif << endl;

	replacement(&Stavka, &Tarif);
	cout << " Stavka & Tarif after function is executed: " << endl;
	cout << "Stavka = " << Stavka << ", Tarif = " << Tarif << endl;
	return 0;
}

void replacement(int* p_Stavka, int* p_Tarif)
{
	int temp_var;
	temp_var = *p_Stavka;
	*p_Stavka = *p_Tarif;
	*p_Tarif = temp_var;
	cout << " Stavka & Tarif values inside the function: "
		<< endl;
	cout << "Stavka = " << *p_Stavka << ", Tarif = " << *p_Tarif << endl;
}
