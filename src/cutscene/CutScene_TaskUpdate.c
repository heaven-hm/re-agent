/*
 * Project I.G.I. (2000) - decompiled function 004F51D0
 *
 * Name      : CutScene_TaskUpdate
 * Module    : cutscene
 * Signature : uint32_t CutScene_TaskUpdate(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "cutscene.h"

uint32_t CutScene_TaskUpdate(int32_t arg1)
{
  int32_t * ptrVal1;
  char cVal2;
  uint32_t uVal3;
  uint32_t uVal4;
  int32_t iVal5;
  uint32_t * uPtr6;
  long double fVal7;
  int32_t stackI_8;

  uPtr6 = *(uint32_t **)(arg1 + 8);
  if ((*uPtr6 != 0) && (uPtr6 != (uint32_t *)0x0)) {
    do {
      ptrVal1 = (int32_t *)*uPtr6;
      if (ptrVal1 == (int32_t *)0x0) {
        uVal3 = 0;
      }
      else {
        uVal3 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal3;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr6[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr6[7] * 4))(uPtr6);
      }
      uPtr6 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (uPtr6 != (uint32_t *)0x0);
  }
  cVal2 = VarString_HasExpr(arg1 + 0x7c);
  if (cVal2 != '\0') {
    fVal7 = (long double)VarString_EvalReal(arg1 + 0x7c,arg1);
    igi_store_subpiece8((void *)&((__typeof__((const void *)&(stackI_8))){(const void *)&(stackI_8)}), 0, (char)(int64_t)ROUND(fVal7));
    *(char *)(arg1 + 0x60) = (char)stackI_8;
  }
  cVal2 = VarString_HasExpr(arg1 + 0xcc);
  if (cVal2 != '\0') {
    fVal7 = (long double)VarString_EvalReal(arg1 + 0xcc,arg1);
    igi_store_subpiece8((void *)&((__typeof__((const void *)&(stackI_8))){(const void *)&(stackI_8)}), 0, (char)(int64_t)ROUND(fVal7));
    if ((char)stackI_8 != '\0') {
      *(uint32_t *)(arg1 + 100) = 0;
      *(uint8_t *)(arg1 + 0x61) = 0;
    }
  }
  if (*(char *)(arg1 + 0x26d) == '\0') {
label_004f52a8:
    if (*(char *)(arg1 + 0x60) != '\0') goto label_004f52ad;
    iVal5 = Screen_GetFrame();
    if (*(int32_t *)(arg1 + 0x270) != iVal5) {
      if (*(int32_t *)(arg1 + 0x260) != 0) {
        QTask_FindType(*(int32_t *)(arg1 + 0x260));
        *(uint32_t *)(arg1 + 0x260) = 0;
      }
      if (*(int32_t *)(arg1 + 0x25c) != 0) {
        QTask_FindType(*(int32_t *)(arg1 + 0x25c));
        *(uint32_t *)(arg1 + 0x25c) = 0;
      }
      if (*(int32_t *)(arg1 + 0x264) != 0) {
        QTask_FindType(*(int32_t *)(arg1 + 0x264));
        *(uint32_t *)(arg1 + 0x264) = 0;
      }
      if (*(int32_t *)(arg1 + 0x268) != 0) {
        QTask_FindType(*(int32_t *)(arg1 + 0x268));
        *(uint32_t *)(arg1 + 0x268) = 0;
      }
    }
  }
  else {
    if (*(char *)(arg1 + 0x60) == '\0') {
      uVal4 = Screen_GetFrame();
      *(uint32_t *)(arg1 + 0x270) = uVal4;
      goto label_004f52a8;
    }
label_004f52ad:
    *(uint8_t *)(arg1 + 0x26c) = 0;
    CutScene_Update(arg1);
    cVal2 = VarString_HasExpr(arg1 + 0x11c);
    if (cVal2 == '\0') {
      *(int32_t *)(arg1 + 100) = *(int32_t *)(arg1 + 100) + 1;
    }
    else {
      fVal7 = (long double)VarString_EvalReal(arg1 + 0x11c,arg1);
      stackI_8 = (int32_t)(int64_t)ROUND(fVal7 * (long double)_globalData_00a76c54);
      stackI_8 = *(int32_t *)(arg1 + 100) + stackI_8;
      *(int32_t *)(arg1 + 100) = stackI_8;
      if (stackI_8 < 0) {
        *(uint32_t *)(arg1 + 100) = 0;
      }
    }
  }
  if (*(char *)(arg1 + 0x26d) == '\0') {
    if (*(char *)(arg1 + 0x60) != '\0') {
      cVal2 = VarString_HasExpr(arg1 + 0x16c);
      if (cVal2 != '\0') {
        VarString_EvalReal(arg1 + 0x16c,arg1);
      }
    }
    if (*(char *)(arg1 + 0x26d) == '\0') goto label_004f53c1;
  }
  if (*(char *)(arg1 + 0x60) != '\0') {
    *(uint8_t *)(arg1 + 0x26d) = *(uint8_t *)(arg1 + 0x60);
    return;
  }
  cVal2 = VarString_HasExpr(arg1 + 0x1bc);
  if (cVal2 == '\0') {
    *(uint8_t *)(arg1 + 0x26d) = *(uint8_t *)(arg1 + 0x60);
    return;
  }
  VarString_EvalReal(arg1 + 0x1bc,arg1);
label_004f53c1:
  *(uint8_t *)(arg1 + 0x26d) = *(uint8_t *)(arg1 + 0x60);
  return;
}
