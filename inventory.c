#include <stdio.h>
#include <string.h>

#define MAX_ITEMS 100

typedef struct {
    int id;
    char name[50];
    int quantity;
    float price;
} Item;

static Item inventory[MAX_ITEMS];
static int itemCount = 0;

// Data API (testable)
int addItemData(const char *name, int qty, float price) {
    if (itemCount >= MAX_ITEMS) return -1;
    Item newItem = { itemCount+1, "", qty, price };
    strncpy(newItem.name, name, sizeof(newItem.name)-1);
    inventory[itemCount++] = newItem;
    return newItem.id;
}

int updateItemData(int id, int newQty) {
    for (int i = 0; i < itemCount; i++) {
        if (inventory[i].id == id) {
            inventory[i].quantity = newQty;
            return 0;
        }
    }
    return -1;
}

int removeItemData(int id) {
    for (int i = 0; i < itemCount; i++) {
        if (inventory[i].id == id) {
            for (int j = i; j < itemCount-1; j++)
                inventory[j] = inventory[j+1];
            itemCount--;
            // Reassign IDs
            for (int k = 0; k < itemCount; k++)
                inventory[k].id = k+1;
            return 0;
        }
    }
    return -1;
}

// UI wrappers
void addItem() {
    char name[50];
    int qty; float price;
    if (itemCount >= MAX_ITEMS) {
        printf("Inventory full!\n");
        return;
    }
    printf("Enter name: "); scanf(" %[^\n]", name);
    printf("Enter quantity: "); scanf("%d", &qty);
    printf("Enter price: ");    scanf("%f", &price);
    int id = addItemData(name, qty, price);
    printf("Added '%s' with ID %d.\n\n", name, id);
}

void displayItems() {
    if (!itemCount) {
        printf("Empty.\n\n"); return;
    }
    printf("\nID  Name                       Qty  Price\n");
    printf("--------------------------------------------\n");
    for (int i = 0; i < itemCount; i++) {
        printf("%-3d %-25s %-4d $%.2f\n",
               inventory[i].id,
               inventory[i].name,
               inventory[i].quantity,
               inventory[i].price);
    }
    printf("\n");
}

void updateItem() {
    int id, newQty;
    printf("ID to update: "); scanf("%d", &id);
    printf("New qty: "); scanf("%d", &newQty);
    if (updateItemData(id, newQty) == 0)
        printf("Updated ID %d.\n\n", id);
    else
        printf("ID %d not found.\n\n", id);
}

void removeItem() {
    int id;
    printf("ID to remove: "); scanf("%d", &id);
    if (removeItemData(id) == 0)
        printf("Removed ID %d.\n\n", id);
    else
        printf("ID %d not found.\n\n", id);
}

void menu() {
    int c;
    do {
        printf("1.Add 2.Show 3.Update 4.Remove 5.Exit > ");
        scanf("%d", &c);
        switch(c) {
          case 1: addItem();    break;
          case 2: displayItems(); break;
          case 3: updateItem();  break;
          case 4: removeItem();  break;
          case 5: break;
          default: printf("Invalid\n\n");
        }
    } while (c != 5);
}

#ifndef TEST
int main() {
    menu();
    return 0;
}
#endif
