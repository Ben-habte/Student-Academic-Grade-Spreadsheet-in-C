//-------------------------------------------------
//	Assignment (1)
//	Written by: (Benhur Rezene Habte ID:40224694)
//	For COMP 348 FALL 2024
//-------------------------------------------------

#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "student.h"


// Declare currentSortColumn globally
int currentSortColumn = 1; // Default sort column is by Student ID

// Compare function for sorting by ID
int compareById(const void *a, const void *b) {
    const Student *studentA = (const Student *)a;
    const Student *studentB = (const Student *)b;

    if (studentA->id < studentB->id) {
        return -1; // studentA should come before studentB
    } else if (studentA->id > studentB->id) {
        return 1; // studentB should come before studentA
    } else {
        return 0; // IDs are equal
    }
}

// Compare function for sorting by Last Name
int compareByLastName(const void *a, const void *b) {
    const Student *studentA = (const Student *)a;
    const Student *studentB = (const Student *)b;
    int result = strcmp(studentA->lastName, studentB->lastName);

    if (result < 0) {
        return -1; // studentA should come before studentB
    } else if (result > 0) {
        return 1; // studentB should come before studentA
    } else {
        return 0; // last names are equal
    }
}

// Compare function for sorting by Exam Grade (descending order)
int compareByExamGrade(const void *a, const void *b) {
    const Student *studentA = (const Student *)a;
    const Student *studentB = (const Student *)b;
    // Return positive if studentA's grade is less than studentB's grade (for descending order)
    if (studentA->finalExam < studentB->finalExam) {
        return 1;   // studentB should come before studentA
    } else if (studentA->finalExam > studentB->finalExam) {
        return -1;  // studentA should come before studentB
    } else {
        return 0;   // grades are equal
    }
}

int compareByTotalGrade(const void *a, const void *b) {
    const Student *studentA = (const Student *)a;
    const Student *studentB = (const Student *)b;

    // Use a comparison that accounts for floating-point values
    if (studentA->finalGrade < studentB->finalGrade) {
        return 1;   // Return 1 if studentA's totalGrade is less (to sort descending)
    } else if (studentA->finalGrade > studentB->finalGrade) {
        return -1;  // Return -1 if studentA's totalGrade is greater
    } else {
        return 0;   // Return 0 if they are equal
    }
}

// Function to sort students based on the specified column
void sortStudents(Student students[], int count, int sortColumn) {
    if (sortColumn == 1) { // Sort by Student ID
        qsort(students, count, sizeof(Student), compareById);
    } else if (sortColumn == 2) { // Sort by Last Name
        qsort(students, count, sizeof(Student), compareByLastName);
    } else if (sortColumn == 3) { // Sort by Exam 1
        qsort(students, count, sizeof(Student), compareByExamGrade);
    } else if (sortColumn == 4) { // Sort by Total
        qsort(students, count, sizeof(Student), compareByTotalGrade);
    }
}

// Function to set the sort column
void setSortColumn(int *sortColumn) {
    printf("Column Options\n");
    printf("--------------\n");
    printf("1. Student ID\n");
    printf("2. Last name\n");
    printf("3. Exam\n");
    printf("4. Total\n");
    printf("\n");
    printf("Sort Column: ");
    
    int choice;
    scanf("%d", &choice);

    // Validate choice
    if (choice >= 1 && choice <= 4) {
        *sortColumn = choice;
        printf("Sort column updated\n");
    } else {
        printf("Invalid choice. Please try again.\n");
    }
}
// Function to handle the menu option for sorting
void handleSortOption(Student students[], int count) {
    setSortColumn(&currentSortColumn); // Prompt the user to choose the sort column
    sortStudents(students, count, currentSortColumn); // Sort the students based on the chosen column
    displaySpreadsheet(students, count); // Display the sorted students
}
