#include <stdio.h>

int main(int argc, char* argv[]) {
    if(argc < 6) {
        printf("one or more file is missing!!");
        return 1;
    }

    FILE *fstudent = fopen(argv[1], "ab");
    FILE *fstatus = fopen(argv[2], "a");

    if(!fstudent || !fstatus) {
        printf("Error opening file!!");
        return 1;
    }

    int roll = atoi(argv[3]);
    char name[100] = {0};
    strncpy(name, argv[4], sizeof(name) - 1);

    float marks = atof(argv[5]);

    fwrite(&roll, sizeof(int), 1, fstudent);
    fwrite(&name, sizeof(char), 100, fstudent);
    fwrite(&marks, sizeof(float), 1, fstudent);

    fclose(fstudent);
    fclose(fstatus);

    return 0;

}