/*
 * Project I.G.I. (2000) - decompiled function 00470570
 *
 * Name      : Medipack_Config
 * Module    : misc
 * Signature : uint32_t Medipack_Config(uint32_t arg1, uint32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t Medipack_Config(uint32_t arg1, uint32_t *arg2)
{
  uint32_t uVal1;
  int32_t iVal2;
  uint32_t uVal3;

  if (*(int32_t *)(uintptr_t)(int64_t)((arg2[1] + 0x6e4)) != 0) {
    Mem_Free(*(int32_t *)(uintptr_t)(int64_t)((arg2[1] + 0x6e4)));
    *(uint32_t *)(uintptr_t)(int64_t)((arg2[1] + 0x6e4)) = 0;
  }
  iVal2 = TagItem_Find(*arg2,string_Factor_of_human_max_damage_to_ad_0053ff24);
  if (iVal2 == 0) {
    iVal2 = TagItem_AddReal32(*arg2,string_Factor_of_human_max_damage_to_ad_0053ff24,0x3c23d70a);
  }
  uVal1 = *(uint32_t *)(iVal2 + 0x124);
  uVal3 = Mem_Alloc(4,4);
  *(uint32_t *)(uintptr_t)(int64_t)((arg2[1] + 0x6e4)) = uVal3;
  **(uint32_t **)(uintptr_t)(int64_t)((arg2[1] + 0x6e4)) = uVal1;
  return;
}
