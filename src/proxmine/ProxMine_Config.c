/*
 * Project I.G.I. (2000) - decompiled function 00475960
 *
 * Name      : ProxMine_Config
 * Module    : proxmine
 * Signature : uint32_t ProxMine_Config(uint32_t arg1, uint32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "proxmine.h"

uint32_t ProxMine_Config(uint32_t arg1, uint32_t *arg2)
{
  uint32_t uVal1;
  uint32_t uVal2;
  uint32_t uVal3;
  uint32_t uVal4;
  uint32_t * uPtr5;
  int32_t iVal6;
  int32_t iVal7;
  int32_t iVal8;
  int32_t iVal9;
  uint32_t uVal10;

  if (*(int32_t *)(uintptr_t)(int64_t)((arg2[1] + 0x6e4)) != 0) {
    Mem_Free(*(int32_t *)(uintptr_t)(int64_t)((arg2[1] + 0x6e4)));
    *(uint32_t *)(uintptr_t)(int64_t)((arg2[1] + 0x6e4)) = 0;
  }
  iVal6 = TagItem_Find(*arg2,string_Proximitymine_Time_before_armi_005405e8);
  if (iVal6 == 0) {
    iVal6 = TagItem_AddReal32(*arg2,string_Proximitymine_Time_before_armi_005405e8,0x40000000);
  }
  iVal7 = TagItem_Find(*arg2,string_Proximitymine_Countdown_time_005405bc);
  if (iVal7 == 0) {
    iVal7 = TagItem_AddReal32(*arg2,string_Proximitymine_Countdown_time_005405bc,0x3f000000);
  }
  iVal8 = TagItem_Find(*arg2,string_Proximitymine_Activate_radius_00540590);
  if (iVal8 == 0) {
    iVal8 = TagItem_AddReal32(*arg2,string_Proximitymine_Activate_radius_00540590,0x3fc00000);
  }
  iVal9 = TagItem_Find(*arg2,string_Proximitymine_Explosion_radius_00540564);
  if (iVal9 == 0) {
    iVal9 = TagItem_AddReal32(*arg2,string_Proximitymine_Explosion_radius_00540564,0x40400000);
  }
  uVal1 = *(uint32_t *)(iVal6 + 0x124);
  uVal2 = *(uint32_t *)(iVal7 + 0x124);
  uVal3 = *(uint32_t *)(iVal8 + 0x124);
  uVal4 = *(uint32_t *)(iVal9 + 0x124);
  uVal10 = Mem_Alloc(0x10,4);
  *(uint32_t *)(uintptr_t)(int64_t)((arg2[1] + 0x6e4)) = uVal10;
  uPtr5 = *(uint32_t **)(uintptr_t)(int64_t)((arg2[1] + 0x6e4));
  *uPtr5 = uVal1;
  uPtr5[1] = uVal2;
  uPtr5[2] = uVal3;
  uPtr5[3] = uVal4;
  return;
}
