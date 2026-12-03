/*
 * Project : Manage a Student's EATCoin Using SLL
 * Algorithms and Data Structures - Working alone Siyavush Suleymanov
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>



typedef struct Transaction {
    int idStud;                
    float amount;             
    char descr[100];           
    struct Transaction *next;
} T_Transaction;

typedef struct Block {
    int id;                    
    int date;                  
    T_Transaction *transactions;
    struct Block *next;
} T_Block;

typedef T_Block *BlockChain;    

int todayDate() {
    time_t t = time(NULL);
    struct tm *d = localtime(&t);
    return (d->tm_year + 1900) * 10000 + (d->tm_mon + 1) * 100 + d->tm_mday;
}



T_Transaction *addTransaction(int idStud, float amount, char *descr,
                              T_Transaction *listeTransaction) {
    T_Transaction *t = (T_Transaction *)malloc(sizeof(T_Transaction));
    t->idStud = idStud;
    t->amount = amount;
    strncpy(t->descr, descr, 99);
    t->descr[99] = '\0';
    t->next = listeTransaction;
    return t;
}

BlockChain addBlock(BlockChain bc) {
    T_Block *b = (T_Block *)malloc(sizeof(T_Block));
    if (bc == NULL)
        b->id = 0;
    else
        b->id = bc->id + 1;
    b->date = todayDate();
    b->transactions = NULL;
    b->next = bc;
    return b;
}

float totalTransactionStudentBlock(int idStud, T_Block b) {
    float total = 0;
    T_Transaction *t = b.transactions;
    while (t != NULL) {
        if (t->idStud == idStud)
            total += t->amount;
        t = t->next;
    }
    return total;
}

float soldeStudent(int idStud, BlockChain bc) {
    float total = 0;
    while (bc != NULL) {
        total += totalTransactionStudentBlock(idStud, *bc);
        bc = bc->next;
    }
    return total;
}

void credit(int idStud, float amount, char *descr, BlockChain bc) {
    if (bc == NULL) return;
    bc->transactions = addTransaction(idStud, amount, descr, bc->transactions);
}

int pay(int idStud, float amount, char *descr, BlockChain bc) {
    if (bc == NULL) return 0;
    if (soldeStudent(idStud, bc) < amount) return 0;
    bc->transactions = addTransaction(idStud, -amount, descr, bc->transactions);
    return 1;
}

void consult(int idStud, BlockChain bc) {
    int count = 0;
    printf("Student %d - Balance: %.2f EATCoin\n", idStud, soldeStudent(idStud, bc));
    printf("Last 5 transactions:\n");
    /* newest block is first, newest transaction is first */
    while (bc != NULL && count < 5) {
        T_Transaction *t = bc->transactions;
        while (t != NULL && count < 5) {
            if (t->idStud == idStud) {
                printf("  Block %d | %s | %.2f\n", bc->id, t->descr, t->amount);
                count++;
            }
            t = t->next;
        }
        bc = bc->next;
    }
    if (count == 0)
        printf("  No transactions.\n");
}

int transfer(int idSource, int idDestination, float amount, char *descr,
             BlockChain bc) {
    if (bc == NULL) return 0;
    if (amount <= 0) return 0;
    if (soldeStudent(idSource, bc) < amount) return 0;
    bc->transactions = addTransaction(idSource, -amount, descr, bc->transactions);
    bc->transactions = addTransaction(idDestination, amount, descr, bc->transactions);
    return 1;
}

int exportTransactions(char *fileName, BlockChain bc) {
    FILE *f = fopen(fileName, "w");
    if (f == NULL) return 0;
    while (bc != NULL) {
        int day = bc->date % 100;
        int month = (bc->date / 100) % 100;
        int year = bc->date / 10000;
        T_Transaction *t = bc->transactions;
        while (t != NULL) {
            fprintf(f, "%02d/%02d/%04d; %d; %.2f; %s\n",
                    day, month, year, t->idStud, t->amount, t->descr);
            t = t->next;
        }
        bc = bc->next;
    }
    fclose(f);
    return 1;
}

BlockChain importTransactions(char *fileName, BlockChain bc) {
    FILE *f = fopen(fileName, "r");
    char line[256], descr[100];
    int day, month, year, id;
    float amount;

    if (f == NULL) {
        printf("Cannot open file.\n");
        return bc;
    }
    while (fgets(line, sizeof(line), f) != NULL) {
        if (sscanf(line, "%d/%d/%d; %d; %f; %99[^\n]",
                   &day, &month, &year, &id, &amount, descr) == 6) {
            int date = year * 10000 + month * 100 + day;
            /* find the block with this date */
            T_Block *b = bc;
            while (b != NULL && b->date != date)
                b = b->next;
            /* if not found, create a new block for this date */
            if (b == NULL) {
                bc = addBlock(bc);
                bc->date = date;
                b = bc;
            }
            b->transactions = addTransaction(id, amount, descr, b->transactions);
        }
    }
    fclose(f);
    printf("Import done.\n");
    return bc;
}


void displayBlocks(BlockChain bc) {
    if (bc == NULL) {
        printf("BlockChain is empty.\n");
        return;
    }
    while (bc != NULL) {
        printf("Block %d | Date: %d\n", bc->id, bc->date);
        bc = bc->next;
    }
}

void displayBlockTransactions(T_Block *b) {
    T_Transaction *t = b->transactions;
    if (t == NULL) {
        printf("No transactions in this block.\n");
        return;
    }
    while (t != NULL) {
        printf("Student %d | %.2f | %s\n", t->idStud, t->amount, t->descr);
        t = t->next;
    }
}

T_Block *findBlockById(int id, BlockChain bc) {
    while (bc != NULL && bc->id != id)
        bc = bc->next;
    return bc;
}

T_Block *findBlockByDate(int date, BlockChain bc) {
    while (bc != NULL && bc->date != date)
        bc = bc->next;
    return bc;
}

BlockChain checkToday(BlockChain bc) {
    if (bc == NULL || bc->date != todayDate())
        bc = addBlock(bc);
    return bc;
}

void freeAll(BlockChain bc) {
    while (bc != NULL) {
        T_Block *nb = bc->next;
        T_Transaction *t = bc->transactions;
        while (t != NULL) {
            T_Transaction *nt = t->next;
            free(t);
            t = nt;
        }
        free(bc);
        bc = nb;
    }
}


int main() {
    BlockChain bc = NULL;
    int choice, id, id2, date;
    float amount;
    char descr[100], fileName[100];
    T_Block *b;

    bc = addBlock(bc);   

    do {
        printf("\n===== EATCoin Menu =====\n");
        printf("1. Display the list of blocks in the BlockChain\n");
        printf("2. Display all transactions in a block\n");
        printf("3. Display all transactions for a student on a given day\n");
        printf("4. Display the history for a student\n");
        printf("5. Credit an account\n");
        printf("6. Pay for a meal\n");
        printf("7. Transfer EATCoins between two students\n");
        printf("8. Export all transactions to a file\n");
        printf("9. Import transactions from a file\n");
        printf("10. Exit\n");
        printf("Choice: ");
        if (scanf("%d", &choice) != 1) {
            while (getchar() != '\n');  
            choice = 0;
        }

        switch (choice) {
        case 1:
            displayBlocks(bc);
            break;

        case 2:
            printf("Block ID: ");
            scanf("%d", &id);
            b = findBlockById(id, bc);
            if (b == NULL) printf("Block not found.\n");
            else displayBlockTransactions(b);
            break;

        case 3:
            printf("Student ID: ");
            scanf("%d", &id);
            printf("Date (YYYYMMDD): ");
            scanf("%d", &date);
            b = findBlockByDate(date, bc);
            if (b == NULL) {
                printf("No block for this date.\n");
            } else {
                T_Transaction *t = b->transactions;
                while (t != NULL) {
                    if (t->idStud == id)
                        printf("%.2f | %s\n", t->amount, t->descr);
                    t = t->next;
                }
                printf("Total of the day: %.2f\n",
                       totalTransactionStudentBlock(id, *b));
            }
            break;

        case 4:
            printf("Student ID: ");
            scanf("%d", &id);
            consult(id, bc);
            break;

        case 5:
            bc = checkToday(bc);
            printf("Student ID: ");
            scanf("%d", &id);
            printf("Amount: ");
            scanf("%f", &amount);
            printf("Description: ");
            scanf(" %99[^\n]", descr);
            if (amount <= 0) {
                printf("Amount must be positive.\n");
            } else {
                credit(id, amount, descr, bc);
                printf("Account credited.\n");
            }
            break;

        case 6:
            bc = checkToday(bc);
            printf("Student ID: ");
            scanf("%d", &id);
            printf("Meal price: ");
            scanf("%f", &amount);
            printf("Description: ");
            scanf(" %99[^\n]", descr);
            if (pay(id, amount, descr, bc))
                printf("Payment done.\n");
            else
                printf("Insufficient balance.\n");
            break;

        case 7:
            bc = checkToday(bc);
            printf("Source student ID: ");
            scanf("%d", &id);
            printf("Destination student ID: ");
            scanf("%d", &id2);
            printf("Amount: ");
            scanf("%f", &amount);
            printf("Description: ");
            scanf(" %99[^\n]", descr);
            if (transfer(id, id2, amount, descr, bc))
                printf("Transfer done.\n");
            else
                printf("Transfer failed.\n");
            break;

        case 8:
            printf("File name: ");
            scanf(" %99s", fileName);
            if (exportTransactions(fileName, bc))
                printf("Export done.\n");
            else
                printf("Cannot create file.\n");
            break;

        case 9:
            printf("File name: ");
            scanf(" %99s", fileName);
            bc = importTransactions(fileName, bc);
            break;

        case 10:
            printf("Goodbye!\n");
            break;

        default:
            printf("Wrong choice.\n");
        }
    } while (choice != 10);

    freeAll(bc);
    return 0;
}
