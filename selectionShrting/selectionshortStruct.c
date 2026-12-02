#include <stdio.h>
#define MAX 100

typedef struct{
    char name[50];
    int nilai;
}Mahasiswa;


int main(){

    Mahasiswa data[MAX +1];
    int i, j;
    Mahasiswa temp;
    int minndex;
    int n;

    printf("Masukkan jumlah data: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++){
        printf("Masukkan nama mahasiswa ke-%d: ", i);
        scanf("%49s", data[i].name);
        printf("Masukkan nilai mahasiswa ke-%d: ", i);
        scanf("%d", &data[i].nilai);
    }

    for(i = 1; i <= n - 1; i++){
        minndex = i;

        for(j = i + 1; j <= n; j++){
            if(data[j].nilai > data[minndex].nilai){
                minndex = j;
            }

        }
        temp = data[i];
        data[i] = data[minndex];
        data[minndex] = temp;
    }

    printf("=== HASIL SORTING ===\n");
    for(i = 1; i <= n; i++){
        printf("%s %d\n", data[i].name, data[i].nilai);

    }


    return 0;
}