#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#define FILE_NAME "diary.txt"
#define TEMP_FILE "temp.txt"
void addEntry();
void viewEntries();
void editEntry();
void deleteEntry();
void getCurrentDateTime(char *buffer);
int main() {
    int choice;
    while (1) {
        printf("\n==PERSONAL DIARY SYSTEM==\n");
        printf("1. Add New Entry\n");
        printf("2. View All Entries\n");
        printf("3. Edit an Entry\n");
        printf("4. Delete an Entry\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        if (scanf("%d", &choice)!=1) {
            printf("Invalid input! Please enter a number.\n");
            while (getchar()!='\n'); 
            continue;
        }
        getchar(); 
        switch (choice) {
            case 1:
                addEntry();
                break;
            case 2:
                viewEntries();
                break;
            case 3:
                editEntry();
                break;
            case 4:
                deleteEntry();
                break;
            case 5:
                printf("Exiting diary. Goodbye!\n");
                exit(0);
            default:
                printf("Invalid choice! Please select between 1 and 5.\n");
        }
    }
}
void getCurrentDateTime(char *buffer) {
    time_t t;
    struct tm *tm_info;
    time(&t);
    tm_info=localtime(&t);
    strftime(buffer,30,"%Y-%m-%d %H:%M:%S",tm_info);
}
void addEntry() {
    FILE *fp=fopen(FILE_NAME,"a"); 
    if (fp==NULL) {
        printf("Error opening file!\n");
        return;
    }
    char dateTime[30];
    char note[500];
    getCurrentDateTime(dateTime);
    printf("\nWrite your diary entry (max 500 characters):\n> ");
    fgets(note,sizeof(note),stdin);
    note[strcspn(note,"\n")]=0; 
    fprintf(fp,"[%s] | %s\n", dateTime, note);
    fclose(fp);
    printf("Entry saved successfully!\n");
}
void viewEntries() {
    FILE *fp=fopen(FILE_NAME,"r");
    if (fp==NULL) {
        printf("\nNo diary entries found. Add one first!\n");
        return;
    }
    char line[800];
    int count=1;
    printf("\n---YOUR DIARY ENTRIES---\n");
    while (fgets(line,sizeof(line),fp)) {
        printf("%d. %s",count++,line);
    }
    if (count==1) {
        printf("The diary is currently empty.\n");
    }
    printf("------------------------\n");
    fclose(fp);
}
void editEntry() {
    FILE *fp=fopen(FILE_NAME,"r");
    if (fp==NULL) {
        printf("\nNo entries available to edit.\n");
        return;
    }
    viewEntries(); 
    int editLine, currentLine = 1, found = 0;
    printf("Enter the entry number you want to edit: ");
    scanf("%d",&editLine);
    getchar(); 
    FILE *temp=fopen(TEMP_FILE,"w");
    if (temp==NULL) {
        printf("Error creating temporary file!\n");
        fclose(fp);
        return;
    }
    char line[800];
    char newNote[1000];
    char dateTime[50];
    while (fgets(line,sizeof(line),fp)) {
        if (currentLine==editLine) {
            found=1;
            getCurrentDateTime(dateTime); 
            printf("Enter the new text for entry %d:\n> ",editLine);
            fgets(newNote,sizeof(newNote), stdin);
            newNote[strcspn(newNote,"\n")]=0;
            fprintf(temp,"[%s (Edited)] | %s\n",dateTime,newNote);
        } else {
            fputs(line,temp); 
        }
        currentLine++;
    }
    fclose(fp);
    fclose(temp);
    remove(FILE_NAME);
    rename(TEMP_FILE, FILE_NAME);
    if (found) {
        printf("Entry updated successfully!\n");
    } else {
        printf("Entry number %d not found.\n", editLine);
    }
}
void deleteEntry() {
    FILE *fp=fopen(FILE_NAME, "r");
    if (fp==NULL) {
        printf("\nNo entries available to delete.\n");
        return;
    }

    viewEntries(); 
    int delLine, currentLine=1,found=0;
    printf("Enter the entry number you want to delete: ");
    scanf("%d", &delLine);
    getchar(); 
    FILE *temp=fopen(TEMP_FILE, "w");
    if (temp==NULL) {
        printf("Error creating temporary file!\n");
        fclose(fp);
        return;
    }
    char line[800];
    while (fgets(line,sizeof(line), fp)) {
        if (currentLine==delLine) {
            found=1; 
        } else {
            fputs(line,temp);
        }
        currentLine++;
    }
    fclose(fp);
    fclose(temp);
    remove(FILE_NAME);
    rename(TEMP_FILE, FILE_NAME);
    if (found) {
        printf("Entry deleted successfully!\n");
    } else {
        printf("Entry number %d not found.\n", delLine);
    }
}
