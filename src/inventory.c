#include "inventory.h"
#include <gb/gb.h>

Inventory player_inventory;

void init_inventory(void) BANKED {
  player_inventory.count = 0;
  for (uint8_t i = 0; i < MAX_INVENTORY_ITEMS; i++) {
    player_inventory.items[i].type = ITEM_NONE;
  }
}

bool add_item(Item item) BANKED {
  if (player_inventory.count < MAX_INVENTORY_ITEMS) {
    player_inventory.items[player_inventory.count] = item;
    player_inventory.count++;
    return true;
  }
  return false;
}

bool remove_item(uint8_t item_id) BANKED {
  // Simple removal logic by id
  for (uint8_t i = 0; i < player_inventory.count; i++) {
    if (player_inventory.items[i].id == item_id) {
      // Shift remaining items
      for (uint8_t j = i; j < player_inventory.count - 1; j++) {
        player_inventory.items[j] = player_inventory.items[j + 1];
      }
      player_inventory.count--;
      return true;
    }
  }
  return false;
}

void use_item(uint8_t inventory_index) BANKED {
  if (inventory_index < player_inventory.count) {
    // Logic for item usage effects
  }
}
