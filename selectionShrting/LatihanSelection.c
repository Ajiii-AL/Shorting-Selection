#include <stdio.h>


int main(){

    int array[5] = {70, 40, 90, 30, 60};
    int i, j, temp;
    int minndex;

    for(i = 0; i < 5 - 1; i++){
        minndex = i;

        for(j = i + 1; j < 5; j++){
            if(array[j] < array[minndex]){
                minndex = j;
            }
        }
        temp = array[i];
        array[i] = array[minndex];
        array[minndex] = temp;
    }

    for(i = 0; i < 5; i++){
        printf("%d ", array[i]);
    }

    return 0;
}