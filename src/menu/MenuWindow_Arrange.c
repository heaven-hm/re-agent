/*
 * Project I.G.I. (2000) - decompiled function 004244B0
 *
 * Name      : MenuWindow_Arrange
 * Module    : menu
 * Signature : void MenuWindow_Arrange(MenuWindow * w)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void MenuWindow_Arrange(MenuWindow * w)
{
  int32_t weight = (int32_t)igi_guest_addr((const void *)(w));
  uint32_t uintValue1;
  uint32_t * uintPtr2;
  int32_t intValue3;
  int32_t intValue4;
  int32_t * ptrVal5;
  int32_t intValue6;
  char acStack_24 [4];
  int32_t stackInt_20;
  int32_t stackInt_1c;
  uint8_t stackUint_18;
  uint8_t stackUint_17;
  int32_t stackInt_14;
  int32_t stackInt_10;
  int32_t stackInt_c;
  int32_t stackInt_8;
  int32_t stackInt_4;

  intValue6 = weight;
  stackUint_18 = 0;
  stackUint_17 = 0;
  stackInt_4 = weight;
  if (*(int32_t *)(weight + 0x38) == 0) goto switchTable_0042455a_default;
  intValue3 = 0;
  ptrVal5 = (int32_t *)(-(uint32_t)(**(int32_t **)(weight + 8) != 0) & (uint32_t)*(int32_t **)(weight + 8));
  intValue4 = 0;
  weight = 0;
  stackInt_4 = intValue6;
  while (ptrVal5 != (int32_t *)0x0) {
    acStack_24[0] = '\0';
    if (((CodePointer *)(&globalData_00a96ae0)
                 [(_globalData_0053b920 >> 8 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(ptrVal5 + 7)] !=
         (CodePointer *)0x0) &&
       ((*(CodePointer *)(&globalData_00a96ae0)
                  [(_globalData_0053b920 >> 8 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(ptrVal5 + 7)])
                  (ptrVal5,acStack_24), acStack_24[0] != '\0')) {
      weight = weight + stackInt_1c;
      intValue3 = intValue3 + stackInt_20;
      intValue4 = intValue4 + 1;
    }
    ptrVal5 = (int32_t *)*ptrVal5;
    if ((ptrVal5 == (int32_t *)0x0) || (*ptrVal5 == 0)) break;
  }
  switch(igi_float_bits(*(uint32_t *)(intValue6 + 0x38))) {
  case 1065353216u:
    stackInt_8 = *(int32_t *)(intValue6 + 0x34);
    stackInt_10 = *(int32_t *)(intValue6 + 0x24) + stackInt_8;
    stackUint_17 = 1;
    break;
  case 1073741824u:
    stackUint_17 = 1;
    stackInt_8 = (*(int32_t *)(intValue6 + 0x2c) - weight) / (intValue4 + 1);
    stackInt_10 = *(int32_t *)(intValue6 + 0x24) + stackInt_8;
    break;
  case 1077936128u:
    stackInt_8 = *(int32_t *)(intValue6 + 0x34);
    stackUint_17 = 1;
    stackInt_10 = ((*(int32_t *)(intValue6 + 0x2c) - stackInt_8 * intValue4) + *(int32_t *)(intValue6 + 0x24)) - weight;
    break;
  case 1082130432u:
    stackInt_c = *(int32_t *)(intValue6 + 0x30);
    stackInt_14 = *(int32_t *)(intValue6 + 0x20) + stackInt_c;
    goto label_00424665;
  case 1084227584u:
    stackInt_c = (*(int32_t *)(intValue6 + 0x28) - intValue3) / (intValue4 + 1);
    stackInt_14 = *(int32_t *)(intValue6 + 0x20) + stackInt_c;
    goto label_00424665;
  case 1086324736u:
    stackInt_c = *(int32_t *)(intValue6 + 0x30);
    stackInt_14 = ((*(int32_t *)(intValue6 + 0x28) - stackInt_c * intValue4) + *(int32_t *)(intValue6 + 0x20)) - intValue3;
    goto label_00424665;
  case 1088421888u:
    stackInt_10 = *(int32_t *)(intValue6 + 0x24) + *(int32_t *)(intValue6 + 0x34);
    intValue4 = intValue4 + -1;
    if (intValue4 < 1) {
      intValue4 = 1;
    }
    stackUint_17 = 1;
    stackInt_8 = ((*(int32_t *)(intValue6 + 0x2c) + *(int32_t *)(intValue6 + 0x34) * -2) - weight) / intValue4;
    break;
  case 1090519040u:
    intValue4 = intValue4 + -1;
    stackInt_14 = *(int32_t *)(intValue6 + 0x20) + *(int32_t *)(intValue6 + 0x30);
    if (intValue4 < 1) {
      intValue4 = 1;
    }
    stackInt_c = ((*(int32_t *)(intValue6 + 0x28) + *(int32_t *)(intValue6 + 0x30) * -2) - intValue3) / intValue4;
label_00424665:
    stackUint_18 = 1;
  }
switchTable_0042455a_default:
  uintPtr2 = *(uint32_t **)(intValue6 + 8);
  if ((*uintPtr2 != 0) && (uintPtr2 != (uint32_t *)0x0)) {
    do {
      ptrVal5 = (int32_t *)*uintPtr2;
      if (ptrVal5 == (int32_t *)0x0) {
        uintValue1 = 0;
      }
      else {
        uintValue1 = -(uint32_t)(*ptrVal5 != 0) & (uint32_t)ptrVal5;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uintValue1;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if ((CodePointer *)(&globalData_00a96ae0)[(_globalData_0053b920 & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr2[7]] !=
          (CodePointer *)0x0) {
        (*(CodePointer *)(&globalData_00a96ae0)[(_globalData_0053b920 & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr2[7]])
                  (uintPtr2,&stackUint_18);
      }
      uintPtr2 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (uintPtr2 != (uint32_t *)0x0);
  }
  uintPtr2 = *(uint32_t **)(intValue6 + 8);
  if ((*uintPtr2 != 0) && (uintPtr2 != (uint32_t *)0x0)) {
    intValue6 = globalData_0053b910;
    do {
      ptrVal5 = (int32_t *)*uintPtr2;
      if (ptrVal5 == (int32_t *)0x0) {
        uintValue1 = 0;
      }
      else {
        uintValue1 = -(uint32_t)(*ptrVal5 != 0) & (uint32_t)ptrVal5;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uintValue1;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if ((CodePointer *)(&globalData_00a96ae0)[(uint32_t)(uint16_t)uintPtr2[7] + intValue6 * 0x180] != (CodePointer *)0x0) {
        (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)(uint16_t)uintPtr2[7] + intValue6 * 0x180])(uintPtr2);
        intValue6 = globalData_0053b910;
      }
      uintPtr2 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (uintPtr2 != (uint32_t *)0x0);
  }
  return;

}
