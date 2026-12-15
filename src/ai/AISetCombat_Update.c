/*
 * Project I.G.I. (2000) - decompiled function 0048E560
 *
 * Name      : AISetCombat_Update
 * Module    : ai
 * Signature : uint32_t AISetCombat_Update(int32_t aiState, int32_t valueA)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t AISetCombat_Update(int32_t aiState, int32_t valueA)
{
  int32_t intValue1;
  uint32_t uintValue2;
  int32_t intValue3;
  uint32_t stackUint_1c;
  uint32_t team;
  uint32_t stackUint_14;
  uint32_t stackUint_10;
  int32_t stackInt_c;
  int32_t stackInt_8;
  int32_t stackInt_4;

  intValue1 = *(int32_t *)(valueA + 0x28);
  uintValue2 = *(uint32_t *)(aiState + 0x14);
  Debug_Log(aiState,0xffffffff,string_Set_Combat_00541bac);
  stackUint_1c = 7;
  team = Human_GetTeam(uintValue2);
  stackUint_14 = 0;
  stackUint_10 = 0;
  stackInt_4 = 0;
  stackInt_8 = 0;
  if ((*(int32_t **)(intValue1 + 0x24) != (int32_t *)0x0) && (intValue3 = **(int32_t **)(intValue1 + 0x24), intValue3 != 0)) {
    stackInt_4 = intValue3;
  }
  if ((*(int32_t **)(intValue1 + 0x20) != (int32_t *)0x0) && (intValue3 = **(int32_t **)(intValue1 + 0x20), intValue3 != 0)) {
    stackInt_8 = intValue3;
  }
  stackInt_c = intValue1 + 8;
  HumanAI_Send(aiState,&stackUint_1c);
  HumanAI_EndAction(aiState,valueA);
  return 0;
}
