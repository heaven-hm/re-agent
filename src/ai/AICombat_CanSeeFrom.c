/*
 * Project I.G.I. (2000) - decompiled function 0048B6E0
 *
 * Name      : AICombat_CanSeeFrom
 * Module    : ai
 * Signature : char AICombat_CanSeeFrom(GraphNode * graphNode, HumanAI * humanAI)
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

char AICombat_CanSeeFrom(GraphNode * graphNode, HumanAI * humanAI)
{
  double node = (double)igi_guest_addr((const void *)(graphNode));
  int32_t aiState = (int32_t)igi_guest_addr((const void *)(humanAI));
  int32_t intValue1;
  char charValue2;
  uint32_t event8;
  uint8_t localVar_38 [4];
  uint32_t localVar_34;
  uint8_t localVar_30 [16];
  double localVar_20;
  uint8_t localVar_18 [24];

  Graph_GetNodePos((Vec3d *)(uintptr_t)(localVar_30), (GraphNode *)(uintptr_t)(node));
  intValue1 = aiState;
  localVar_20 = *(double *)(*(int32_t *)(aiState + 0x3b6c) + 0x80) * 4096.0 + localVar_20;
  HumanAI_GetTargetPos((Vec3d *)(uintptr_t)(localVar_18), (HumanAI *)(uintptr_t)(aiState));
  localVar_34 = *(uint32_t *)(intValue1 + 0x14);
  localVar_38[0] = 1;
  event8 = Game_GetEvent8(localVar_38,0xffffffff,0xffffffff,&node);
  event8 = Game_GetWorld(localVar_30,localVar_18,event8);
  charValue2 = Coll_LineOfSight(event8);
  if (charValue2 != '\0') {
    return (char)(1);
  }
  if (0.79 <= node) {
    return (char)(1);
  }
  return (char)(0);

}
