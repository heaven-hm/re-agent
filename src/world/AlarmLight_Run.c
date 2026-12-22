/*
 * Project I.G.I. (2000) - decompiled function 0043A270
 *
 * Name      : AlarmLight_Run
 * Module    : world
 * Signature : void AlarmLight_Run(AlarmLight * alarmLight)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void AlarmLight_Run(AlarmLight * alarmLight)
{
  int32_t alphaAngle = (int32_t)igi_guest_addr((const void *)(alarmLight));
  char charValue1;
  int32_t * ptrVal2;
  char expr;
  uint32_t find;
  uint32_t uintValue5;
  uint32_t * uintPtr6;
  long double floatValue7;
  int32_t intValue8;
  uint8_t stackUint_8;

  charValue1 = *(char *)(alphaAngle + 0x1a0);
  if ((charValue1 == '\0') || (*(char *)(alphaAngle + 0x1a1) != '\0')) {
    if (*(int32_t *)(alphaAngle + 500) != 0) {
      Task_Delete((Task *)(uintptr_t)(*(int32_t *)(alphaAngle + 500)));
      *(uint32_t *)(alphaAngle + 500) = 0;
    }
  }
  else if (*(int32_t *)(alphaAngle + 500) == 0) {
    find = Sound_Play(alphaAngle,alphaAngle + 0x160);
    *(uint32_t *)(alphaAngle + 500) = find;
  }
  if (*(char *)(alphaAngle + 0x1a1) != '\0') {
    return;
  }
  expr = VarString_HasExpr((VarString *)(uintptr_t)(alphaAngle + 0x1a4));
  if (expr != '\0') {
    floatValue7 = (long double)VarString_EvalReal((VarString *)(uintptr_t)(alphaAngle + 0x1a4), (Task *)(uintptr_t)(alphaAngle));
    stackUint_8 = (uint8_t)(int64_t)ROUND(floatValue7);
    *(uint8_t *)(alphaAngle + 0x1a0) = stackUint_8;
  }
  if (charValue1 == '\0') {
    if (*(char *)(alphaAngle + 0x1a0) == '\0') goto label_0043a337;
    intValue8 = alphaAngle + 0x140;
  }
  else {
    if (*(char *)(alphaAngle + 0x1a0) != '\0') goto label_0043a337;
    intValue8 = alphaAngle + 0x130;
  }
  find = VirModel_Find((const char *)(uintptr_t)(intValue8));
  RigidDynCubeObj_SetModel((RigidDynCubeObj *)(uintptr_t)(alphaAngle), (void **)(uintptr_t)(find));
label_0043a337:
  uintPtr6 = *(uint32_t **)(alphaAngle + 8);
  if ((*uintPtr6 != 0) && (uintPtr6 != (uint32_t *)0x0)) {
    do {
      ptrVal2 = (int32_t *)*uintPtr6;
      if (ptrVal2 == (int32_t *)0x0) {
        uintValue5 = 0;
      }
      else {
        uintValue5 = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uintValue5;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr6[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr6[7] * 4))(uintPtr6);
      }
      uintPtr6 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (uintPtr6 != (uint32_t *)0x0);
  }
  intValue8 = *(int32_t *)(alphaAngle + 0xe8);
  if (intValue8 != 0) {
    (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)*(uint16_t *)(intValue8 + 0x1c) * 4))(intValue8);
  }
  return;

}
