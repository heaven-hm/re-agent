/*
 * Project I.G.I. (2000) - decompiled function 00467970
 *
 * Name      : ComputerObject_LoadParameters
 * Module    : menu
 * Signature : uint32_t ComputerObject_LoadParameters(int32_t arg1)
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

uint32_t ComputerObject_LoadParameters(int32_t arg1)
{
  uint16_t uVal1;
  CodePointer * cPtr2;
  int16_t sVal3;
  uint32_t uVal4;
  int32_t * ptrVal5;
  int32_t iVal6;
  uint32_t uVal7;
  int32_t iVal8;
  int32_t iVal9;
  int32_t stackI_2c;
  int32_t stackI_28;
  uint32_t stackU_24;
  uint32_t stackU_20;
  uint32_t stackU_18;
  uint32_t stackU_14;
  uint32_t stackU_10;
  uint32_t stackU_c;
  uint32_t stackU_8;
  uint32_t stackU_4;

  uVal4 = Computer_GetView();
  stackI_28 = Viewport_GetCamera(uVal4);
  stackI_2c = stackI_28 + 0x28;
  stackU_24 = *(uint32_t *)(stackI_28 + 0x40);
  stackU_10 = 0xffffffff;
  stackU_c = 0xffffffff;
  iVal8 = 0;
  stackU_14 = 0;
  stackU_20 = 0;
  stackU_18 = 0;
  stackU_8 = 0;
  stackU_4 = 0;
  if ((*(uint8_t *)(arg1 + 0x20) & 1) != 0) {
    ptrVal5 = (int32_t *)Human_GetList();
    if (0 < *ptrVal5) {
      iVal9 = 8;
      do {
        iVal6 = Human_GetList();
        uVal1 = *(uint16_t *)(*(int32_t *)(iVal6 + iVal9) + 0x1c);
        uVal7 = ComputerObject_GetEvent0();
        cPtr2 = (CodePointer *)(&globalData_00a96ae0)[(uint32_t)uVal1 + (uVal7 & 0xff) * 0x180];
        iVal6 = Human_GetList(&stackI_2c);
        (*cPtr2)(*(uint32_t *)(iVal6 + iVal9));
        iVal8 = iVal8 + 1;
        iVal9 = iVal9 + 4;
        ptrVal5 = (int32_t *)Human_GetList();
      } while (iVal8 < *ptrVal5);
    }
  }
  if ((*(uint8_t *)(arg1 + 0x20) & 2) != 0) {
    iVal8 = 0;
    ptrVal5 = (int32_t *)Game_GetTaskList4();
    if (0 < *ptrVal5) {
      iVal9 = 8;
      do {
        iVal6 = Game_GetTaskList4();
        uVal1 = *(uint16_t *)(*(int32_t *)(iVal6 + iVal9) + 0x1c);
        uVal7 = ComputerObject_GetEvent0();
        cPtr2 = (CodePointer *)(&globalData_00a96ae0)[(uint32_t)uVal1 + (uVal7 & 0xff) * 0x180];
        iVal6 = Game_GetTaskList4(&stackI_2c);
        (*cPtr2)(*(uint32_t *)(iVal6 + iVal9));
        iVal8 = iVal8 + 1;
        iVal9 = iVal9 + 4;
        ptrVal5 = (int32_t *)Game_GetTaskList4();
      } while (iVal8 < *ptrVal5);
    }
  }
  if ((*(uint8_t *)(arg1 + 0x20) & 4) != 0) {
    iVal8 = 0;
    ptrVal5 = (int32_t *)ComputerHilight_GetList();
    if (0 < *ptrVal5) {
      iVal9 = 8;
      do {
        iVal6 = ComputerHilight_GetList();
        uVal1 = *(uint16_t *)(*(int32_t *)(iVal6 + iVal9) + 0x1c);
        uVal7 = ComputerObject_GetEvent0();
        cPtr2 = (CodePointer *)(&globalData_00a96ae0)[(uint32_t)uVal1 + (uVal7 & 0xff) * 0x180];
        iVal6 = ComputerHilight_GetList(&stackI_2c);
        (*cPtr2)(*(uint32_t *)(iVal6 + iVal9));
        iVal8 = iVal8 + 1;
        iVal9 = iVal9 + 4;
        ptrVal5 = (int32_t *)ComputerHilight_GetList();
      } while (iVal8 < *ptrVal5);
    }
  }
  if ((*(uint8_t *)(arg1 + 0x20) & 8) != 0) {
    sVal3 = ComputerMap_GetZoom();
    if (0 < sVal3) {
      iVal8 = 0;
      ptrVal5 = (int32_t *)SCameraLens_GetList();
      if (0 < *ptrVal5) {
        iVal9 = 8;
        do {
          iVal6 = SCameraLens_GetList();
          uVal1 = *(uint16_t *)(*(int32_t *)(iVal6 + iVal9) + 0x1c);
          uVal7 = ComputerObject_GetEvent0();
          cPtr2 = (CodePointer *)(&globalData_00a96ae0)[(uint32_t)uVal1 + (uVal7 & 0xff) * 0x180];
          iVal6 = SCameraLens_GetList(&stackI_2c);
          (*cPtr2)(*(uint32_t *)(iVal6 + iVal9));
          iVal8 = iVal8 + 1;
          iVal9 = iVal9 + 4;
          ptrVal5 = (int32_t *)SCameraLens_GetList();
        } while (iVal8 < *ptrVal5);
      }
      iVal8 = ComputerMap_Get();
      iVal8 = *(int32_t *)(iVal8 + 0xa4);
      if (iVal8 != 0) {
        uVal7 = ComputerObject_GetEvent1();
        (*(CodePointer *)(&globalData_00a96ae0)[(uVal7 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal8 + 0x1c)])
                  (iVal8,&stackI_2c);
      }
    }
  }
  if ((*(uint8_t *)(arg1 + 0x20) & 0x10) != 0) {
    iVal8 = 0;
    ptrVal5 = (int32_t *)Game_GetTaskList1();
    if (0 < *ptrVal5) {
      iVal9 = 8;
      do {
        iVal6 = Game_GetTaskList1();
        uVal1 = *(uint16_t *)(*(int32_t *)(iVal6 + iVal9) + 0x1c);
        uVal7 = ComputerObject_GetEvent0();
        cPtr2 = (CodePointer *)(&globalData_00a96ae0)[(uint32_t)uVal1 + (uVal7 & 0xff) * 0x180];
        if (cPtr2 != (CodePointer *)0x0) {
          iVal6 = Game_GetTaskList1(&stackI_2c);
          (*cPtr2)(*(uint32_t *)(iVal6 + iVal9));
        }
        iVal8 = iVal8 + 1;
        iVal9 = iVal9 + 4;
        ptrVal5 = (int32_t *)Game_GetTaskList1();
      } while (iVal8 < *ptrVal5);
    }
    iVal8 = 0;
    ptrVal5 = (int32_t *)GunHolder_GetList();
    if (0 < *ptrVal5) {
      iVal9 = 8;
      do {
        iVal6 = GunHolder_GetList();
        uVal1 = *(uint16_t *)(*(int32_t *)(iVal6 + iVal9) + 0x1c);
        uVal7 = ComputerObject_GetEvent0();
        cPtr2 = (CodePointer *)(&globalData_00a96ae0)[(uint32_t)uVal1 + (uVal7 & 0xff) * 0x180];
        iVal6 = GunHolder_GetList(&stackI_2c);
        (*cPtr2)(*(uint32_t *)(iVal6 + iVal9));
        iVal8 = iVal8 + 1;
        iVal9 = iVal9 + 4;
        ptrVal5 = (int32_t *)GunHolder_GetList();
      } while (iVal8 < *ptrVal5);
    }
  }
  return;
}
