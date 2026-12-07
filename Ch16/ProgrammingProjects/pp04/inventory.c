/* Maintains a parts database */

#include <stdio.h>
#include "readline.h"

#define NAME_LEN 25
#define MAX_PARTS 100

struct part {
    int number;
    char name[NAME_LEN+1];
    int on_hand;
    int price;
} inventory[MAX_PARTS];

int num_parts = 0;

int find_part(int number);
void insert(void);
void search(void);
void update(void);
void print(void);
void change_price(void);            //function enables to change the price member
                                    
int main(void)
{
    char code;

    for (;;) {
        printf("Enter operation code: ");
        scanf(" %c", &code);
        while (getchar() != '\n')
            ;

        switch (code) {
            case 'i':
                insert();
                break;
            case 's':
                search();
                break;
            case 'u':
                update();
                break;
            case 'p':
                print();
                break;
            case 'q':
                return 0;
            case 'c':
                change_price();
                break;
            default:
                printf("Illegal code\n");
        }
        printf("\n");
    }
}

int find_part(int number)
{
    int i;

    for (i = 0; i < num_parts; i++)
        if (inventory[i].number == number)
            return i;
    return -1;
}

void insert(void)
{
    int part_number, i, j;
    struct part temp;

    if (num_parts == MAX_PARTS) {
        printf("Database is full; can't more parts.\n");
        return;
    }

    printf("Enter part number: ");
    scanf(" %d", &part_number);

    if (find_part(part_number) >= 0) {
        printf("Part already exists.\n");
        return;
    }

    inventory[num_parts].number = part_number;
    printf("Enter part name: ");

    read_line(inventory[num_parts].name, NAME_LEN);

    printf("Enter quantity on hand: ");
    scanf("%d", &inventory[num_parts].on_hand);

    printf("Enter a price of new item: ");
    scanf("%d", &inventory[num_parts].price);

    num_parts++;

}

void search(void)
{
    int i, number;

    printf("Enter part number: ");
    scanf("%d", &number);
    i = find_part(number);

    if (i >= 0) {
        printf("Part name: %s\n", inventory[i].name);
        printf("Quantity on hand: %d\n", inventory[i].on_hand);
        printf("Price of item: %d\n", inventory[i].price);
    }
    else {
        printf("Part not found.\n");
    }
}

void update(void)
{
    int i, number, change;

    printf("Enter part number: ");
    scanf("%d", &number);

    i = find_part(number);

    if (i >= 0) {
        printf("Enter change in quantity: ");
        scanf("%d", &change);
        inventory[i].on_hand += change;
    }
    else {
        printf("Part not found.\n");
    }
}

void print(void)
{
    int i;

    printf("Part Number     Part Name       "
           "Quantity on Hand    Price\n");

    for (i = 0; i < num_parts; i++)
        printf("%7d     %-25s%11d%10d\n", inventory[i].number, inventory[i].name, inventory[i].on_hand, inventory[i].price);
}

void change_price(void)
{
    int i, number, change;
    
    printf("Enter part number: ");
    scanf("%d", &number);

    i = find_part(number);
    if (i >= 0) {
        printf("Price change. How much?(-x or x): ");
        scanf("%d", &change);
        
        inventory[i].price += change;
    }
    else {
        printf("Part not found.\n");
    }
}
