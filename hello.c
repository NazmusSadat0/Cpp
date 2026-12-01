#include <stdio.h>
#include <stdlib.h>

// Function to calculate exact age in completed years
int calculate_age(int t_d, int t_m, int t_y, int b_d, int b_m, int b_y) {
    int age = t_y - b_y;
    if (t_m < b_m || (t_m == b_m && t_d < b_d)) {
        age--;
    }
    return age;
}

int main(int argc, char *argv[]) {
    if (argc < 4) {
        printf("Usage: ./main today.dat student.txt eligible.txt\n");
        return 1;
    }

    FILE *f_today = fopen(argv[1], "r");
    FILE *f_student = fopen(argv[2], "r");
    FILE *f_eligible = fopen(argv[3], "w");

    if (!f_today || !f_student || !f_eligible) {
        printf("Error: Could not open one or more files.\n");
        return 1;
    }

    // Read current date from today.dat <dd mm yyyy>
    int t_d, t_m, t_y;
    if (fscanf(f_today, "%d %d %d", &t_d, &t_m, &t_y) != 3) {
        printf("Error reading today.dat\n");
        return 1;
    }
    fclose(f_today);

    // Read students from student.txt <roll, dd, mm, yyyy (DoB), gpa>
    int roll, b_d, b_m, b_y;
    float gpa;

    while (fscanf(f_student, "%d %d %d %d %f", &roll, &b_d, &b_m, &b_y, &gpa) == 5) {
        int age = calculate_age(t_d, t_m, t_y, b_d, b_m, b_y);
        
        // Filter criteria: age >= 18 and gpa >= 4.50
        if (age >= 18 && gpa >= 4.50f) {
            fprintf(f_eligible, "%d %d %.2f\n", roll, age, gpa);
        }
    }

    fclose(f_student);
    fclose(f_eligible);
    return 0;
}