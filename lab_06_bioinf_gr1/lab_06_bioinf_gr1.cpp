

#include <iostream>
#include <string>
using namespace std;
int main()
{
//zad.1
	//int b = 2;
	//int a = 7;
	//cout << a / b << endl;
	//cout << static_cast<double>(a) / b << endl;
	//cout << static_cast<double>(a / b) << endl;
//zad.2
	/*double x = 3.99;
	double y = -3.99;
	cout << static_cast<int>(x);
	cout << static_cast<int>(y);*/
	//czêœc u³amkowa po konwersji, po prostu zanika.
	//zad.3
	//char litera = 'A';
	//int liczba = 66;
	//cout << static_cast<int>(litera);
	//cout << static_cast<char>(liczba);
	//zad.4
	//int suma = 5;
	//int liczba = 7;
	//cout << "podaj liczbe elementow";
	//cin >> liczba;
	//for (int i = 0; i <= liczba; i++) {
	//	cout << "podaj liczbe : ";
	//	cin >> i;
	//	suma += i;
	//}
	//cout << suma / liczba << endl;
	//cout << static_cast<double>(suma) / liczba << endl;
//zad.5
	/*int max, x;
	cout << "podaj liczbe wykonanych elementow zadania: ";
	cin >> x;
	cout << "podaj calkowita liczbe elementow zadania:  ";
	cin >> max;
	if(max=0){
	cout<<"nie miales zadnych zadan";
	}
	else{
	cout << "wykonales "<<static_cast<double>(x) / max * 100 << '%';
	}*/
	//zad.6
	//string wyrazy;
	//cout << "podaj tekst: ";
	//getline(cin, wyrazy);
	//cout << "liczba znakow: " << wyrazy.length();
	//zad.7
	//int start, dlugosc;
	//string tekst;
	//cout << "podaj tekst: ";
	//getline(cin, tekst);
	//cout << "podaj poczatek : ";
	//cin >> start;
	//cout << "podaj dlugosc : ";
	//cin >> dlugosc;
	//cout << tekst.substr(start, dlugosc);
	//zad.8
	/*string data = "2026-11-10";
	string datax;
	cout << "rok " << data.substr(data.find("2026",0), 4) << endl;
	cout << "miesiac " << data.substr(data.find("11", 0),2) << endl;
	cout << "dzien " << data.substr(data.find("10", 0), 2) << endl;
	cout << "podaj date w formacie RRRR-MM-DD: ";
	cin >> datax;
	cout << "rok " << datax.substr(0, 4) << endl;
	cout << "miesiac " << datax.substr(5, 2) << endl;
	cout << "dzien " << datax.substr(8, 2) << endl;*/
	//zad.9
//	string text, wyraz;
//	cout << "podaj tekst: ";
//	getline(cin, text);
//cout << "podaj szukany wyraz: ";
//	cin >> wyraz;
//	int location = text.find(wyraz, 0);
//	if (location != -1) {
//		cout << location;
//	}
//	else {
//		cout << "nie ma tego w tekscie.";
//	}
	//zad.10
	//string email;
	//cout << "podaj swój email: ";
	//cin >> email;
	//cout << "nazwa u¿ytkownika: " << email.substr(0, email.find('@', 0)) << endl << "domena: " << email.substr(email.find('@', 0) + 1);
	//zad.11
	/*string imie, nazwisko, godnosc;
	cout << "podaj imie: ";
	cin >> imie;
	cout << "podaj nazwisko: ";
	cin >> nazwisko;
	godnosc = imie + " " + nazwisko;
	cout << godnosc << endl << "dlugosc: " << godnosc.length() << endl;*/
	//zad.12
	string liczba;
	cout << "podaj liczbe: ";
	cin >> liczba;
	int cyfra = stoi(liczba);
	cout << cyfra<<" "<<cyfra * 2 << " " << cyfra + 10;
	
	return 0;
}
   
