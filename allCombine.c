//Intent of this program is to combine all the assign task and present in intractive way.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void clearScreen() {
    #ifdef _WIN32
        system("cls");
    #else
        system("clear");
    #endif
}

void printIndex(){
    long sizeOfFile = 256; //For now it is hard coded, after learnig the way to find the size of file, I'll implement.
    FILE *fptr = fopen("index.txt", "r");

    char index[sizeOfFile];
    while(fgets(index, sizeOfFile, fptr) != NULL){
        printf("%s", index);
    }
    printf("\n");

    fclose(fptr);
}

int readIndexNum(){ //Currently not handling edge case, will implement later.

    int indexNum;
    scanf("%d", &indexNum);

    if(indexNum > 0 && indexNum <= 14){
        return indexNum;
    }

    return -1;
}

int main(){

    int indexNum;
    clearScreen();
    printf("Hii viewer\n\n");
    printf("Which Program you wanna look/execute? :\n");

    printIndex();

    ReadIndex:
    printf("\nEnter num of the index: ");
    indexNum = readIndexNum();

    switch (indexNum) {
        case 1:
            printf("Index 1 under progress\n");
            break;

        case 2:
            printf("Index 2 under progress\n");
            break;

        case 3:
            printf("Index 3 under progress\n");
            break;

        case 4:
            printf("Index 4 under progress\n");
            break;

        case 5:
            printf("Index 5 under progress\n");
            break;

        case 6:
            printf("Index 6 under progress\n");
            break;

        case 7:
            printf("Index 7 under progress\n");
            break;

        case 8:
            printf("Index 8 under progress\n");
            break;

        case 9:
            printf("Index 9 under progress\n");
            break;

        case 10:
            printf("Index 10 under progress\n");
            break;

        case 11:
            printf("Index 11 under progress\n");
            break;

        case 12:
            printf("Index 12 under progress\n");
            break;

        case 13:
            printf("Index 13 under progress\n");
            break;

        case 14:
            printf("Index 14 under progress\n");
            break;

        default:
            printf("Invalid choice! Please select a num between 1 - 14.\n");
            goto ReadIndex;
            break;
    }


    return 0;
}