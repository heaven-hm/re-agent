/*
 * Project I.G.I. (2000) - decompiled function 00406340
 *
 * Name      : Profile_AdvanceMission
 * Module    : core
 * Signature : void Profile_AdvanceMission(int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void Profile_AdvanceMission(int intValue)
{
  rt_native_method_enter(0x00406340u, "Profile_AdvanceMission", 1u, (uint64_t)(uint32_t)(intValue));
  int32_t mission = (int32_t)(intValue);
  int32_t first;
  int32_t find;
  int32_t active;

  first = Mission_GetFirst();
  while ((first != -1 && (first != mission))) {
    find = Mission_Find((int)(first));
    active = Profile_GetActive();
    if (first == *((int32_t *)igi_ptr((uintptr_t)((active + 0x560))))) {
      first = Profile_GetActive();
      *((int32_t *)igi_ptr((uintptr_t)((first + 0x560)))) = mission;
    }
    first = *((int32_t *)igi_ptr((uintptr_t)((find + 0x4a4))));
  }
  return;

}
