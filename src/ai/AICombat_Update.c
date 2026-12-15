/*
 * Project I.G.I. (2000) - decompiled function 0048A920
 *
 * Name      : AICombat_Update
 * Module    : ai
 * Signature : int32_t AICombat_Update(int32_t parameter1,int32_t parameter2)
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

int32_t AICombat_Update(int32_t parameter1,int32_t parameter2)
{
  int16_t shortValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  int32_t *pointerValue5;
  uint32_t unsignedValue6;
  long double floatValue7;

  unsignedValue6 = *(uint32_t *)(parameter1 + 0x14);
  *(uint32_t *)(parameter1 + 0x3de4) = 0;
  if (*(int32_t *)(parameter1 + 0x3aa8) == 0) {
    return 0;
  }
  integerValue2 = HumanAI_CanSeeTarget(parameter1);
  if (integerValue2 == 0) {
    return 0;
  }
  if (**(int32_t **)(integerValue2 + 8) == 0) {
    return 0;
  }
  integerValue3 = Human_IsDead(**(int32_t **)(integerValue2 + 8));
  if ((char)integerValue3 != '\0') {
    return integerValue3;
  }
  if (*(char *)(integerValue2 + 0x29) == '\0') {
    if (((((((*(int32_t *)(parameter1 + 0x890) != 0) || (*(int32_t *)(parameter1 + 0x8a4) != 0)) ||
           (*(int32_t *)(parameter1 + 0x8a8) != 0)) ||
          ((*(int32_t *)(parameter1 + 0x8ac) != 0 || (*(int32_t *)(parameter1 + 0x8b0) != 0)))) ||
         ((*(int32_t *)(parameter1 + 0x8b4) != 0 ||
          ((*(int32_t *)(parameter1 + 0x8bc) != 0 || (*(int32_t *)(parameter1 + 0x8c4) != 0)))))) ||
        (*(int32_t *)(parameter1 + 0x8cc) != 0)) || (*(int32_t *)(parameter1 + 0x8b8) != 0)) {
      HumanAI_GetTargetPos(*(int32_t *)(parameter1 + 0x3aa8) + 0x110,parameter1);
    }
  }
  else {
    HumanAI_GetTargetPos(*(int32_t *)(parameter1 + 0x3aa8) + 0x110,parameter1);
    if ((*(char *)(parameter2 + 0x21) == '\0') &&
       (shortValue1 = HumanPlayer_GetType(), *(int16_t *)(**(int32_t **)(integerValue2 + 8) + 0x1c) == shortValue1)) {
      if ((globalData_005416cc == -1) || (integerValue3 = Frames_GetUpdateCounter(), 0x5a < integerValue3 - globalData_005416cc))
      {
        unsignedValue4 = Game_GetRandom(6);
        integerValue3 = Random_Int(unsignedValue4);
        Sound_Play(unsignedValue6,(&globalPointer_string_detected_01_005416d0)[integerValue3]);
        globalData_005416cc = Frames_GetUpdateCounter();
      }
      *(uint8_t *)(parameter2 + 0x21) = 1;
    }
  }
  pointerValue5 = (int32_t *)HumanMonitor_FindTargetNode(parameter1);
  if (pointerValue5 == (int32_t *)0x0) {
    *(uint32_t *)(parameter1 + 0x3dec) = 0xffffffff;
  }
  else {
    integerValue3 = *pointerValue5;
    if (*(int32_t *)(parameter1 + 0x3dec) == -1) {
      *(int32_t *)(parameter1 + 0x3dec) = integerValue3;
    }
    else if (*(int32_t *)(parameter1 + 0x3dec) != integerValue3) {
      *(int32_t *)(parameter1 + 0x3dec) = integerValue3;
      *(uint8_t *)(parameter1 + 0x3df0) = 1;
    }
  }
  *(int32_t *)(parameter1 + 0x3de4) = integerValue2;
  unsignedValue6 = DynCubeObj_GetPosition(unsignedValue6,*(int32_t *)(parameter1 + 0x3aa8) + 0x110);
  floatValue7 = (long double)Vec3_Distance(unsignedValue6);
  *(double *)(parameter2 + 8) = (double)floatValue7;
  if (*(int32_t *)(parameter2 + 0x1c) == 0) {
    AICombat_AlertOthers(parameter1);
  }
  integerValue2 = *(int32_t *)(parameter2 + 0x1c) + 1;
  *(int32_t *)(parameter2 + 0x1c) = integerValue2 % 0x14;
  return integerValue2 / 0x14;
}
