/*
 * Project I.G.I. (2000) - decompiled function 00451080
 *
 * Name      : AITarget_Add
 * Module    : ai
 * Signature : AITarget * AITarget_Add(HumanAI * humanAI, Task * task)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"
#include "../us_guest_types.h"

/* US globals: the live AITarget list head and the fixed AITarget slot table. */
#define US_AI_TARGET_LIST 0x0058A9D8u
#define US_AI_TARGET_TABLE 0x0057D838u

#define AI_TARGET_SLOT_SIZE 0x130u
/* The retail slot scan runs while the in-use byte is below 0x0057E1C0. */
#define AI_TARGET_SLOT_COUNT 8u

/* AITarget slot guest layout (humanai/humanaitypes.h): a List Node, the
 * in-use flag, the TaskRef handle, 32 human/state entries, a position and the
 * entry count / removed counter. */
typedef struct GuestAITargetSlot {
    uint32_t next;         /* 0x000 */
    uint32_t prev;         /* 0x004 */
    uint8_t inUse;         /* 0x008 */
    uint8_t pad009[3];
    uint32_t taskRef;      /* 0x00C */
    uint32_t humans[32];   /* 0x010 */
    int32_t states[32];    /* 0x090 */
    uint32_t pos[6];       /* 0x110 */
    int32_t count;         /* 0x128 */
    int32_t removed;       /* 0x12C */
} GuestAITargetSlot;

_Static_assert(sizeof(GuestAITargetSlot) == AI_TARGET_SLOT_SIZE, "GuestAITargetSlot");
_Static_assert(offsetof(GuestAITargetSlot, inUse) == 0x008, "GuestAITargetSlot.inUse");
_Static_assert(offsetof(GuestAITargetSlot, taskRef) == 0x00C, "GuestAITargetSlot.taskRef");
_Static_assert(offsetof(GuestAITargetSlot, humans) == 0x010, "GuestAITargetSlot.humans");
_Static_assert(offsetof(GuestAITargetSlot, states) == 0x090, "GuestAITargetSlot.states");
_Static_assert(offsetof(GuestAITargetSlot, pos) == 0x110, "GuestAITargetSlot.pos");
_Static_assert(offsetof(GuestAITargetSlot, count) == 0x128, "GuestAITargetSlot.count");
_Static_assert(offsetof(GuestAITargetSlot, removed) == 0x12C, "GuestAITargetSlot.removed");

AITarget * AITarget_Add(HumanAI * humanAI, Task * task)
{
  rt_native_method_enter(0x00451080u, "AITarget_Add", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(humanAI)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(task)));
  uint32_t aiState = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((humanAI)))));
  uint32_t target = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((task)))));
  GuestAITargetSlot *node =
      (GuestAITargetSlot *)igi_ptr((uintptr_t)(*(uint32_t *)igi_ptr((uintptr_t)(US_AI_TARGET_LIST))));
  GuestAITargetSlot *next = (GuestAITargetSlot *)igi_ptr((uintptr_t)(node->next));

  for (;;) {
    GuestAITargetSlot *walk = next;
    if (walk == NULL) {
      for (uint32_t index = 0; index < AI_TARGET_SLOT_COUNT; index++) {
        GuestAITargetSlot *slot =
            (GuestAITargetSlot *)igi_ptr((uintptr_t)(US_AI_TARGET_TABLE + index * AI_TARGET_SLOT_SIZE));
        if (slot->inUse == 0) {
          uint32_t humanTask = (uint32_t)TaskRef_Add((Task *)igi_ptr((uintptr_t)(target)));
          slot->taskRef = humanTask;
          slot->count = 1;
          slot->inUse = 1;
          slot->removed = 0;
          humanTask = ((GuestHumanAI *)igi_ptr((uintptr_t)(aiState)))->humanTask;
          slot->states[0] = 0xffffffff;
          slot->humans[0] = humanTask;
          uint32_t *position = (uint32_t *)igi_ptr((uintptr_t)((uint32_t)DynCubeObj_GetPosition((int32_t)target)));
          for (int32_t copy = 6; copy != 0; copy--) {
            slot->pos[6 - copy] = *position;
            position = position + 1;
          }
          slot->prev = 0;
          slot->next = 0;
          List_AddTail((List *)igi_ptr((uintptr_t)(US_AI_TARGET_LIST)),
                       (Node *)igi_ptr((uintptr_t)(slot)));
          return ((AITarget *)igi_ptr((uintptr_t)((slot))));
        }
      }
      return (AITarget *)0;
    }
    if ((node->inUse != 0) && (target != 0) &&
        (*(int32_t *)igi_ptr((uintptr_t)(node->taskRef)) == (int32_t)target)) {
      int32_t humanIndex = Human_GetIndex(
          (Human *)igi_ptr((uintptr_t)(*(int32_t *)igi_ptr((uintptr_t)(node->taskRef)))));
      int32_t taskIndex = Human_GetIndex((Human *)igi_ptr((uintptr_t)(target)));
      if (humanIndex == taskIndex) {
        uint32_t humanTask = ((GuestHumanAI *)igi_ptr((uintptr_t)(aiState)))->humanTask;
        node->states[node->count] = 0xffffffff;
        node->humans[node->count] = humanTask;
        node->count = node->count + 1;
        uint32_t *position = (uint32_t *)igi_ptr((uintptr_t)((uint32_t)DynCubeObj_GetPosition((int32_t)target)));
        for (int32_t copy = 6; copy != 0; copy--) {
          node->pos[6 - copy] = *position;
          position = position + 1;
        }
        return ((AITarget *)igi_ptr((uintptr_t)((node))));
      }
    }
    next = (GuestAITargetSlot *)igi_ptr((uintptr_t)(walk->next));
    node = walk;
  }
}
