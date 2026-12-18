/*
 * Project I.G.I. (2000) - decompiled function 00415020
 *
 * Name      : Game_CheatKeyPressed
 * Module    : core
 * Signature : int Game_CheatKeyPressed(int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

int Game_CheatKeyPressed(int intValue)
{
  rt_native_method_enter(0x00415020u, "Game_CheatKeyPressed", 1u, (uint64_t)(uint32_t)(intValue));
  int32_t key = (int32_t)(intValue);
  int32_t active;

  if (((((*((uint8_t *)igi_ptr((uintptr_t)((&globalData_00c28c62 + key)))) & 0x80) != 0) &&
       ((*((uint8_t *)igi_ptr((uintptr_t)((&globalData_00c28d62 + key)))) & 0x80) == 0)) && ((globalData_00c28c7f & 0x80) != 0)) &&
     ((globalData_00c28c8c & 0x80) != 0)) {
    active = Profile_GetActive();
    if (active != 0) {
      active = Profile_GetActive();
      if ((0xd < *((int32_t *)igi_ptr((uintptr_t)((active + 0x560))))) && (globalData_0057b194 != 0)) {
        return (int)(1);
      }
    }
  }
  return (int)(0);

}
