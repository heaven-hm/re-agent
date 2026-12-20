/*
 * Project I.G.I. (2000) - decompiled function 00485170
 *
 * Name      : Mission_Find
 * Module    : misc
 * Signature : Mission * Mission_Find(int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

#define MISSION_TABLE 0x005C1590u
#define MISSION_COUNT 0x005C89FCu
#define MISSION_ENTRY_STRIDE 0x4A8u

Mission * Mission_Find(int intValue)
{
  rt_native_method_enter(0x00485170u, "Mission_Find", 1u, (uint64_t)(uint32_t)(intValue));
  int32_t itemId = (int32_t)(intValue);
  uint8_t *table = &globalData_005c1590;

  /* Linear scan of the mission table: the first entry whose id matches is
   * returned, otherwise NULL. */
  for (int32_t index = 0; index < globalData_005c89fc; index++) {
    int32_t *entry = ((int32_t *)igi_ptr((uintptr_t)((table + index * MISSION_ENTRY_STRIDE))));
    if (*entry == itemId) {
      return (Mission *)igi_ptr((uintptr_t)(table + index * MISSION_ENTRY_STRIDE));
    }
  }
  return (Mission *)igi_ptr((uintptr_t)0);
}
