#ifndef _QUEST_H
#define _QUEST_H

#include <stdint.h>
#include <stdbool.h>

/**
 * Quest status flags. 
 * Using bitfields to save precious GBC memory.
 */
typedef enum QuestStatus {
  QUEST_NOT_STARTED = 0,
  QUEST_ACTIVE      = FLAG(0),
  QUEST_COMPLETED   = FLAG(1),
  QUEST_FAILED      = FLAG(2),
} QuestStatus;

/**
 * Quest data structure.
 */
typedef struct Quest {
  uint8_t id;
  const char *title;
  const char *description;
  uint8_t status; // Bitmask of QuestStatus
} Quest;

/**
 * Simple Quest Log to track player progress.
 */
typedef struct QuestLog {
  uint8_t active_quests;
  uint8_t completed_quests;
  // Further expansion could include an array of Quest objects
} QuestLog;

extern QuestLog quest_log;

void init_quests(void) BANKED;
bool is_quest_active(uint8_t quest_id) BANKED;
void set_quest_status(uint8_t quest_id, QuestStatus status) BANKED;

#endif
