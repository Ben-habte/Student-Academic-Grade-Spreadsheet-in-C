//-------------------------------------------------
//	Assignment (1)
//	Written by: (Benhur Rezene Habte ID:40224694)
//	For COMP 348 FALL 2024
//-------------------------------------------------


#include <stdio.h>
#include <stdlib.h>
#include "student.h"


int main() {
    system("clear");  // Clear the screen
    int count = 0;
    Student *students = NULL; // Pointer to dynamically allocated array
    float gradeMapping[4] = {80.0, 70.0, 60.0, 50.0}; 

    // Load students from the "students.txt" file
    loadStudents("students.txt", &students, &count);
    if (students == NULL) {
    printf("Error: No students loaded.\n");
    return 1;
    }
    // Calculate the grades based on the initial mapping
    calculateGrades(students, count, gradeMapping);
    
    char choice;
    while (1) {
        system("clear"); 
        
        // Display updated menu
        printf("Spreadsheet Menu\n");
        printf("1. Display Spreadsheet\n");
        printf("2. Display Histogram\n");
        printf("3. Set sort column\n");
        printf("4. Update Last Name\n");
        printf("5. Update Exam Grade\n");
        printf("6. Update Grade Mapping\n");
        printf("7. Delete Student\n");
        printf("8. Exit\n");
        printf("Selection: ");
        scanf(" %c", &choice);
        system("clear");
        switch (choice) {
            case '1':
                displaySpreadsheet(students, count);
                break;
            case '2':
                displayHistogram(students, count, gradeMapping);
                break;
            case '3':
                setSortColumn(&currentSortColumn);
                break;
            case '4':
                displaySpreadsheet(students, count);
                updateLastName(students, count);
                break;
            case '5':
                displaySpreadsheet(students, count);
                updateExamGrade(students, count, gradeMapping);
                break;
            case '6':
                updateGradeMapping(gradeMapping);
                calculateGrades(students, count, gradeMapping);
                break;
            case '7':
                displaySpreadsheet(students, count);
                deleteStudent(students, &count);
                break;
            case '8':
                printf("Exiting program...\n");
                printf("Goodbye and thanks for using our spreadsheet app\n");
                freeStudents(students); // Free allocated memory
                return 0; // Exit the program
            default:
                printf("Invalid choice. Try again.\n");
        }
// Prompt to continue
char input;
do {
    printf("\nPress 'c' or 'C' to continue: ");
    scanf(" %c", &input); // Wait for user input
    if (input != 'c' && input != 'C') {
        printf("Invalid input. Please try again.\n");
    }
} while (input != 'c' && input != 'C');
}

    return 0; // Return success
}
    