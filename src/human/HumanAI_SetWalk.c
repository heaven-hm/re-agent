/*
 * Project I.G.I. (2000) - decompiled function 004525E0
 *
 * Name      : HumanAI_SetWalk
 * Module    : human
 * Signature : uint32_t HumanAI_SetWalk(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.2, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanAI_SetWalk(int32_t arg1)
{
  int32_t iVal1;
  char cVal2;
  int16_t sVal3;

  iVal1 = *(int32_t *)(arg1 + 0x14);
  sVal3 = Soldier_GetType();
  if (*(int16_t *)(iVal1 + 0x1c) == sVal3) {
    cVal2 = *(char *)(iVal1 + 0xd00);
  }
  else {
    sVal3 = SoldierPistol_GetType();
    if (*(int16_t *)(iVal1 + 0x1c) == sVal3) {
      cVal2 = *(char *)(iVal1 + 0xd00);
    }
    else {
      sVal3 = SoldierFemale_GetType();
      if (*(int16_t *)(iVal1 + 0x1c) == sVal3) {
        cVal2 = *(char *)(iVal1 + 0xd00);
      }
      else {
        sVal3 = SoldierRPG_GetType();
        if (*(int16_t *)(iVal1 + 0x1c) == sVal3) {
          cVal2 = *(char *)(iVal1 + 0xd00);
        }
        else {
          cVal2 = (char)arg1;
        }
      }
    }
  }
  HumanAI_SetChannel(arg1,0,(float)(cVal2 == '\0'));
  return;
}
