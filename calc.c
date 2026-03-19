//-------------------------------------------------
//	Assignment (1)
//	Written by: (Benhur Rezene Habte ID:40224694)
//	For COMP 348 FALL 2024
//-------------------------------------------------

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "student.h"


// Calculate grades and letter grades
void calculateGrades(Student students[], int count, float gradeMapping[]) {
    for (int i = 0; i < count; i++) {
        // Calculate total numeric grade based on weight
        float assignmentTotal = (students[i].A1 + students[i].A2 + students[i].A3) * 25.0 / 120.0; // 3 assignments max 40 each
        float midtermTotal = students[i].Midterm * 25.0 / 25.0; // Midterm max 25
        float finalTotal = students[i].finalExam * 50.0 / 40.0; // Final max 40

        students[i].finalGrade = assignmentTotal + midtermTotal + finalTotal;

        // Assign letter grades based on the final numeric grade
        if (students[i].finalGrade >= gradeMapping[0]) {
            students[i].letterGrade = 'A';
        } else if (students[i].finalGrade >= gradeMapping[1]) {
            students[i].letterGrade = 'B';
        } else if (students[i].finalGrade >= gradeMapping[2]) {
            students[i].letterGrade = 'C';
        } else if (students[i].finalGrade >= gradeMapping[3]) {
            students[i].letterGrade = 'D';
        } else {
            students[i].letterGrade = 'F';
        }
    }
}
void updateLastName(Student students[], int count) {
    int id;
    char newName[50];
    printf("\nEnter student ID: ");
    scanf("%d", &id);

    for (int i = 0; i < count; i++) {
        if (students[i].id == id) {
            printf("Enter new last name: ");
            scanf("%s", newName);
            strcpy(students[i].lastName, newName);
            printf("Last name updated.\n");
            return;
        }
    }
    printf("Student with ID %d not found.\n", id);
}

void updateExamGrade(Student students[], int count, float gradeMapping[]) {
    int id, newGrade;
    printf("\nEnter student ID: ");
    scanf("%d", &id);

    for (int i = 0; i < count; i++) {
        if (students[i].id == id) {
            
            printf("Enter updated exam grade: ");
            scanf("%d", &newGrade);

            // Validate input range for new grades
            if (newGrade < 0 || newGrade > 100) {
                printf("Invalid grade. Please enter a value between 0 and 100.\n");
                return;
            }

            students[i].finalExam = newGrade;
            calculateGrades(students, count, gradeMapping);

            printf("Exam grade updated.\n");
            return;
        }
    }
    printf("Student with ID %d not found.\n", id);
}

// Function to update the grade mapping
void updateGradeMapping(float gradeMapping[]) {
    float newMapping[4];
    
    printf("Current Mapping:\n");
    printf("A: >= %.1f\n", gradeMapping[0]);
    printf("B: >= %.1f\n", gradeMapping[1]);
    printf("C: >= %.1f\n", gradeMapping[2]);
    printf("D: >= %.1f\n", gradeMapping[3]);
    printf("F: < %.1f\n", gradeMapping[3]);
    printf("\n");

    // Prompt for new grade baselines
    printf("Enter new A baseline: ");
    scanf("%f", &newMapping[0]);
    printf("Enter new B baseline: ");
    scanf("%f", &newMapping[1]);
    printf("Enter new C baseline: ");
    scanf("%f", &newMapping[2]);
    printf("Enter new D baseline: ");
    scanf("%f", &newMapping[3]);
    printf("\n");

    // Update grade mappings
    for (int i = 0; i < 4; i++) {
        gradeMapping[i] = newMapping[i];
    }

    printf("New Mapping:\n");
    printf("A: >= %.1f\n", gradeMapping[0]);
    printf("B: >= %.1f\n", gradeMapping[1]);
    printf("C: >= %.1f\n", gradeMapping[2]);
    printf("D: >= %.1f\n", gradeMapping[3]);
    printf("F: < %.1f\n", gradeMapping[3]);
}

// Display the students in spreadsheet form
void displaySpreadsheet(const Student students[], int count) {
    // Sort the students based on the current sort column
    sortStudents((Student *)students, count, currentSortColumn); // Cast to remove const for sorting
    printf("%-8s %-12s %-12s %-5s %-5s %-5s %-10s %-10s    %-5s    %-8s\n",
           "ID", "Last", "First", "A1", "A2", "A3", "Midterm", "Exam", "Total", "Grade");
                                                                               
    printf("--------------------------------------------------------------------------------------------\n");

    for (int i = 0; i < count; i++) {
        printf("%-8d %-12s %-12s %-5d %-5d %-5d %-10d %-10d    %-5.2f    %-8c\n",
               students[i].id,
               students[i].lastName,
               students[i].firstName,
               students[i].A1,
               students[i].A2,
               students[i].A3,
               students[i].Midterm,
               students[i].finalExam,
               students[i].finalGrade,
               students[i].letterGrade);
    }
}

void displayHistogram(const Student students[], int count,float gradeMapping[]) {
    int gradeA = 0, gradeB = 0, gradeC = 0, gradeD = 0, gradeF = 0;

    // Count the number of students in each grade category
    for (int i = 0; i < count; i++) {
        if (students[i].finalGrade >= gradeMapping[0]) {
            gradeA++;
        } else if (students[i].finalGrade >= gradeMapping[1]) {
            gradeB++;
        } else if (students[i].finalGrade >= gradeMapping[2]) {
            gradeC++;
        } else if (students[i].finalGrade >= gradeMapping[3]) {
            gradeD++;
        } else {
            gradeF++;
        }
    }

    // Print histogram
    printf("COMP 348 Grade Distribution Histogram:\n");
    printf("\n");
    printf("A: ");
    for (int i = 0; i < gradeA; i++) printf("*");
    printf("\n");
    
    printf("B: ");
    for (int i = 0; i < gradeB; i++) printf("*");
    printf("\n");
    
    printf("C: ");
    for (int i = 0; i < gradeC; i++) printf("*");
    printf("\n");
    
    printf("D: ");
    for (int i = 0; i < gradeD; i++) printf("*");
    printf("\n");
    
    printf("F: ");
    for (int i = 0; i < gradeF; i++) printf("*");
    printf("\n");
}
void deleteStudent(Student students[], int *count) {
    int id;
    printf("\nEnter student ID to delete: ");
    scanf("%d", &id);

    for (int i = 0; i < *count; i++) {
        if (students[i].id == id) {
            for (int j = i; j < *count - 1; j++) {
                students[j] = students[j + 1];
            }
            (*count)--;
            printf("Student deleted.\n");
            return;
        }
    }
    printf("Student with ID %d not found.\n", id);
}
