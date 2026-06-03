/*
Algorithm to register books with the following data: Code, Title, Author, Publisher and Edition.
The result will be stored in a TXT file.
*/
#include <stdio.h>
#include <stdlib.h>

int quantity, i, operation;
FILE *bookFile;
struct BookData *books;

struct BookData {
    int code;
    char title[50];
    char author[50];
    char publisher[50];
    char edition[50];
};

void createFile() {
    bookFile = fopen("C:/Temp/Books.txt", "w+");
    if (bookFile == NULL) {
        printf("Error creating file!\n");
    } else {
        printf("File created successfully!\n");
    }
}

void registerBooks() {
    printf("How many books do you want to register?\n");
    scanf("%d", &quantity);

    books = (struct BookData*) malloc(quantity * sizeof(struct BookData));

    for (i = 0; i < quantity; i++) {
        printf("\n--- Registration #%d ---\n", i + 1);

        printf("Enter book code: ");
        scanf("%d", &books[i].code);
        getchar();

        printf("Enter book title: ");
        fgets(books[i].title, 50, stdin);

        printf("Enter book author: ");
        fgets(books[i].author, 50, stdin);

        printf("Enter book publisher: ");
        fgets(books[i].publisher, 50, stdin);

        printf("Enter book edition: ");
        fgets(books[i].edition, 50, stdin);
    }
}

void printBooks() {
    for (i = 0; i < quantity; i++) {
        printf("\nBook #%d\n", i + 1);
        printf("=====================================\n");
        printf("Code:      %d\n", books[i].code);
        printf("Title:     %s", books[i].title);
        printf("Author:    %s", books[i].author);
        printf("Publisher: %s", books[i].publisher);
        printf("Edition:   %s", books[i].edition);
        printf("=====================================\n");
    }
}

void saveBooks() {
    for (i = 0; i < quantity; i++) {
        fprintf(bookFile, "Book #%d\n", i + 1);
        fprintf(bookFile, "=====================================\n");
        fprintf(bookFile, "Code:      %d\n", books[i].code);
        fprintf(bookFile, "Title:     %s", books[i].title);
        fprintf(bookFile, "Author:    %s", books[i].author);
        fprintf(bookFile, "Publisher: %s", books[i].publisher);
        fprintf(bookFile, "Edition:   %s", books[i].edition);
        fprintf(bookFile, "=====================================\n");
    }
    fclose(bookFile);
    printf("\nBooks saved to file successfully!\n");
}

int main(int argc, char** argv) {
    createFile();
    registerBooks();
    printBooks();
    saveBooks();
    free(books);
    return 0;
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char username[50], password[15], description[50], customerName[50];
int productCode, operation, loginActive, menuOption, menuOptionReg, menuOptionPrint, menuOptionMov, quantity, orderID;
float productPrice, totalValue, discount;

void login() {
    printf("+================================+\n");
    printf("|       Application Access       |\n");
    printf("+================================+\n");
    printf("Username......:\n");
    scanf("%s", &username);
    printf("Password......:\n");
    scanf("%s", &password);
    printf("+================================+\n");
    printf("|           SalesSystem          |\n");
    printf("+================================+\n");
    if (strcmp(username, "admin") == 0 && strcmp(password, "admin") == 0) {
        loginActive = 1;
        mainMenu();
    } else {
        printf("Invalid username or password\n");
    }
}

void mainMenu() {
    printf("+================================+\n");
    printf("|        PROJECT TEMPLATE        |\n");
    printf("+================================+\n");
    printf("| 1-Register     | 2-Movement   |\n");
    printf("+================================+\n");
    printf("| 3-Print        | 4-Cashier    |\n");
    printf("+================================+\n");
    printf("Enter an option or 5 to exit\n");
    scanf("%i", &menuOption);
}

void registerProduct() {
    printf("Enter product code:\n");
    scanf("%i", &productCode);
    printf("Enter description:\n");
    scanf(" %[^\n]", &description);
    printf("Enter product price:\n");
    scanf("%f", &productPrice);
}

void registerSubMenu() {
    do {
        printf("+================================+\n");
        printf("|      REGISTRATION MENU         |\n");
        printf("+================================+\n");
        printf("| 1-Product    | 2-Customer      |\n");
        printf("+================================+\n");
        printf("| 3-Supplier   | 4-Stock         |\n");
        printf("+================================+\n");
        printf("Enter an option or 5 to go back\n");
        scanf("%i", &menuOptionReg);
        switch (menuOptionReg) {
            case 1:
                registerProduct();
                break;
            case 2:
                // registerCustomer();
                break;
            case 3:
                // registerSupplier();
                break;
            case 4:
                // registerStock();
                break;
        }
        printf("Enter a different value for another registration\n");
    } while (menuOptionReg != 5);
}

void printProduct() {
    printf("Code.........: %i\n", productCode);
    printf("Description..: %s\n", description);
    printf("Unit Price...: %.2f\n", productPrice);
    printf("Total Value..: %.2f\n", productPrice);
}

void printSubMenu() {
    do {
        printf("+================================+\n");
        printf("|         PRINT MENU             |\n");
        printf("+================================+\n");
        printf("| 1-Product    | 2-Customer      |\n");
        printf("+================================+\n");
        printf("| 3-Supplier   | 4-Stock         |\n");
        printf("+================================+\n");
        printf("Enter an option or 5 to go back\n");
        scanf("%i", &menuOptionPrint);
        switch (menuOptionPrint) {
            case 1:
                printProduct();
                break;
            case 2:
                // printCustomer();
                break;
            case 3:
                // printSupplier();
                break;
            case 4:
                // printStock();
                break;
        }
        printf("Enter a different value for another option\n");
        scanf("%i", &menuOptionPrint);
    } while (menuOptionPrint != 5);
}

void generateOrder() {
    printf("+================================+\n");
    printf("|         GENERATE ORDER         |\n");
    printf("+================================+\n");
    printf("Enter Order Number:\n");
    scanf("%i", &orderID);
    printf("Enter Customer Name:\n");
    scanf(" %[^\n]", &customerName);
    printf("Enter Product Description:\n");
    scanf(" %[^\n]", &description);
    printf("Enter Quantity:\n");
    scanf("%i", &quantity);
    printf("Enter Discount Percentage:\n");
    scanf("%f", &discount);
    printf("Enter Product Price:\n");
    scanf("%f", &productPrice);
    totalValue = (productPrice * quantity) * (1 - discount / 100);
    printf("Total Value: %.2f\n", totalValue);
}

void movementSubMenu() {
    printf("+================================+\n");
    printf("|       MOVEMENT MENU            |\n");
    printf("+================================+\n");
    printf("| 1-Generate Order | 2-Print Receipt|\n");
    printf("+================================+\n");
    printf("Enter an option or 5 to go back\n");
    scanf("%i", &menuOptionMov);
    switch (menuOptionMov) {
        case 1:
            generateOrder();
            break;
        case 2:
            // printReceipt();
            break;
    }
    printf("Select an option or 5 to return to Main Menu\n");
    scanf("%i", &menuOptionMov);
}

int main() {
    system("color F2");
    do {
        if (loginActive == 1) {
            system("cls");
            mainMenu();
        } else {
            login();
        }
        switch (menuOption) {
            case 1:
                system("cls");
                registerSubMenu();
                break;
            case 2:
                system("cls");
                movementSubMenu();
                break;
            case 3:
                system("cls");
                printSubMenu();
                break;
            case 4:
                system("cls");
                // cashierSubMenu();
                break;
        }
        printf("Enter a value other than zero to run again\n");
        scanf("%i", &operation);
    } while (operation != 0);
}