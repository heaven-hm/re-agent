/*
 * Project I.G.I. (2000) - decompiled function 0048E560
 *
 * Name      : AISetCombat_Update
 * Module    : ai
 * Signature : uint32_t AISetCombat_Update(int32_t arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t AISetCombat_Update(int32_t arg1, int32_t arg2)
{
  int32_t iVal1;
  uint32_t uVal2;
  int32_t iVal3;
  uint32_t stackU_1c;
  uint32_t stackU_18;
  uint32_t stackU_14;
  uint32_t stackU_10;
  int32_t stackI_c;
  int32_t stackI_8;
  int32_t stackI_4;

  iVal1 = *(int32_t *)(arg2 + 0x28);
  uVal2 = *(uint32_t *)(arg1 + 0x14);
  Debug_Log(arg1,0xffffffff,string_Set_Combat_00541bac);
  stackU_1c = 7;
  stackU_18 = Human_GetTeam(uVal2);
  stackU_14 = 0;
  stackU_10 = 0;
  stackI_4 = 0;
  stackI_8 = 0;
  if ((*(int32_t **)(iVal1 + 0x24) != (int32_t *)0x0) && (iVal3 = **(int32_t **)(iVal1 + 0x24), iVal3 != 0)) {
    stackI_4 = iVal3;
  }
  if ((*(int32_t **)(iVal1 + 0x20) != (int32_t *)0x0) && (iVal3 = **(int32_t **)(iVal1 + 0x20), iVal3 != 0)) {
    stackI_8 = iVal3;
  }
  stackI_c = iVal1 + 8;
  HumanAI_Send(arg1,&stackU_1c);
  HumanAI_EndAction(arg1,arg2);
  return;
}
