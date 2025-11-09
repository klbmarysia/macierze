// macierze.cpp : Ten plik zawiera funkcję „main”. W nim rozpoczyna się i kończy wykonywanie programu.
//

#include <iostream>
#include <string>
#include <sstream>
using namespace std;

/*
int main()
{
	int tab[2][3] = {
		{1, 2 ,3},
		{4, 5, 6}
	};
	cout << "elementy macierzy: " << endl;
	for (int i = 0; i < 2; i++) {
		for (int j = 0; j < 3; j++) {
			cout << tab[i][j] << " ";
		}
		cout << endl;
	}
   
}

int main() {
	int  wiersze;
	int kolumny;
	cout << "podaj ilosc wierszy ";
	cin >> wiersze ;
	cout << "podaj ilosc kolumn ";
	cin >> kolumny;
	int a;
	int** tab = new int* [wiersze];
	for (int i = 0; i < wiersze; i++) {
		tab[i] = new int[kolumny];
	}
	for (int k = 0; k < wiersze; k++) {
		for (int j = 0; j < kolumny; j++) {
			cout << "podaj wartosc ";
			cin >> tab[k][j];
		}

	}
	for (int i = 0; i < wiersze; i++) {
		for (int j = 0; j < kolumny; j++) {
			cout << tab[i][j]<< " ";
		}
		cout << endl;
	}

	

}
*/
int main() {
	
	string n;
	int tab[10] = {0};
	for (int i = 0; i < 10; i++) {
		cout << "podaj liczbe ";
		getline(cin, n);
		if (n.empty()) {
			tab[i] = 0;
		}
		else {
			int k = stoi(n);
			
			if (k < 0 or k > 10) {
				cout << "podana wartosc jest za duza ";
			}
			else {
				tab[i] = k;
			}
		}
	}
	for (int j = 0; j < 10; j++) {
		cout << tab[j]<< " " << endl ;
		
	}
	int max = tab[0];
	int min = tab[0];
	for (int a = 0; a < 10; a++) {
		if (tab[a] > max) {
			max = tab[a];
		}
		else if (tab[a] < min) {
			min = tab[a];
		}
	}
	cout << "najwieksza wartosc wynosi: " << max << endl;
	cout << "najmniejza wartosc wynosi: " << min << endl;

}

