/*
 * Project I.G.I. (2000) - decompiled function 0043A270
 *
 * Name      : AlarmLight_Run
 * Module    : world
 * Signature : uint32_t AlarmLight_Run(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t AlarmLight_Run(int32_t arg1)
{
  char cVal1;
  int32_t * ptrVal2;
  char cVal3;
  uint32_t uVal4;
  uint32_t uVal5;
  uint32_t * uPtr6;
  long double fVal7;
  int32_t iVal8;
  uint8_t stackU_8;

  cVal1 = *(char *)(arg1 + 0x1a0);
  if ((cVal1 == '\0') || (*(char *)(arg1 + 0x1a1) != '\0')) {
    if (*(int32_t *)(arg1 + 500) != 0) {
      QTask_FindType(*(int32_t *)(arg1 + 500));
      *(uint32_t *)(arg1 + 500) = 0;
    }
  }
  else if (*(int32_t *)(arg1 + 500) == 0) {
    uVal4 = Sound_Play(arg1,arg1 + 0x160);
    *(uint32_t *)(arg1 + 500) = uVal4;
  }
  if (*(char *)(arg1 + 0x1a1) != '\0') {
    return;
  }
  cVal3 = VarString_HasExpr(arg1 + 0x1a4);
  if (cVal3 != '\0') {
    fVal7 = (long double)VarString_EvalReal(arg1 + 0x1a4,arg1);
    stackU_8 = (uint8_t)(int64_t)ROUND(fVal7);
    *(uint8_t *)(arg1 + 0x1a0) = stackU_8;
  }
  if (cVal1 == '\0') {
    if (*(char *)(arg1 + 0x1a0) == '\0') goto label_0043a337;
    iVal8 = arg1 + 0x140;
  }
  else {
    if (*(char *)(arg1 + 0x1a0) != '\0') goto label_0043a337;
    iVal8 = arg1 + 0x130;
  }
  uVal4 = VirModel_Find(iVal8);
  RigidDynCubeObj_SetModel(arg1,uVal4);
label_0043a337:
  uPtr6 = *(uint32_t **)(arg1 + 8);
  if ((*uPtr6 != 0) && (uPtr6 != (uint32_t *)0x0)) {
    do {
      ptrVal2 = (int32_t *)*uPtr6;
      if (ptrVal2 == (int32_t *)0x0) {
        uVal5 = 0;
      }
      else {
        uVal5 = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal5;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr6[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr6[7] * 4))(uPtr6);
      }
      uPtr6 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (uPtr6 != (uint32_t *)0x0);
  }
  iVal8 = *(int32_t *)(arg1 + 0xe8);
  if (iVal8 != 0) {
    (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)*(uint16_t *)(iVal8 + 0x1c) * 4))(iVal8);
  }
  return;
}
