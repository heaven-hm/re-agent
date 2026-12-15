/*
 * Project I.G.I. (2000) - decompiled function 00504EF0
 *
 * Name      : MenuItemTask_Run
 * Module    : menu
 * Signature : uint32_t MenuItemTask_Run(int32_t arg1)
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

uint32_t MenuItemTask_Run(int32_t arg1)
{
  uint32_t * uPtr1;
  int32_t * ptrVal2;
  uint32_t uVal3;
  int32_t iVal4;
  int32_t * ptrVal5;
  uint32_t * uPtr6;
  int32_t iVal7;
  int32_t iVal8;
  int32_t * ptrVal9;
  int32_t iVal10;
  int32_t iVal11;
  uint32_t * stackUPtr_28;
  int64_t lStack_24;
  int32_t stackI_1c;
  int32_t stackI_18;
  int32_t stackI_14;
  int32_t stackI_10;
  int32_t stackI_c;
  uint32_t stackU_8;
  uint32_t stackU_4;

  uPtr6 = *(uint32_t **)(arg1 + 8);
  if ((*uPtr6 != 0) && (uPtr6 != (uint32_t *)0x0)) {
    do {
      ptrVal9 = (int32_t *)*uPtr6;
      if (ptrVal9 == (int32_t *)0x0) {
        uVal3 = 0;
      }
      else {
        uVal3 = -(uint32_t)(*ptrVal9 != 0) & (uint32_t)ptrVal9;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal3;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      uVal3 = MenuItem_GetCommitEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[(uVal3 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr6[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(uVal3 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr6[7]])(uPtr6,0);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uPtr6 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uPtr6 != (uint32_t *)0x0);
  }
  uPtr6 = *(uint32_t **)(arg1 + 8);
  uPtr1 = (uint32_t *)(arg1 + 0x20);
  *(uint32_t **)(arg1 + 0x28) = uPtr1;
  *(uint32_t *)(arg1 + 0x24) = 0;
  *uPtr1 = (uint32_t *)(arg1 + 0x24);
  if ((*uPtr6 != 0) && (uPtr6 != (uint32_t *)0x0)) {
    do {
      ptrVal9 = (int32_t *)*uPtr6;
      if (ptrVal9 == (int32_t *)0x0) {
        uVal3 = 0;
      }
      else {
        uVal3 = -(uint32_t)(*ptrVal9 != 0) & (uint32_t)ptrVal9;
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
  uPtr6 = *(uint32_t **)(arg1 + 8);
  stackUPtr_28 = uPtr1;
  if (*uPtr6 != 0) {
    while (uPtr6 != (uint32_t *)0x0) {
      ptrVal9 = (int32_t *)*uPtr6;
      if (ptrVal9 == (int32_t *)0x0) {
        uVal3 = 0;
      }
      else {
        uVal3 = -(uint32_t)(*ptrVal9 != 0) & (uint32_t)ptrVal9;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal3;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      uVal3 = MenuItemTask_GetListEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[(uVal3 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr6[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(uVal3 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr6[7]])
                  (uPtr6,&stackUPtr_28);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uPtr6 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    }
  }
  stackU_8 = *(uint32_t *)(arg1 + 0x34);
  stackI_c = *(int32_t *)(arg1 + 0x30);
  stackU_4 = ~*(uint32_t *)(arg1 + 0x40) & stackU_8;
  stackI_14 = stackI_c - *(int32_t *)(arg1 + 0x3c);
  stackI_10 = *(int32_t *)(arg1 + 0x2c);
  stackI_18 = stackI_10 - *(int32_t *)(arg1 + 0x38);
  stackI_1c = 0;
  if (((stackI_18 == 0) && (stackI_14 == 0)) && ((stackU_8 & 0x70) == 0)) {
    iVal4 = MenuItem_FindSelected(arg1);
    if (iVal4 != 0) {
      stackI_1c = *(int32_t *)(iVal4 + 0x38);
      uPtr6 = *(uint32_t **)(*(int32_t *)(iVal4 + 0x14) + 8);
      if ((*uPtr6 != 0) && (uPtr6 != (uint32_t *)0x0)) {
        do {
          ptrVal9 = (int32_t *)*uPtr6;
          if (ptrVal9 == (int32_t *)0x0) {
            uVal3 = 0;
          }
          else {
            uVal3 = -(uint32_t)(*ptrVal9 != 0) & (uint32_t)ptrVal9;
          }
          (&globalData_00afa6e0)[globalData_00afa7e0] = uVal3;
          globalData_00afa7e0 = globalData_00afa7e0 + 1;
          uVal3 = MenuItem_GetSelectEvent();
          if ((CodePointer *)(&globalData_00a96ae0)[(uVal3 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr6[7]] !=
              (CodePointer *)0x0) {
            (*(CodePointer *)(&globalData_00a96ae0)[(uVal3 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr6[7]])
                      (uPtr6,&stackI_1c);
          }
          globalData_00afa7e0 = globalData_00afa7e0 + -1;
          uPtr6 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
        } while (uPtr6 != (uint32_t *)0x0);
        return;
      }
    }
  }
  else {
    iVal4 = MenuItem_FindSelected(arg1);
    if (((stackI_18 == 0) && (stackI_14 == 0)) && (iVal4 != 0)) {
      stackI_1c = *(int32_t *)(iVal4 + 0x38);
      uPtr6 = *(uint32_t **)(*(int32_t *)(iVal4 + 0x14) + 8);
      if ((*uPtr6 != 0) && (uPtr6 != (uint32_t *)0x0)) {
        do {
          ptrVal9 = (int32_t *)*uPtr6;
          if (ptrVal9 == (int32_t *)0x0) {
            uVal3 = 0;
          }
          else {
            uVal3 = -(uint32_t)(*ptrVal9 != 0) & (uint32_t)ptrVal9;
          }
          (&globalData_00afa6e0)[globalData_00afa7e0] = uVal3;
          globalData_00afa7e0 = globalData_00afa7e0 + 1;
          uVal3 = MenuItem_GetSelectEvent();
          if ((CodePointer *)(&globalData_00a96ae0)[(uVal3 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr6[7]] !=
              (CodePointer *)0x0) {
            (*(CodePointer *)(&globalData_00a96ae0)[(uVal3 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr6[7]])
                      (uPtr6,&stackI_1c);
          }
          globalData_00afa7e0 = globalData_00afa7e0 + -1;
          uPtr6 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
        } while (uPtr6 != (uint32_t *)0x0);
        return;
      }
    }
    else {
      ptrVal9 = *(int32_t **)*uPtr1;
      iVal4 = globalData_00afa7e0;
      if (ptrVal9 != (int32_t *)0x0) {
        ptrVal5 = (int32_t *)*uPtr1;
        iVal8 = stackI_10;
        iVal11 = stackI_c;
        do {
          igi_store_subpiece32((void *)&((__typeof__((const void *)&(lStack_24))){(const void *)&(lStack_24)}), 0, (int32_t)(int64_t)ROUND((float)ptrVal5[2]));
          if (iVal8 < (int32_t)lStack_24) {
            iVal10 = (int32_t)lStack_24;
          }
          else {
            igi_store_subpiece32((void *)&((__typeof__((const void *)&(lStack_24))){(const void *)&(lStack_24)}), 0, (int32_t)(int64_t)ROUND((float)ptrVal5[4] + (float)ptrVal5[2]));
            iVal10 = (int32_t)lStack_24;
            if (iVal8 <= (int32_t)lStack_24) {
              iVal10 = iVal8;
            }
          }
          lStack_24 = (int64_t)ROUND((float)ptrVal5[3]);
          iVal7 = (int32_t)lStack_24;
          if ((int32_t)lStack_24 <= iVal11) {
            lStack_24 = (int64_t)ROUND((float)ptrVal5[5] + (float)ptrVal5[3]);
            iVal7 = (int32_t)lStack_24;
            if (iVal11 <= (int32_t)lStack_24) {
              iVal7 = iVal11;
            }
          }
          if (iVal10 == iVal8) {
            if (iVal7 == iVal11) {
              stackI_1c = *(int32_t *)(ptrVal5[8] + 0x38);
              uPtr6 = *(uint32_t **)(*(int32_t *)(ptrVal5[8] + 0x14) + 8);
              if (*uPtr6 != 0) {
                if (uPtr6 != (uint32_t *)0x0) {
                  do {
                    ptrVal5 = (int32_t *)*uPtr6;
                    if (ptrVal5 == (int32_t *)0x0) {
                      uVal3 = 0;
                    }
                    else {
                      uVal3 = -(uint32_t)(*ptrVal5 != 0) & (uint32_t)ptrVal5;
                    }
                    (&globalData_00afa6e0)[iVal4] = uVal3;
                    globalData_00afa7e0 = iVal4 + 1;
                    uVal3 = MenuItem_GetSelectEvent();
                    if ((CodePointer *)(&globalData_00a96ae0)[(uVal3 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr6[7]] !=
                        (CodePointer *)0x0) {
                      (*(CodePointer *)(&globalData_00a96ae0)[(uVal3 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr6[7]])
                                (uPtr6,&stackI_1c);
                    }
                    iVal4 = globalData_00afa7e0 + -1;
                    uPtr6 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[iVal4]);
                  } while (uPtr6 != (uint32_t *)0x0);
                  iVal8 = stackI_10;
                  iVal11 = stackI_c;
                  globalData_00afa7e0 = iVal4;
                }
              }
            }
          }
          ptrVal2 = (int32_t *)*ptrVal9;
          ptrVal5 = ptrVal9;
          ptrVal9 = ptrVal2;
        } while (ptrVal2 != (int32_t *)0x0);
      }
      if ((stackI_1c == 0) && (uPtr6 = *(uint32_t **)(arg1 + 8), *uPtr6 != 0)) {
        stackI_1c = 0;
        while (uPtr6 != (uint32_t *)0x0) {
          ptrVal9 = (int32_t *)*uPtr6;
          if (ptrVal9 == (int32_t *)0x0) {
            uVal3 = 0;
          }
          else {
            uVal3 = -(uint32_t)(*ptrVal9 != 0) & (uint32_t)ptrVal9;
          }
          (&globalData_00afa6e0)[iVal4] = uVal3;
          globalData_00afa7e0 = iVal4 + 1;
          uVal3 = MenuItem_GetSelectEvent();
          if ((CodePointer *)(&globalData_00a96ae0)[(uVal3 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr6[7]] !=
              (CodePointer *)0x0) {
            (*(CodePointer *)(&globalData_00a96ae0)[(uVal3 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr6[7]])
                      (uPtr6,&stackI_1c);
          }
          iVal4 = globalData_00afa7e0 + -1;
          globalData_00afa7e0 = iVal4;
          uPtr6 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[iVal4]);
        }
      }
    }
  }
  return;
}
