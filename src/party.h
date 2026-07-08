#ifndef _PARTY_H
#define _PARTY_H

#include <stdint.h>
#include <stdbool.h>
#include "player.h"

#define MAX_PARTY_MEMBERS 3

typedef enum PartyState {
  STATE_FOLLOWING,
  STATE_COMBAT,
  STATE_IDLE,
} PartyState;

typedef struct PartyMember {
  char name[8];
  uint8_t level;
  uint16_t hp;
  uint16_t max_hp;
  uint8_t atk;
  uint8_t def;
  PartyState state;
} PartyMember;

typedef struct Party {
  PartyMember members[MAX_PARTY_MEMBERS];
  uint8_t count;
} Party;

extern Party current_party;

void init_party(void) BANKED;
bool add_member(PartyMember member) BANKED;
void remove_member(uint8_t index) BANKED;

#endif
