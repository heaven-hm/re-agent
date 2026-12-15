/*
 * Project I.G.I. (2000) - decompiled function 00508410
 *
 * Name      : EditCamera_Changed
 * Module    : editcamera
 * Signature : uint32_t EditCamera_Changed(int32_t arg1, char *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "editcamera.h"

uint32_t EditCamera_Changed(int32_t arg1, char *arg2)
{
  int32_t * ptrVal1;
  uint32_t uVal2;
  int32_t iVal3;
  int32_t iVal4;
  uint32_t uVal5;
  uint32_t * uPtr6;
  uint32_t * uPtr7;
  uint32_t * uPtr8;
  uint32_t stackArr_58 [9];
  uint32_t stackArr_34 [11];
  uint32_t stackU_8;

  uVal2 = Script_EvalExpr(arg1 + 0xa9);
  *(uint32_t *)(arg1 + 0xcc) = uVal2;
  if (0.001 <= *(float *)(arg1 + 0x88)) {
    if (*(float *)(arg1 + 0x88) <= 3.0) {
      uVal2 = *(uint32_t *)(arg1 + 0x88);
    }
    else {
      uVal2 = 0x40400000;
    }
  }
  else {
    uVal2 = 0x3a83126f;
  }
  *(uint32_t *)(arg1 + 0x88) = uVal2;
  iVal3 = Task_FindById(*(uint32_t *)(arg1 + 0x90));
  iVal4 = Task_FindById(*(uint32_t *)(arg1 + 0x8c));
  if (iVal3 == arg1) {
    *(uint32_t *)(arg1 + 0x90) = 0xffffffff;
  }
  *(uint32_t *)(arg1 + 0x50) = 0;
  *(uint32_t *)(arg1 + 0x48) = 0;
  *(uint32_t *)(arg1 + 0x58) = 0;
  *(uint32_t *)(arg1 + 0x4c) = 0;
  *(uint32_t *)(arg1 + 0x54) = 0;
  *(uint32_t *)(arg1 + 0x5c) = 0;
  *(uint32_t *)(arg1 + 0x60) = 0x3f800000;
  *(uint32_t *)(arg1 + 100) = 0;
  *(uint32_t *)(arg1 + 0x68) = 0;
  *(uint32_t *)(arg1 + 0x6c) = 0;
  *(uint32_t *)(arg1 + 0x70) = 0x3f800000;
  *(uint32_t *)(arg1 + 0x74) = 0;
  *(uint32_t *)(arg1 + 0x78) = 0;
  *(uint32_t *)(arg1 + 0x7c) = 0;
  *(uint32_t *)(arg1 + 0x80) = 0x3f800000;
  *(uint32_t *)(arg1 + 0x84) = 0;
  if (iVal4 != 0) {
    if (*(int32_t *)(&globalData_00a994e0 + (uint32_t)*(uint16_t *)(iVal4 + 0x1c) * 4) == 0) {
      *(uint32_t *)(arg1 + 0x8c) = 0xffffffff;
    }
    else {
      uVal5 = Param_GetChangedEvent();
      (*(CodePointer *)(&globalData_00a96ae0)[(uVal5 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal4 + 0x1c)])
                (iVal4,arg2);
      stackU_8 = 0;
      (**(CodePointer **)(&globalData_00a994e0 + (uint32_t)*(uint16_t *)(iVal4 + 0x1c) * 4))(iVal4,stackArr_58);
      uPtr6 = stackArr_58;
      uPtr8 = (uint32_t *)(arg1 + 0x48);
      for (iVal3 = 6; iVal3 != 0; iVal3 = iVal3 + -1) {
        *uPtr8 = *uPtr6;
        uPtr6 = uPtr6 + 1;
        uPtr8 = uPtr8 + 1;
      }
      uPtr6 = stackArr_34;
      uPtr8 = (uint32_t *)(arg1 + 0x60);
      for (iVal3 = 10; iVal3 != 0; iVal3 = iVal3 + -1) {
        *uPtr8 = *uPtr6;
        uPtr6 = uPtr6 + 1;
        uPtr8 = uPtr8 + 1;
      }
    }
  }
  if ((((arg2 == (char *)0x0) || (*arg2 == '\0')) &&
      (uPtr7 = *(uint32_t **)(arg1 + 8), *uPtr7 != 0)) && (uPtr7 != (uint32_t *)0x0)) {
    do {
      ptrVal1 = (int32_t *)*uPtr7;
      if (ptrVal1 == (int32_t *)0x0) {
        uVal5 = 0;
      }
      else {
        uVal5 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal5;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      uVal5 = Param_GetChangedEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[(uVal5 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr7[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(uVal5 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr7[7]])(uPtr7,0);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uPtr7 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uPtr7 != (uint32_t *)0x0);
  }
  return;
}
