/*
 * Project I.G.I. (2000) - decompiled function 0048B6E0
 *
 * Name      : AICombat_CanSeeFrom
 * Module    : ai
 * Signature : uint32_t AICombat_CanSeeFrom(float parameter1,int32_t parameter2)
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

uint32_t AICombat_CanSeeFrom(float parameter1,int32_t parameter2)
{
  int32_t integerValue1;
  char characterValue2;
  uint32_t unsignedValue3;
  uint8_t localValue_38 [4];
  uint32_t localValue_34;
  uint8_t localValue_30 [16];
  double localValue_20;
  uint8_t localValue_18 [24];

  Graph_GetNodePos(localValue_30,parameter1);
  integerValue1 = parameter2;
  localValue_20 = *(double *)(*(int32_t *)(parameter2 + 0x3b6c) + 0x80) * 4096.0 + localValue_20;
  HumanAI_GetTargetPos(localValue_18,parameter2);
  localValue_34 = *(uint32_t *)(integerValue1 + 0x14);
  localValue_38[0] = 1;
  unsignedValue3 = Game_GetEvent8(localValue_38,0xffffffff,0xffffffff,&parameter1);
  unsignedValue3 = Game_GetWorld(localValue_30,localValue_18,unsignedValue3);
  characterValue2 = Coll_LineOfSight(unsignedValue3);
  if (characterValue2 != '\0') {
    return 1;
  }
  if (0.79 <= parameter1) {
    return 1;
  }
  return 0;
}
