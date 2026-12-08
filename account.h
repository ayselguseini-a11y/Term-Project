#ifndef ACCOUNT_H
#define ACCOUNT_H

typedef enum { SAVINGS, CHECKING, BUSINESS } AccountType;
typedef enum { ACTIVE, BLOCKED } AccountStatus;

typedef struct {
    char first[30];
    char last[30];
} Name;

typedef struct {
    char line[60];
    char city[30];
    char country[30];
    char zip[10];
} Address;

typedef struct {
    int id;               /* unique account number */
    Name owner;
    Address address;
    char phone[20];
    double balance;
    AccountType type;
    AccountStatus status;
} Account;

/* dynamic array of accounts */
typedef struct {
    Account* items;
    int count;
    int capacity;
} AccountList;

#endif