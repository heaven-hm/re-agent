/*
 * Project I.G.I. (2000) - decompiled function 0046AC30
 *
 * Name      : ComputerMenu_Run
 * Module    : menu
 * Signature : uint32_t ComputerMenu_Run(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t ComputerMenu_Run(int32_t arg1)
{
  float fVal1;
  uint32_t uVal2;
  int32_t * ptrVal3;
  float fVal4;
  float fVal5;
  float fVal6;
  float fVal7;
  char cVal8;
  int32_t iVal9;
  int32_t iVal10;
  uint32_t * uPtr11;
  uint32_t uVal12;
  uint32_t stackU_14;
  uint32_t stackU_c;
  uint32_t stackU_8;
  uint32_t stackU_4;

  iVal9 = Computer_Get();
  iVal9 = *(int32_t *)(iVal9 + 0x14);
  uVal12 = 0;
  iVal10 = Display_GetMode();
  fVal4 = (float)*(int32_t *)(iVal10 + 4);
  iVal10 = Display_GetMode();
  fVal5 = (float)*(int32_t *)(iVal10 + 8);
  cVal8 = Game_IsPaused();
  if (cVal8 == '\0') {
    if (*(int32_t *)(arg1 + 0x38) != 0) {
      Task_DeleteChildren(arg1);
      ComputerMenu_OpenScreen(*(uint32_t *)(arg1 + 0x38));
      *(uint32_t *)(arg1 + 0x38) = 0;
    }
    if (*(char *)(arg1 + 0x2c) == '\0') {
      iVal10 = Profile_GetActive();
      fVal1 = *(float *)(iVal9 + 0x1b4);
      if (*(int32_t *)(iVal10 + 0x538) != 0) {
        fVal1 = fVal1 * -1.0;
      }
      fVal6 = *(float *)(iVal9 + 0x1b0) * fVal4 * 0.5 + *(float *)(arg1 + 0x24);
      *(float *)(arg1 + 0x24) = fVal6;
      fVal1 = fVal1 * fVal5 * 0.5 + *(float *)(arg1 + 0x28);
      *(float *)(arg1 + 0x28) = fVal1;
      fVal7 = fVal4 * 0.0484375;
      if ((fVal4 * 0.0484375 <= fVal6) && (fVal7 = fVal4 - fVal4 * 0.0453125, fVal6 <= fVal7)) {
        fVal7 = fVal6;
      }
      *(float *)(arg1 + 0x24) = fVal7;
      fVal4 = fVal5 * 0.054166667;
      if ((fVal5 * 0.054166667 <= fVal1) && (fVal4 = fVal5 - fVal5 * 0.09583333, fVal1 <= fVal4)) {
        fVal4 = fVal1;
      }
      *(float *)(arg1 + 0x28) = fVal4;
    }
    if (((uint8_t)globalData_00c28f8c & 1) != 0) {
      uVal12 = 0x10;
    }
    if (((uint8_t)globalData_00c28f8c & 2) != 0) {
      uVal12 = uVal12 | 0x20;
    }
    stackU_14 = (uint32_t)(int64_t)ROUND(*(float *)(arg1 + 0x24));
    stackU_c = stackU_14;
    stackU_4 = 0;
    stackU_14 = (uint32_t)(int64_t)ROUND(*(float *)(arg1 + 0x28));
    stackU_8 = stackU_14;
    MenuItemTask_SendPointer(*(uint32_t *)(arg1 + 0x20),&stackU_c);
    uVal2 = *(uint32_t *)(arg1 + 0x30);
    uPtr11 = *(uint32_t **)(arg1 + 8);
    *(uint32_t *)(arg1 + 0x30) = uVal12;
    *(uint32_t *)(arg1 + 0x34) = ~uVal2 & uVal12;
    if ((*uPtr11 != 0) && (uPtr11 != (uint32_t *)0x0)) {
      do {
        ptrVal3 = (int32_t *)*uPtr11;
        if (ptrVal3 == (int32_t *)0x0) {
          uVal12 = 0;
        }
        else {
          uVal12 = -(uint32_t)(*ptrVal3 != 0) & (uint32_t)ptrVal3;
        }
        (&globalData_00afa6e0)[globalData_00afa7e0] = uVal12;
        globalData_00afa7e0 = globalData_00afa7e0 + 1;
        if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr11[7] * 4) != (CodePointer *)0x0) {
          (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr11[7] * 4))(uPtr11);
        }
        uPtr11 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
        globalData_00afa7e0 = globalData_00afa7e0 + -1;
      } while (uPtr11 != (uint32_t *)0x0);
    }
  }
  return;
}
