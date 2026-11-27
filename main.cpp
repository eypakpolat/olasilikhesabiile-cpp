#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
int main() {
setlocale(LC_ALL, "Turkish");
int siradanEsya = 0, nadirEsya = 0, efsaneviEsya = 0, toplamPuan = 0;
srand(time(0));
for (int i = 1; i <= 15; i++)
{
    int sans = rand() % 100 + 1;
if(sans <= 70)
{
int gucPuanisiradan = rand() % 60 + 1;
toplamPuan += gucPuanisiradan;  
siradanEsya++;
cout << i << ". KUTU AÇILIMI: " << "SIRADAN EŞYA ÇIKTI " << "GÜÇ PUANI: " << gucPuanisiradan;
}
else if(sans <= 95)
{
int gucPuaninadir = rand() % 30 + 61;
toplamPuan += gucPuaninadir;
nadirEsya++;
cout << i << ". KUTU AÇILIMI: " << "NADİR EŞYA ÇIKTI " << "GÜÇ PUANI: " << gucPuaninadir;
}
else
{
int gucPuaniefsanevi = rand() % 10 + 91;
toplamPuan += gucPuaniefsanevi;
efsaneviEsya++;
cout << i << ". KUTU AÇILIMI: " << "EFSANEVİ EŞYA ÇIKTI " << "GÜÇ PUANI: " << gucPuaniefsanevi;
}
cout << endl;
}
cout << "OYUN İSTATİSTİĞİ" << endl;
cout << "ÇIKAN SIRADAN EŞYA SAYISI: " << siradanEsya << endl;
cout << "ÇIKAN NADİR EŞYA SAYISI: " << nadirEsya << endl;
cout << "ÇIKAN EFSANEVİ EŞYA SAYISI: " << efsaneviEsya << endl;
cout << "TOPLAM GÜÇ PUANI: " << toplamPuan << endl;
cout << "TOPLAM GÜÇ PUANI ORTALAMASI: " << toplamPuan / 15.0;
return 0;
}
