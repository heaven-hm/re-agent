/*
 * Project I.G.I. (2000) - decompiled function 004450F0
 *
 * Name      : Switch_Setup
 * Module    : world
 * Signature : uint32_t Switch_Setup(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t Switch_Setup(int32_t arg1)
{
  uint8_t uVal1;
  int32_t * ptrVal2;
  char cVal3;
  uint32_t uVal4;
  int32_t iVal5;
  uint32_t uVal6;
  uint32_t * uPtr7;
  long double fVal8;
  uint8_t stackU_8;

  uPtr7 = *(uint32_t **)(arg1 + 8);
  if ((*uPtr7 != 0) && (uPtr7 != (uint32_t *)0x0)) {
    do {
      ptrVal2 = (int32_t *)*uPtr7;
      if (ptrVal2 == (int32_t *)0x0) {
        uVal4 = 0;
      }
      else {
        uVal4 = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal4;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr7[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr7[7] * 4))(uPtr7);
      }
      uPtr7 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (uPtr7 != (uint32_t *)0x0);
  }
  cVal3 = VarString_HasExpr(arg1 + 0x1d0);
  if (cVal3 != '\0') {
    fVal8 = (long double)VarString_EvalReal(arg1 + 0x1d0,arg1);
    stackU_8 = (uint8_t)(int64_t)ROUND(fVal8);
    *(uint8_t *)(arg1 + 0x1c0) = stackU_8;
  }
  if (*(int32_t *)(arg1 + 0x1c8) + 2 < *(int32_t *)(globalData_00bc2360 + 0x68)) {
    uVal1 = *(uint8_t *)(arg1 + 0x1c4);
    *(uint8_t *)(arg1 + 0x1c4) = 0;
    *(uint8_t *)(arg1 + 0x1c5) = uVal1;
  }
  if (((*(char *)(arg1 + 0x1c0) != *(char *)(arg1 + 0x1c1)) ||
      (*(char *)(arg1 + 0x1c4) != *(char *)(arg1 + 0x1c5))) ||
     (*(char *)(arg1 + 0x1c2) != *(char *)(arg1 + 0x1c3))) {
    if (*(char *)(arg1 + 0x1c2) == '\0') {
      if (*(char *)(arg1 + 0x1c0) == '\0') {
        iVal5 = (*(char *)(arg1 + 0x1c4) != '\0') + 2;
      }
      else if (*(char *)(arg1 + 0x1c4) == '\0') {
        iVal5 = Sound_Play(arg1,string_switch_0053c6ec);
        if (iVal5 != 0) {
          Sound_SetPos(iVal5,arg1 + 0x20);
        }
        iVal5 = 0;
      }
      else {
        iVal5 = 1;
      }
    }
    else {
      iVal5 = 4;
    }
    uVal6 = VirModel_Find((iVal5 + 0x17) * 0x10 + arg1);
    RigidDynCubeObj_SetModel(arg1,uVal6);
    *(uint8_t *)(arg1 + 0x1c1) = *(uint8_t *)(arg1 + 0x1c0);
    *(uint8_t *)(arg1 + 0x1c3) = *(uint8_t *)(arg1 + 0x1c2);
  }
  return;
}
