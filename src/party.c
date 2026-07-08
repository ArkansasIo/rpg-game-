#include "party.h"
#include <gb/gb.h>

Party current_party;

void init_party(void) BANKED {
  current_party.count = 0;
  // Initialize default state
}

bool add_member(PartyMember member) BANKED {
  if (current_party.count < MAX_PARTY_MEMBERS) {
    current_party.members[current_party.count] = member;
    current_party.count++;
    return true;
  }
  return false;
}

void remove_member(uint8_t index) BANKED {
  if (index < current_party.count) {
    for (uint8_t i = index; i < current_party.count - 1; i++) {
      current_party.members[i] = current_party.members[i + 1];
    }
    current_party.count--;
  }
}
