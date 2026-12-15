/*
 * Project I.G.I. (2000) - decompiled function 00467970
 *
 * Name      : ComputerObject_LoadParameters
 * Module    : menu
 * Signature : void ComputerObject_LoadParameters(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.583, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ComputerObject_LoadParameters(int32_t parameter1)
{
  uint16_t unsignedValue1;
  CodePointer *codePointer2;
  int16_t shortValue3;
  uint32_t unsignedValue4;
  int32_t *pointerValue5;
  int32_t integerValue6;
  uint32_t unsignedValue7;
  int32_t integerValue8;
  int32_t integerValue9;
  int32_t stackIntegerValue_2c;
  int32_t stackIntegerValue_28;
  uint32_t stackUnsignedValue_24;
  uint32_t stackUnsignedValue_20;
  uint32_t stackUnsignedValue_18;
  uint32_t stackUnsignedValue_14;
  uint32_t stackUnsignedValue_10;
  uint32_t stackUnsignedValue_c;
  uint32_t stackUnsignedValue_8;
  uint32_t stackUnsignedValue_4;

  unsignedValue4 = Computer_GetView();
  stackIntegerValue_28 = Viewport_GetCamera(unsignedValue4);
  stackIntegerValue_2c = stackIntegerValue_28 + 0x28;
  stackUnsignedValue_24 = *(uint32_t *)(stackIntegerValue_28 + 0x40);
  stackUnsignedValue_10 = 0xffffffff;
  stackUnsignedValue_c = 0xffffffff;
  integerValue8 = 0;
  stackUnsignedValue_14 = 0;
  stackUnsignedValue_20 = 0;
  stackUnsignedValue_18 = 0;
  stackUnsignedValue_8 = 0;
  stackUnsignedValue_4 = 0;
  if ((*(uint8_t *)(parameter1 + 0x20) & 1) != 0) {
    pointerValue5 = (int32_t *)Human_GetList();
    if (0 < *pointerValue5) {
      integerValue9 = 8;
      do {
        integerValue6 = Human_GetList();
        unsignedValue1 = *(uint16_t *)(*(int32_t *)(integerValue6 + integerValue9) + 0x1c);
        unsignedValue7 = ComputerObject_GetEvent0();
        codePointer2 = (CodePointer *)(&globalData_00a96ae0)[(uint32_t)unsignedValue1 + (unsignedValue7 & 0xff) * 0x180];
        integerValue6 = Human_GetList(&stackIntegerValue_2c);
        (*codePointer2)(*(uint32_t *)(integerValue6 + integerValue9));
        integerValue8 = integerValue8 + 1;
        integerValue9 = integerValue9 + 4;
        pointerValue5 = (int32_t *)Human_GetList();
      } while (integerValue8 < *pointerValue5);
    }
  }
  if ((*(uint8_t *)(parameter1 + 0x20) & 2) != 0) {
    integerValue8 = 0;
    pointerValue5 = (int32_t *)Game_GetTaskList4();
    if (0 < *pointerValue5) {
      integerValue9 = 8;
      do {
        integerValue6 = Game_GetTaskList4();
        unsignedValue1 = *(uint16_t *)(*(int32_t *)(integerValue6 + integerValue9) + 0x1c);
        unsignedValue7 = ComputerObject_GetEvent0();
        codePointer2 = (CodePointer *)(&globalData_00a96ae0)[(uint32_t)unsignedValue1 + (unsignedValue7 & 0xff) * 0x180];
        integerValue6 = Game_GetTaskList4(&stackIntegerValue_2c);
        (*codePointer2)(*(uint32_t *)(integerValue6 + integerValue9));
        integerValue8 = integerValue8 + 1;
        integerValue9 = integerValue9 + 4;
        pointerValue5 = (int32_t *)Game_GetTaskList4();
      } while (integerValue8 < *pointerValue5);
    }
  }
  if ((*(uint8_t *)(parameter1 + 0x20) & 4) != 0) {
    integerValue8 = 0;
    pointerValue5 = (int32_t *)ComputerHilight_GetList();
    if (0 < *pointerValue5) {
      integerValue9 = 8;
      do {
        integerValue6 = ComputerHilight_GetList();
        unsignedValue1 = *(uint16_t *)(*(int32_t *)(integerValue6 + integerValue9) + 0x1c);
        unsignedValue7 = ComputerObject_GetEvent0();
        codePointer2 = (CodePointer *)(&globalData_00a96ae0)[(uint32_t)unsignedValue1 + (unsignedValue7 & 0xff) * 0x180];
        integerValue6 = ComputerHilight_GetList(&stackIntegerValue_2c);
        (*codePointer2)(*(uint32_t *)(integerValue6 + integerValue9));
        integerValue8 = integerValue8 + 1;
        integerValue9 = integerValue9 + 4;
        pointerValue5 = (int32_t *)ComputerHilight_GetList();
      } while (integerValue8 < *pointerValue5);
    }
  }
  if ((*(uint8_t *)(parameter1 + 0x20) & 8) != 0) {
    shortValue3 = ComputerMap_GetZoom();
    if (0 < shortValue3) {
      integerValue8 = 0;
      pointerValue5 = (int32_t *)SCameraLens_GetList();
      if (0 < *pointerValue5) {
        integerValue9 = 8;
        do {
          integerValue6 = SCameraLens_GetList();
          unsignedValue1 = *(uint16_t *)(*(int32_t *)(integerValue6 + integerValue9) + 0x1c);
          unsignedValue7 = ComputerObject_GetEvent0();
          codePointer2 = (CodePointer *)(&globalData_00a96ae0)[(uint32_t)unsignedValue1 + (unsignedValue7 & 0xff) * 0x180];
          integerValue6 = SCameraLens_GetList(&stackIntegerValue_2c);
          (*codePointer2)(*(uint32_t *)(integerValue6 + integerValue9));
          integerValue8 = integerValue8 + 1;
          integerValue9 = integerValue9 + 4;
          pointerValue5 = (int32_t *)SCameraLens_GetList();
        } while (integerValue8 < *pointerValue5);
      }
      integerValue8 = ComputerMap_Get();
      integerValue8 = *(int32_t *)(integerValue8 + 0xa4);
      if (integerValue8 != 0) {
        unsignedValue7 = ComputerObject_GetEvent1();
        (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue7 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue8 + 0x1c)])
                  (integerValue8,&stackIntegerValue_2c);
      }
    }
  }
  if ((*(uint8_t *)(parameter1 + 0x20) & 0x10) != 0) {
    integerValue8 = 0;
    pointerValue5 = (int32_t *)Game_GetTaskList1();
    if (0 < *pointerValue5) {
      integerValue9 = 8;
      do {
        integerValue6 = Game_GetTaskList1();
        unsignedValue1 = *(uint16_t *)(*(int32_t *)(integerValue6 + integerValue9) + 0x1c);
        unsignedValue7 = ComputerObject_GetEvent0();
        codePointer2 = (CodePointer *)(&globalData_00a96ae0)[(uint32_t)unsignedValue1 + (unsignedValue7 & 0xff) * 0x180];
        if (codePointer2 != (CodePointer *)0x0) {
          integerValue6 = Game_GetTaskList1(&stackIntegerValue_2c);
          (*codePointer2)(*(uint32_t *)(integerValue6 + integerValue9));
        }
        integerValue8 = integerValue8 + 1;
        integerValue9 = integerValue9 + 4;
        pointerValue5 = (int32_t *)Game_GetTaskList1();
      } while (integerValue8 < *pointerValue5);
    }
    integerValue8 = 0;
    pointerValue5 = (int32_t *)GunHolder_GetList();
    if (0 < *pointerValue5) {
      integerValue9 = 8;
      do {
        integerValue6 = GunHolder_GetList();
        unsignedValue1 = *(uint16_t *)(*(int32_t *)(integerValue6 + integerValue9) + 0x1c);
        unsignedValue7 = ComputerObject_GetEvent0();
        codePointer2 = (CodePointer *)(&globalData_00a96ae0)[(uint32_t)unsignedValue1 + (unsignedValue7 & 0xff) * 0x180];
        integerValue6 = GunHolder_GetList(&stackIntegerValue_2c);
        (*codePointer2)(*(uint32_t *)(integerValue6 + integerValue9));
        integerValue8 = integerValue8 + 1;
        integerValue9 = integerValue9 + 4;
        pointerValue5 = (int32_t *)GunHolder_GetList();
      } while (integerValue8 < *pointerValue5);
    }
  }
  return;
}
