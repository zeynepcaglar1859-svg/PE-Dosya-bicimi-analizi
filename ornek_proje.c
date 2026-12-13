#include <stdio.h>

// .data bölümünde tutulacak (Baþlangýç deðeri atanmýþ global deðiþken)
int global_sayi = 2026;

// .bss bölümünde tutulacak (Baþlangýç deðeri atanmamýþ global deðiþken)
int bos_degisken;

int main() {
    // .rdata bölümünde tutulacak (Sabit metin)
    const char* mesaj = "PE Dosya Bicimi Analizi";
    
    // .text bölümünde tutulacak (Çalýþtýrýlabilir makine kodlarý)
    printf("%s - Yil: %d\n", mesaj, global_sayi);
    
    return 0;
}
