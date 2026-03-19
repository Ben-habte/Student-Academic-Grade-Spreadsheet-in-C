//-------------------------------------------------
//	Assignment (1)
//	Written by: (Benhur Rezene Habte ID:40224694)
//	For COMP 348 FALL 2024
//-------------------------------------------------


#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "student.h"

// Load students from a file
void loadStudents(const char *filename, Student **students, int *count) {
    FILE *file = fopen(filename, "r");
    if (file == NULL) {
        printf("Error: Could not open file %s\n", filename);
        return;
    }
    *students = (Student *)malloc(MAX_STUDENTS * sizeof(Student));
    if (*students == NULL) {
        printf("Error: Memory allocation failed\n");
        fclose(file);
        return;
    }

    *count = 0;
    while (*count < MAX_STUDENTS && 
           fscanf(file, "%d|%49[^|]|%49[^|]|%d|%d|%d|%d|%d",
                  &(*students)[*count].id,
                  (*students)[*count].lastName,
                  (*students)[*count].firstName,
                  &(*students)[*count].A1,
                  &(*students)[*count].A2,
                  &(*students)[*count].A3,
                  &(*students)[*count].Midterm,
                  &(*students)[*count].finalExam) == 8) {
        (*count)++;
    }
    fclose(file);
}
void freeStudents(Student *students) {
    free(students);
}