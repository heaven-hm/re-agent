/*
 * Project I.G.I. (2000) - decompiled function 0040E740
 *
 * Name      : HumanPlayer_BodyFlyRun
 * Module    : human
 * Signature : void HumanPlayer_BodyFlyRun(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanPlayer_BodyFlyRun(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
{
  int32_t stateMachine = (int32_t)igi_guest_addr((const void *)(humanPlayerStateMachine));
  int32_t human = (int32_t)igi_guest_addr((const void *)(humanPlayer));
  uint32_t uintValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  uint32_t world;
  int32_t intValue6;
  uint32_t * uintPtr7;
  uint64_t * uintPtr8;
  float stackFloat_48;
  float stackFloat_44;
  uint64_t stackUint_40;
  double stackDouble_38;
  double stackDouble_30;
  float stackFloat_28;
  float stackFloat_24;
  float stackFloat_1c;
  float stackFloat_18;
  float stackFloat_10;
  float stackFloat_c;

  HumanView_GetMatrix((Matrix *)(uintptr_t)(&stackFloat_28), (HumanView *)(uintptr_t)(*(uint32_t *)(human + 0x4ec)));
  uintValue1 = *(uint32_t *)(stateMachine + 8);
  stackFloat_48 = 0.0;
  stackFloat_44 = 0.0;
  floatValue2 = 0.0;
  if ((uintValue1 & 0x80) != 0) {
    stackFloat_48 = stackFloat_18;
    stackFloat_44 = stackFloat_c;
    floatValue2 = stackFloat_24;
  }
  if ((uintValue1 & 0x100) != 0) {
    stackUint_40 = (double)((uint64_t)(((uint64_t)(-stackFloat_18) << 32) | ((uint64_t)((uint32_t)stackUint_40) & 0xFFFFFFFFULL)));
    stackDouble_38 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(stackDouble_38), 4)) << 32) | ((uint64_t)(-stackFloat_c) & 0xFFFFFFFFULL)));
    floatValue2 = -stackFloat_24 + floatValue2;
    stackFloat_48 = -stackFloat_18 + stackFloat_48;
    stackFloat_44 = -stackFloat_c + stackFloat_44;
  }
  if ((uintValue1 & 0x40) != 0) {
    floatValue2 = floatValue2 + stackFloat_28;
    stackFloat_48 = stackFloat_1c + stackFloat_48;
    stackFloat_44 = stackFloat_10 + stackFloat_44;
  }
  if ((uintValue1 & 0x20) != 0) {
    stackUint_40 = (double)((uint64_t)(((uint64_t)(-stackFloat_1c) << 32) | ((uint64_t)((uint32_t)stackUint_40) & 0xFFFFFFFFULL)));
    stackDouble_38 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(stackDouble_38), 4)) << 32) | ((uint64_t)(-stackFloat_10) & 0xFFFFFFFFULL)));
    floatValue2 = -stackFloat_28 + floatValue2;
    stackFloat_48 = -stackFloat_1c + stackFloat_48;
    stackFloat_44 = -stackFloat_10 + stackFloat_44;
  }
  if ((uintValue1 & 0x7000) == 0) {
    floatValue3 = 1.0;
  }
  else {
    floatValue3 = 10.0;
  }
  if (((floatValue2 == 0.0) && (stackFloat_48 == 0.0)) && (stackFloat_44 == 0.0)) {
    return;
  }
  uintPtr7 = (uint32_t *)(human + 0x20);
  uintPtr8 = &stackUint_40;
  for (intValue6 = 6; intValue6 != 0; intValue6 = intValue6 + -1) {
    *(uint32_t *)uintPtr8 = *uintPtr7;
    uintPtr7 = uintPtr7 + 1;
    uintPtr8 = (uint64_t *)((int32_t)uintPtr8 + 4);
  }
  if (((floatValue2 != 0.0) || (stackFloat_48 != 0.0)) || (stackFloat_44 != 0.0)) {
    floatValue4 = 1.0 / SQRT(stackFloat_44 * stackFloat_44 + stackFloat_48 * stackFloat_48 + floatValue2 * floatValue2);
    floatValue2 = floatValue2 * floatValue4;
    stackFloat_48 = stackFloat_48 * floatValue4;
    stackFloat_44 = stackFloat_44 * floatValue4;
  }
  floatValue3 = floatValue3 * 1638.4;
  stackUint_40 = (double)(floatValue3 * floatValue2 + (float)stackUint_40);
  stackDouble_38 = (double)(floatValue3 * stackFloat_48 + (float)stackDouble_38);
  stackDouble_30 = (double)(floatValue3 * stackFloat_44 + (float)stackDouble_30);
  world = Game_GetWorld(human,&stackUint_40,*(uint32_t *)(human + 0xa0));
  DynCube_Move(world);
  return;

}
