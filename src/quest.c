#include "quest.h"
#include <gb/gb.h>

QuestLog quest_log;

void init_quests(void) BANKED {
  quest_log.active_quests = 0;
  quest_log.completed_quests = 0;
}

bool is_quest_active(uint8_t quest_id) BANKED {
  return (quest_log.active_quests & FLAG(quest_id));
}

void set_quest_status(uint8_t quest_id, QuestStatus status) BANKED {
  // Implementation logic for status management
}
