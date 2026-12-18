/*
 * Project I.G.I. (2000) - decompiled function 0048BE30
 *
 * Name      : AICombat_ChooseEvade
 * Module    : ai
 * Signature : int AICombat_ChooseEvade(HumanAI * humanAI, CombatData * combatData)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

int AICombat_ChooseEvade(HumanAI * humanAI, CombatData * combatData)
{
  int32_t aiState = (int32_t)igi_guest_addr((const void *)(humanAI));
  int32_t cdDrive = (int32_t)igi_guest_addr((const void *)(combatData));
  bool byteValue1;
  bool byteValue2;
  char criteria;
  uint32_t random;
  int32_t frames;
  uint32_t stairCriteria;
  uint32_t uintValue7;
  long double floatValue8;
  long double floatValue9;

  random = Game_GetRandom();
  floatValue8 = (long double)Random_Float((Random *)(uintptr_t)(random));
  if (-1 < *(int32_t *)(aiState + 0x3df8)) {
    frames = Flow_GetFrames();
    if (frames <= *(int32_t *)(aiState + 0x3df8)) {
      return (int)(0xffffffff);
    }
  }
  frames = Flow_GetFrames();
  *(int32_t *)(aiState + 0x3df8) = frames + 10;
  if (((*(int32_t *)(aiState + 0x8cc) == 0) && (*(int32_t *)(aiState + 0x8bc) == 0)) &&
     (*(int32_t *)(aiState + 0x8b8) == 0)) {
    return (int)(0xffffffff);
  }
  random = Graph_GetNode((Graph *)(uintptr_t)(*(uint32_t *)(aiState + 0x3b6c)), (int)(*(uint32_t *)(uintptr_t)(int64_t)((aiState + 0x3e2c))));
  stairCriteria = AIGraph_GetStairCriteria();
  criteria = GraphNode_HasCriteria(random,stairCriteria);
  if (criteria != '\0') {
    return (int)(0xffffffff);
  }
  random = Game_GetRandom();
  floatValue9 = (long double)Random_Float((Random *)(uintptr_t)(random));
  if (floatValue9 <= (long double)*(float *)(aiState + 0x3d54)) {
    if ((*(float *)(aiState + 0x3d58) == 0.0) ||
       ((*(float *)(aiState + 0x3d58) < (float)floatValue8 &&
        (*(double *)(aiState + 0x3db8) < *(double *)(cdDrive + 8))))) {
      return (int)(0);
    }
    random = Game_GetRandom();
    floatValue8 = (long double)Random_Float((Random *)(uintptr_t)(random));
    uintValue7 = HumanAI_CheckSides(aiState);
    if (((uintValue7 & 1) == 0) || (*(int32_t *)(aiState + 0x3df4) == 1)) {
      byteValue1 = false;
    }
    else {
      byteValue1 = true;
    }
    if (((uintValue7 & 2) == 0) || (*(int32_t *)(aiState + 0x3df4) == -1)) {
      byteValue2 = false;
    }
    else {
      byteValue2 = true;
    }
    if ((byteValue1) &&
       ((*(float *)(aiState + 0x3d60) == 0.0 || (*(float *)(aiState + 0x3d60) < (float)floatValue8)))) {
      return (int)(1);
    }
    if ((byteValue2) &&
       ((*(int32_t *)(aiState + 0x3d60) == 0x3f800000 || ((float)floatValue8 <= *(float *)(aiState + 0x3d60)))
       )) {
      return (int)(2);
    }
  }
  return (int)(0xffffffff);

}
