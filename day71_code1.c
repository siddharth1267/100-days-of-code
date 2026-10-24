//Write a C program that creates a text file named info.txt in write mode. The program should take the user’s name and age as input, and write them to the file using fprintf(). After writing, display a message confirming that the data was successfully saved.
#include <stdio.h>

int main() {
    FILE *file;
    char name[50];
    int age;

    // Take input
    printf("Enter name: ");
    scanf("%49s", name);

    printf("Enter age: ");
    scanf("%d", &age);

    // Create file in write mode
    file = fopen("info.txt", "w");

    if (file == NULL) {
        printf("Error creating file!");
        return 1;
    }

    // Write data into file
    fprintf(file, "Name: %s, Age: %d", name, age);

    // Close file
    fclose(file);

    printf("File created successfully! Data written to info.txt");

    return 0;
}