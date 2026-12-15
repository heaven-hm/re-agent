/*
 * Project I.G.I. (2000) - decompiled function 0048BE30
 *
 * Name      : AICombat_ChooseEvade
 * Module    : ai
 * Signature : uint32_t AICombat_ChooseEvade(int32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t AICombat_ChooseEvade(int32_t parameter1,int32_t parameter2)
{
  bool byteValue1;
  bool byteValue2;
  char characterValue3;
  uint32_t unsignedValue4;
  int32_t integerValue5;
  uint32_t unsignedValue6;
  uint32_t unsignedValue7;
  long double floatValue8;
  long double floatValue9;

  unsignedValue4 = Game_GetRandom();
  floatValue8 = (long double)Random_Float(unsignedValue4);
  if (-1 < *(int32_t *)(parameter1 + 0x3df8)) {
    integerValue5 = Frames_GetUpdateCounter();
    if (integerValue5 <= *(int32_t *)(parameter1 + 0x3df8)) {
      return 0xffffffff;
    }
  }
  integerValue5 = Frames_GetUpdateCounter();
  *(int32_t *)(parameter1 + 0x3df8) = integerValue5 + 10;
  if (((*(int32_t *)(parameter1 + 0x8cc) == 0) && (*(int32_t *)(parameter1 + 0x8bc) == 0)) &&
     (*(int32_t *)(parameter1 + 0x8b8) == 0)) {
    return 0xffffffff;
  }
  unsignedValue4 = Graph_GetNode(*(uint32_t *)(parameter1 + 0x3b6c),*(uint32_t *)(parameter1 + 0x3e2c));
  unsignedValue6 = AIGraph_GetStairCriteria();
  characterValue3 = GraphNode_HasCriteria(unsignedValue4,unsignedValue6);
  if (characterValue3 != '\0') {
    return 0xffffffff;
  }
  unsignedValue4 = Game_GetRandom();
  floatValue9 = (long double)Random_Float(unsignedValue4);
  if (floatValue9 <= (long double)*(float *)(parameter1 + 0x3d54)) {
    if ((*(float *)(parameter1 + 0x3d58) == 0.0) ||
       ((*(float *)(parameter1 + 0x3d58) < (float)floatValue8 &&
        (*(double *)(parameter1 + 0x3db8) < *(double *)(parameter2 + 8))))) {
      return 0;
    }
    unsignedValue4 = Game_GetRandom();
    floatValue8 = (long double)Random_Float(unsignedValue4);
    unsignedValue7 = HumanAI_CheckSides(parameter1);
    if (((unsignedValue7 & 1) == 0) || (*(int32_t *)(parameter1 + 0x3df4) == 1)) {
      byteValue1 = false;
    }
    else {
      byteValue1 = true;
    }
    if (((unsignedValue7 & 2) == 0) || (*(int32_t *)(parameter1 + 0x3df4) == -1)) {
      byteValue2 = false;
    }
    else {
      byteValue2 = true;
    }
    if ((byteValue1) &&
       ((*(float *)(parameter1 + 0x3d60) == 0.0 || (*(float *)(parameter1 + 0x3d60) < (float)floatValue8)))) {
      return 1;
    }
    if ((byteValue2) &&
       ((*(int32_t *)(parameter1 + 0x3d60) == 0x3f800000 || ((float)floatValue8 <= *(float *)(parameter1 + 0x3d60)))
       )) {
      return 2;
    }
  }
  return 0xffffffff;
}
