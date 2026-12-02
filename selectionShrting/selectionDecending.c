#include <stdio.h>


int main(){

    int array[6] = {25, 10, 40, 5, 30, 15};
    int i, j, temp;
    int minndex;

    for(i = 0; i < 6 - 1; i++){
        minndex = i;

        for(j = i + 1; j < 6; j++){
            if(array[j] > array[minndex]){
                minndex = j;
            }
        }
        temp = array[i];
        array[i] = array[minndex];
        array[minndex] = temp;
    }

    for(i = 0; i < 6; i++){
        printf("%d ", array[i]);
    }

    return 0;
}