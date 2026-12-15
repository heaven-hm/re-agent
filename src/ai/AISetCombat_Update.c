/*
 * Project I.G.I. (2000) - decompiled function 0048E560
 *
 * Name      : AISetCombat_Update
 * Module    : ai
 * Signature : void AISetCombat_Update(int32_t parameter1,int32_t parameter2)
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

void AISetCombat_Update(int32_t parameter1,int32_t parameter2)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  uint32_t stackUnsignedValue_1c;
  uint32_t stackUnsignedValue_18;
  uint32_t stackUnsignedValue_14;
  uint32_t stackUnsignedValue_10;
  int32_t stackIntegerValue_c;
  int32_t stackIntegerValue_8;
  int32_t stackIntegerValue_4;

  integerValue1 = *(int32_t *)(parameter2 + 0x28);
  unsignedValue2 = *(uint32_t *)(parameter1 + 0x14);
  AnimSound_LoadParameters(parameter1,0xffffffff,string_Set_Combat_00541bac);
  stackUnsignedValue_1c = 7;
  stackUnsignedValue_18 = Human_GetTeam(unsignedValue2);
  stackUnsignedValue_14 = 0;
  stackUnsignedValue_10 = 0;
  stackIntegerValue_4 = 0;
  stackIntegerValue_8 = 0;
  if ((*(int32_t **)(integerValue1 + 0x24) != (int32_t *)0x0) && (integerValue3 = **(int32_t **)(integerValue1 + 0x24), integerValue3 != 0)) {
    stackIntegerValue_4 = integerValue3;
  }
  if ((*(int32_t **)(integerValue1 + 0x20) != (int32_t *)0x0) && (integerValue3 = **(int32_t **)(integerValue1 + 0x20), integerValue3 != 0)) {
    stackIntegerValue_8 = integerValue3;
  }
  stackIntegerValue_c = integerValue1 + 8;
  AI_TakeCover(parameter1,&stackUnsignedValue_1c);
  HumanAI_EndAction(parameter1,parameter2);
  return;
}
