/*
 * Project I.G.I. (2000) - decompiled function 0048B050
 *
 * Name      : AICombat_FindCover
 * Module    : ai
 * Signature : void AICombat_FindCover(void)
 * Evidence  : CFG gate PASS, structural score 0.833, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void AICombat_FindCover(void)
{
  char characterValue1;
  int32_t *pointerValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  int32_t integerValue5;
  uint32_t *unsignedPointer6;
  int32_t integerValue7;
  int32_t iStack00000004;
  int32_t *piStack00000008;
  int32_t iStack0000000c;
  int32_t *piStack00000010;
  uint32_t uStack0000002c;
  uint32_t *inputRegister;
  int32_t inputRegister;
  int32_t inputRegister;
  int32_t aiStack_7ffffffc [536870907];

  Unresolved_004A54A0();
  piStack00000010 = (int32_t *)((int32_t)register0x00000010 + 0x42c);
  integerValue7 = 0;
  *inputRegister = 0;
  if (0x3ff < *(int32_t *)(*(int32_t *)(inputRegister + 0x3b6c) + 0x5c)) {
    Warning_Show();
    return;
  }
  pointerValue2 = (int32_t *)HumanMonitor_FindTargetNode();
  if (pointerValue2 == (int32_t *)0x0) {
    Warning_Show();
    return;
  }
  HumanAI_GetTargetPos();
  globalData_005c8bb4 = *pointerValue2;
  globalData_005c8bac = *(uint32_t *)(inputRegister + 0x3e2c);
  characterValue1 = AICombat_TryNode();
  if (characterValue1 != '\0') {
    *inputRegister = pointerValue2;
    return;
  }
  integerValue3 = *pointerValue2;
  unsignedPointer6 = &uStack0000002c;
  for (integerValue5 = 0x100; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
    *unsignedPointer6 = 0;
    unsignedPointer6 = unsignedPointer6 + 1;
  }
  iStack00000004 = 1;
  *(uint8_t *)((int32_t)&uStack0000002c + integerValue3) = 1;
  if (integerValue3 != -1) {
    while (integerValue7 < inputRegister) {
      integerValue3 = Graph_GetNode();
      piStack00000008 = (int32_t *)(integerValue3 + 0x13c);
      iStack0000000c = 0;
      pointerValue2 = (int32_t *)((int32_t)register0x00000010 + iStack00000004 * 4 + 0x42c);
      do {
        if (inputRegister <= integerValue7) break;
        integerValue3 = *piStack00000008;
        if (integerValue3 != 0) {
          integerValue5 = *(int32_t *)(integerValue3 + 8);
          if (*piStack00000010 == integerValue5) {
            integerValue5 = *(int32_t *)(integerValue3 + 0xc);
          }
          if (*(char *)((int32_t)&uStack0000002c + integerValue5) == '\0') {
            unsignedValue4 = Graph_GetNode();
            characterValue1 = AICombat_TryNode();
            if (characterValue1 != '\0') {
              *inputRegister = unsignedValue4;
              return;
            }
            *pointerValue2 = integerValue5;
            iStack00000004 = iStack00000004 + 1;
            pointerValue2 = pointerValue2 + 1;
            integerValue7 = integerValue7 + 1;
            *(uint8_t *)((int32_t)&uStack0000002c + integerValue5) = 1;
            *pointerValue2 = -1;
          }
        }
        iStack0000000c = iStack0000000c + 1;
        piStack00000008 = piStack00000008 + 1;
      } while (iStack0000000c < 0x40);
      pointerValue2 = piStack00000010 + 1;
      piStack00000010 = piStack00000010 + 1;
      if (*pointerValue2 == -1) {
        return;
      }
    }
  }
  return;
}
