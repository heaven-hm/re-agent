/*
 * Project I.G.I. (2000) - decompiled function 005186C0
 *
 * Name      : NodeCriteria_Register
 * Module    : misc
 * Signature : int NodeCriteria_Register(const char * text)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

/* 32-entry node-criteria table: {uint8_t used; uint32_t name} stride 8. */
#define US_NODE_CRITERIA_BASE  0x00A800F8u
#define US_NODE_CRITERIA_COUNT 32
#define US_STRING_NODE_CRITERIA_FULL 0x0054ECDBu

typedef struct GuestNodeCriterion {
  uint8_t used;      /* 0x00: non-zero once the slot is taken */
  uint8_t pad[3];
  uint32_t name;     /* 0x04: guest pointer to the criterion name */
} GuestNodeCriterion;
_Static_assert(sizeof(GuestNodeCriterion) == 8, "GuestNodeCriterion");
_Static_assert(offsetof(GuestNodeCriterion, used) == 0x0, "GuestNodeCriterion.used");
_Static_assert(offsetof(GuestNodeCriterion, name) == 0x4, "GuestNodeCriterion.name");

int NodeCriteria_Register(const char * text)
{
  rt_native_method_enter(0x005186C0u, "NodeCriteria_Register", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((text))))));
  uint32_t name = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((text)))));
  GuestNodeCriterion *criteria =
      (GuestNodeCriterion *)igi_ptr((uintptr_t)US_NODE_CRITERIA_BASE);

  for (int32_t index = 0; index < US_NODE_CRITERIA_COUNT; index++) {
    if (criteria[index].used == '\0') {
      criteria[index].used = 1;
      int32_t bit = 1 << ((uint8_t)index & 0x1f);
      criteria[index].name = name;
      Script_RegisterConstant(((const char *)igi_ptr((uintptr_t)((name)))), (int)(bit));
      return (int)(bit);
    }
  }
  Error_Show(((const char *)igi_ptr((uintptr_t)((US_STRING_NODE_CRITERIA_FULL + 1)))), name);
  for (;;) {
    /* retail: unreachable, the error is fatal */
  }

}
