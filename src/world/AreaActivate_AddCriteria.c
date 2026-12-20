/*
 * Project I.G.I. (2000) - decompiled function 00504A30
 *
 * Name      : AreaActivate_AddCriteria
 * Module    : world
 * Signature : int32_t AreaActivate_AddCriteria(uint32_t param1, uint32_t param2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

/* 31-entry AreaActivate criteria table and the full-table error string. */
#define US_AREA_CRITERIA_BASE  0x00A7A640u
#define US_AREA_CRITERIA_COUNT 31
#define US_STRING_AREA_CRITERIA_FULL 0x0054E6BCu

typedef struct GuestAreaCriterion {
  uint8_t used;       /* 0x00: non-zero once the slot is taken */
  uint8_t pad[3];
  uint32_t param1;    /* 0x04 */
  uint32_t param2;    /* 0x08 */
} GuestAreaCriterion;
_Static_assert(sizeof(GuestAreaCriterion) == 0xC, "GuestAreaCriterion");
_Static_assert(offsetof(GuestAreaCriterion, used) == 0x0, "GuestAreaCriterion.used");
_Static_assert(offsetof(GuestAreaCriterion, param1) == 0x4, "GuestAreaCriterion.param1");
_Static_assert(offsetof(GuestAreaCriterion, param2) == 0x8, "GuestAreaCriterion.param2");

int32_t AreaActivate_AddCriteria(uint32_t param1, uint32_t param2)
{
  rt_native_method_enter(0x00504A30u, "AreaActivate_AddCriteria", 2u, (uint64_t)(uint32_t)(param1), (uint64_t)(uint32_t)(param2));
  GuestAreaCriterion *criteria =
      (GuestAreaCriterion *)igi_ptr((uintptr_t)US_AREA_CRITERIA_BASE);

  for (int32_t index = 0; index < US_AREA_CRITERIA_COUNT; index++) {
    if (criteria[index].used == '\0') {
      criteria[index].used = 1;
      criteria[index].param1 = param1;
      criteria[index].param2 = param2;
      int32_t bit = 1 << ((uint8_t)index & 0x1f);
      Script_RegisterConstant(((const char *)igi_ptr((uintptr_t)((param1)))), (int)(bit));
      return bit;
    }
  }
  Error_Show(((const char *)igi_ptr((uintptr_t)((US_STRING_AREA_CRITERIA_FULL)))));
  for (;;) {
    /* retail: unreachable, the error is fatal */
  }
}
