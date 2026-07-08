#ifndef _INVENTORY_H
#define _INVENTORY_H

#include <stdint.h>
#include <stdbool.h>

#define MAX_INVENTORY_ITEMS 16

typedef enum ItemType {
  ITEM_NONE = 0,
  ITEM_POTION,
  ITEM_KEY,
  ITEM_EQUIPMENT,
} ItemType;

typedef struct Item {
  uint8_t id;
  const char *name;
  ItemType type;
  uint8_t effect_value;
} Item;

typedef struct Inventory {
  Item items[MAX_INVENTORY_ITEMS];
  uint8_t count;
} Inventory;

extern Inventory player_inventory;

void init_inventory(void) BANKED;
bool add_item(Item item) BANKED;
bool remove_item(uint8_t item_id) BANKED;
void use_item(uint8_t inventory_index) BANKED;

#endif
