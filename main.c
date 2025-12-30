#include <stdio.h>
void bireceviren(int);
void onaceviren(int);
void yuzeceviren(int);
void bineceviren(int);
int main() {
    int sayi=0,a,b,c,d;
    printf("bu uygulama sayiyi yaziya ceviren bir algoritma uzerine kuruldur\n");
    printf("BİLGİ:UYGULAMADAN CİKMAK İCİN -5 TİKLAYİNİZ!\n");
    while (sayi!=-5) {
        printf("Lutfen dort basamakli bir sayi giriniz:");
        scanf("%d",&sayi);
        d=sayi%10;
        c=sayi%100/10;
        b=sayi%1000/100;
        a=sayi/1000;
        if (a==0) { //ASLINDA BU PROGRAMIN MANTIĞI TÜM SAYILARI YAZIYA ÇEVİRİR LAKİN UYARILAR
           // DOGRULTUSUNDA CALISSIN
        //DİYE BEN BİR TANE DAHA İF BLOĞU EKLEYİP DÖRT BASAMAKLIYA ZORLAMIS OLDUM
            printf("dort basamakli bir sayi girilmedi HATA!\n");
            break;
        }
        if (a<0) {
            printf("sayi sifirdan  kücük\n");
        }
        bineceviren(a);
        printf(" ");
        yuzeceviren(b);
        printf(" ");
        onaceviren(c);
        printf(" ");
        bireceviren(d);
        printf(" ");
        printf("\n\n");
        if (sayi==-5) break;
    }
  return 0;
}
void bireceviren(int d) {
  switch (d) {
      case 1:printf("Bir");break;
      case 2:printf("İki");break;
      case 3:printf("Uc");break;
      case 4:printf("Dort");break;
      case 5:printf("Bes");break;
      case 6:printf("Alti");break;
      case 7:printf("Yedi");break;
      case 8:printf("Sekiz");break;
      case 9:printf("Dokuz");break;
  }
}
void onaceviren(int c) {
    switch (c) {
            case 1:printf("On");break;
            case 2:printf("Yirmi");break;
            case 3:printf("Otuz");break;
            case 4:printf("Kirk");break;
            case 5:printf("Elli");break;
            case 6:printf("Altmis");break;
            case 7:printf("Yetmis");break;
            case 8:printf("Seksen");break;
            case 9:printf("Doksan");break;
    }
}
void yuzeceviren(int b) {
    switch (b) {
            case 1:printf("Yuz");break;
            case 2:printf("İki Yuz");break;
            case 3:printf("Üc Yuz");break;
            case 4:printf("Dort Yuz");break;
            case 5:printf("Bes Yuz");break;
            case 6:printf("Alti Yuz");break;
            case 7:printf("Yedi Yuz");break;
            case 8:printf("Sekiz Yuz");break;
            case 9:printf("Dokuz Yuz");break;
    }
}
void bineceviren(int a) {
    switch (a) {
            case 1:printf("Bin");break;
            case 2:printf("İki Bin");break;
            case 3:printf("Uc Bin");break;
            case 4:printf("Dort Bin");break;
            case 5:printf("Bes Bin");break;
            case 6:printf("Alti Bin");break;
            case 7:printf("Yedi Bin");break;
            case 8:printf("Sekiz Bin");break;
            case 9:printf("Dokuz Bin");break;
    }
}
