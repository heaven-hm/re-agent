/*
 * Project I.G.I. (2000) - decompiled function 004244B0
 *
 * Name      : MenuWindow_Arrange
 * Module    : menu
 * Signature : uint32_t MenuWindow_Arrange(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t MenuWindow_Arrange(int32_t arg1)
{
  uint32_t uVal1;
  uint32_t * uPtr2;
  int32_t iVal3;
  int32_t iVal4;
  int32_t * ptrVal5;
  int32_t iVal6;
  char acStack_24 [4];
  int32_t stackI_20;
  int32_t stackI_1c;
  uint8_t stackU_18;
  uint8_t stackU_17;
  int32_t stackI_14;
  int32_t stackI_10;
  int32_t stackI_c;
  int32_t stackI_8;
  int32_t stackI_4;

  iVal6 = arg1;
  stackU_18 = 0;
  stackU_17 = 0;
  stackI_4 = arg1;
  if (*(int32_t *)(arg1 + 0x38) == 0) goto switchTable_0042455a_default;
  iVal3 = 0;
  ptrVal5 = (int32_t *)(-(uint32_t)(**(int32_t **)(arg1 + 8) != 0) & (uint32_t)*(int32_t **)(arg1 + 8));
  iVal4 = 0;
  arg1 = 0;
  stackI_4 = iVal6;
  while (ptrVal5 != (int32_t *)0x0) {
    acStack_24[0] = '\0';
    if (((CodePointer *)(&globalData_00a96ae0)
                 [(_globalData_0053b920 >> 8 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(ptrVal5 + 7)] !=
         (CodePointer *)0x0) &&
       ((*(CodePointer *)(&globalData_00a96ae0)
                  [(_globalData_0053b920 >> 8 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(ptrVal5 + 7)])
                  (ptrVal5,acStack_24), acStack_24[0] != '\0')) {
      arg1 = arg1 + stackI_1c;
      iVal3 = iVal3 + stackI_20;
      iVal4 = iVal4 + 1;
    }
    ptrVal5 = (int32_t *)*ptrVal5;
    if ((ptrVal5 == (int32_t *)0x0) || (*ptrVal5 == 0)) break;
  }
  switch(igi_float_bits(*(uint32_t *)(iVal6 + 0x38))) {
  case 1065353216u:
    stackI_8 = *(int32_t *)(iVal6 + 0x34);
    stackI_10 = *(int32_t *)(iVal6 + 0x24) + stackI_8;
    stackU_17 = 1;
    break;
  case 1073741824u:
    stackU_17 = 1;
    stackI_8 = (*(int32_t *)(iVal6 + 0x2c) - arg1) / (iVal4 + 1);
    stackI_10 = *(int32_t *)(iVal6 + 0x24) + stackI_8;
    break;
  case 1077936128u:
    stackI_8 = *(int32_t *)(iVal6 + 0x34);
    stackU_17 = 1;
    stackI_10 = ((*(int32_t *)(iVal6 + 0x2c) - stackI_8 * iVal4) + *(int32_t *)(iVal6 + 0x24)) - arg1;
    break;
  case 1082130432u:
    stackI_c = *(int32_t *)(iVal6 + 0x30);
    stackI_14 = *(int32_t *)(iVal6 + 0x20) + stackI_c;
    goto label_00424665;
  case 1084227584u:
    stackI_c = (*(int32_t *)(iVal6 + 0x28) - iVal3) / (iVal4 + 1);
    stackI_14 = *(int32_t *)(iVal6 + 0x20) + stackI_c;
    goto label_00424665;
  case 1086324736u:
    stackI_c = *(int32_t *)(iVal6 + 0x30);
    stackI_14 = ((*(int32_t *)(iVal6 + 0x28) - stackI_c * iVal4) + *(int32_t *)(iVal6 + 0x20)) - iVal3;
    goto label_00424665;
  case 1088421888u:
    stackI_10 = *(int32_t *)(iVal6 + 0x24) + *(int32_t *)(iVal6 + 0x34);
    iVal4 = iVal4 + -1;
    if (iVal4 < 1) {
      iVal4 = 1;
    }
    stackU_17 = 1;
    stackI_8 = ((*(int32_t *)(iVal6 + 0x2c) + *(int32_t *)(iVal6 + 0x34) * -2) - arg1) / iVal4;
    break;
  case 1090519040u:
    iVal4 = iVal4 + -1;
    stackI_14 = *(int32_t *)(iVal6 + 0x20) + *(int32_t *)(iVal6 + 0x30);
    if (iVal4 < 1) {
      iVal4 = 1;
    }
    stackI_c = ((*(int32_t *)(iVal6 + 0x28) + *(int32_t *)(iVal6 + 0x30) * -2) - iVal3) / iVal4;
label_00424665:
    stackU_18 = 1;
  }
switchTable_0042455a_default:
  uPtr2 = *(uint32_t **)(iVal6 + 8);
  if ((*uPtr2 != 0) && (uPtr2 != (uint32_t *)0x0)) {
    do {
      ptrVal5 = (int32_t *)*uPtr2;
      if (ptrVal5 == (int32_t *)0x0) {
        uVal1 = 0;
      }
      else {
        uVal1 = -(uint32_t)(*ptrVal5 != 0) & (uint32_t)ptrVal5;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal1;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if ((CodePointer *)(&globalData_00a96ae0)[(_globalData_0053b920 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr2[7]] !=
          (CodePointer *)0x0) {
        (*(CodePointer *)(&globalData_00a96ae0)[(_globalData_0053b920 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr2[7]])
                  (uPtr2,&stackU_18);
      }
      uPtr2 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (uPtr2 != (uint32_t *)0x0);
  }
  uPtr2 = *(uint32_t **)(iVal6 + 8);
  if ((*uPtr2 != 0) && (uPtr2 != (uint32_t *)0x0)) {
    iVal6 = globalData_0053b910;
    do {
      ptrVal5 = (int32_t *)*uPtr2;
      if (ptrVal5 == (int32_t *)0x0) {
        uVal1 = 0;
      }
      else {
        uVal1 = -(uint32_t)(*ptrVal5 != 0) & (uint32_t)ptrVal5;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal1;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if ((CodePointer *)(&globalData_00a96ae0)[(uint32_t)(uint16_t)uPtr2[7] + iVal6 * 0x180] != (CodePointer *)0x0) {
        (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)(uint16_t)uPtr2[7] + iVal6 * 0x180])(uPtr2);
        iVal6 = globalData_0053b910;
      }
      uPtr2 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (uPtr2 != (uint32_t *)0x0);
  }
  return;
}
