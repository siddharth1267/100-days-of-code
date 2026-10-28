//Open an existing file in append mode and allow the user to enter a new line of text. Append the text at the end without overwriting existing content.
#include <stdio.h>

int main() {
    FILE *file;
    char text[200];

    // Open file in append mode
    file = fopen("data.txt", "a");

    if (file == NULL) {
        printf("Error opening file!");
        return 1;
    }

    // Take text from user
    printf("Enter text to append: ");
    fgets(text, sizeof(text), stdin);

    // Append text to file
    fprintf(file, "\n%s", text);

    // Close file
    fclose(file);

    printf("File updated successfully with appended text.");

    return 0;
}