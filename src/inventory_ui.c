#include "inventory_ui.h"
#include "text_writer.h"
#include "core.h"
#include <gb/gb.h>

void display_inventory(void) BANKED {
  text_writer.clear();
  text_writer.print("--- INVENTORY ---");
  
  for(uint8_t i = 0; i < player_inventory.count; i++) {
    text_writer.print(player_inventory.items[i].name);
  }
}
