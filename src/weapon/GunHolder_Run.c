/*
 * Project I.G.I. (2000) - decompiled function 0046E5B0
 *
 * Name      : GunHolder_Run
 * Module    : weapon
 * Signature : uint32_t GunHolder_Run(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

uint32_t GunHolder_Run(int32_t arg1)
{
  char cVal1;
  int32_t * ptrVal2;
  char cVal3;
  uint32_t uVal4;
  uint32_t uVal5;
  int32_t iVal6;
  uint32_t * uPtr7;
  uint32_t * uPtr8;
  uint32_t * uPtr9;
  long double fVal10;
  uint64_t stackU_c;
  int32_t stackI_4;

  cVal1 = *(char *)(arg1 + 0x2698);
  cVal3 = VarString_HasExpr(arg1 + 0x2644);
  if (cVal3 != '\0') {
    fVal10 = (long double)VarString_EvalReal(arg1 + 0x2644,arg1);
    stackU_c = (int64_t)ROUND(fVal10);
    *(uint32_t *)(arg1 + 0x2694) = (uint32_t)stackU_c;
  }
  cVal3 = VarString_HasExpr(arg1 + 0x25f4);
  if (cVal3 != '\0') {
    fVal10 = (long double)VarString_EvalReal(arg1 + 0x25f4,arg1);
    stackU_c = (int64_t)ROUND(fVal10);
    *(uint8_t *)(arg1 + 0x2698) = (uint8_t)stackU_c;
  }
  if (*(char *)(arg1 + 0x2698) == '\0') {
    if (cVal1 != '\0') {
      AIDetection_RemoveRefs(arg1 + 0x168);
      uVal4 = Human_GetMaskType(4,8);
      AIDetector_Init(arg1 + 0x168,1,4,uVal4);
    }
  }
  else {
    uPtr8 = (uint32_t *)(arg1 + 0x20);
    uPtr9 = (uint32_t *)(arg1 + 0xf0);
    for (iVal6 = 6; iVal6 != 0; iVal6 = iVal6 + -1) {
      *uPtr9 = *uPtr8;
      uPtr8 = uPtr8 + 1;
      uPtr9 = uPtr9 + 1;
    }
    uPtr8 = (uint32_t *)(arg1 + 0x70);
    uPtr9 = (uint32_t *)(arg1 + 0x108);
    for (iVal6 = 10; iVal6 != 0; iVal6 = iVal6 + -1) {
      *uPtr9 = *uPtr8;
      uPtr8 = uPtr8 + 1;
      uPtr9 = uPtr9 + 1;
    }
    *(uint8_t *)(arg1 + 0x160) = 0;
    AIDetector_Update(arg1 + 0x168,(uint32_t *)(arg1 + 0xf0),arg1,
                       *(uint32_t *)(arg1 + 0x2694));
  }
  uPtr7 = *(uint32_t **)(arg1 + 8);
  if ((*uPtr7 != 0) && (uPtr7 != (uint32_t *)0x0)) {
    do {
      ptrVal2 = (int32_t *)*uPtr7;
      if (ptrVal2 == (int32_t *)0x0) {
        uVal5 = 0;
      }
      else {
        uVal5 = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal5;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr7[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr7[7] * 4))(uPtr7);
      }
      uPtr7 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (uPtr7 != (uint32_t *)0x0);
  }
  iVal6 = *(int32_t *)(arg1 + 0xe8);
  if (iVal6 != 0) {
    (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)*(uint16_t *)(iVal6 + 0x1c) * 4))(iVal6);
    stackU_c = ((uint64_t)(((uint64_t)(arg1 + 0x70) << 32) | ((uint64_t)(arg1 + 0x20) & 0xFFFFFFFFULL)));
    stackI_4 = arg1;
    uPtr7 = *(uint32_t **)(*(int32_t *)(arg1 + 0xe8) + 8);
    if ((*uPtr7 != 0) && (uPtr7 != (uint32_t *)0x0)) {
      do {
        ptrVal2 = (int32_t *)*uPtr7;
        if (ptrVal2 == (int32_t *)0x0) {
          uVal5 = 0;
        }
        else {
          uVal5 = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
        }
        (&globalData_00afa6e0)[globalData_00afa7e0] = uVal5;
        globalData_00afa7e0 = globalData_00afa7e0 + 1;
        uVal5 = MagicObj_GetMoveEvent();
        if ((CodePointer *)(&globalData_00a96ae0)[(uVal5 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr7[7]] != (CodePointer *)0x0
           ) {
          (*(CodePointer *)(&globalData_00a96ae0)[(uVal5 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr7[7]])
                    (uPtr7,&stackU_c);
        }
        globalData_00afa7e0 = globalData_00afa7e0 + -1;
        uPtr7 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
      } while (uPtr7 != (uint32_t *)0x0);
    }
  }
  return;
}
