/*
 * Project I.G.I. (2000) - decompiled function 00504EF0
 *
 * Name      : MenuItemTask_Run
 * Module    : menu
 * Signature : void MenuItemTask_Run(int32_t parameter1)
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

void MenuItemTask_Run(int32_t parameter1)
{
  uint32_t *unsignedPointer1;
  int32_t *pointerValue2;
  uint32_t unsignedValue3;
  int32_t integerValue4;
  int32_t *pointerValue5;
  uint32_t *unsignedPointer6;
  int32_t integerValue7;
  int32_t integerValue8;
  int32_t *pointerValue9;
  int32_t integerValue10;
  int32_t integerValue11;
  uint32_t *stackUnsignedPointer_28;
  int64_t lStack_24;
  int32_t stackIntegerValue_1c;
  int32_t stackIntegerValue_18;
  int32_t stackIntegerValue_14;
  int32_t stackIntegerValue_10;
  int32_t stackIntegerValue_c;
  uint32_t stackUnsignedValue_8;
  uint32_t stackUnsignedValue_4;

  unsignedPointer6 = *(uint32_t **)(parameter1 + 8);
  if ((*unsignedPointer6 != 0) && (unsignedPointer6 != (uint32_t *)0x0)) {
    do {
      pointerValue9 = (int32_t *)*unsignedPointer6;
      if (pointerValue9 == (int32_t *)0x0) {
        unsignedValue3 = 0;
      }
      else {
        unsignedValue3 = -(uint32_t)(*pointerValue9 != 0) & (uint32_t)pointerValue9;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue3;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      unsignedValue3 = MenuItem_GetCommitEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue3 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer6[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue3 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer6[7]])(unsignedPointer6,0);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      unsignedPointer6 = (uint32_t *)(&globalData_00afa6e0)[globalData_00afa7e0];
    } while (unsignedPointer6 != (uint32_t *)0x0);
  }
  unsignedPointer6 = *(uint32_t **)(parameter1 + 8);
  unsignedPointer1 = (uint32_t *)(parameter1 + 0x20);
  *(uint32_t **)(parameter1 + 0x28) = unsignedPointer1;
  *(uint32_t *)(parameter1 + 0x24) = 0;
  *unsignedPointer1 = (uint32_t *)(parameter1 + 0x24);
  if ((*unsignedPointer6 != 0) && (unsignedPointer6 != (uint32_t *)0x0)) {
    do {
      pointerValue9 = (int32_t *)*unsignedPointer6;
      if (pointerValue9 == (int32_t *)0x0) {
        unsignedValue3 = 0;
      }
      else {
        unsignedValue3 = -(uint32_t)(*pointerValue9 != 0) & (uint32_t)pointerValue9;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue3;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer6[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer6[7] * 4))(unsignedPointer6);
      }
      unsignedPointer6 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (unsignedPointer6 != (uint32_t *)0x0);
  }
  unsignedPointer6 = *(uint32_t **)(parameter1 + 8);
  stackUnsignedPointer_28 = unsignedPointer1;
  if (*unsignedPointer6 != 0) {
    while (unsignedPointer6 != (uint32_t *)0x0) {
      pointerValue9 = (int32_t *)*unsignedPointer6;
      if (pointerValue9 == (int32_t *)0x0) {
        unsignedValue3 = 0;
      }
      else {
        unsignedValue3 = -(uint32_t)(*pointerValue9 != 0) & (uint32_t)pointerValue9;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue3;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      unsignedValue3 = EditRigidObjAttachedToBone_Action();
      if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue3 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer6[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue3 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer6[7]])
                  (unsignedPointer6,&stackUnsignedPointer_28);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      unsignedPointer6 = (uint32_t *)(&globalData_00afa6e0)[globalData_00afa7e0];
    }
  }
  stackUnsignedValue_8 = *(uint32_t *)(parameter1 + 0x34);
  stackIntegerValue_c = *(int32_t *)(parameter1 + 0x30);
  stackUnsignedValue_4 = ~*(uint32_t *)(parameter1 + 0x40) & stackUnsignedValue_8;
  stackIntegerValue_14 = stackIntegerValue_c - *(int32_t *)(parameter1 + 0x3c);
  stackIntegerValue_10 = *(int32_t *)(parameter1 + 0x2c);
  stackIntegerValue_18 = stackIntegerValue_10 - *(int32_t *)(parameter1 + 0x38);
  stackIntegerValue_1c = 0;
  if (((stackIntegerValue_18 == 0) && (stackIntegerValue_14 == 0)) && ((stackUnsignedValue_8 & 0x70) == 0)) {
    integerValue4 = MenuItem_FindSelected(parameter1);
    if (integerValue4 != 0) {
      stackIntegerValue_1c = *(int32_t *)(integerValue4 + 0x38);
      unsignedPointer6 = *(uint32_t **)(*(int32_t *)(integerValue4 + 0x14) + 8);
      if ((*unsignedPointer6 != 0) && (unsignedPointer6 != (uint32_t *)0x0)) {
        do {
          pointerValue9 = (int32_t *)*unsignedPointer6;
          if (pointerValue9 == (int32_t *)0x0) {
            unsignedValue3 = 0;
          }
          else {
            unsignedValue3 = -(uint32_t)(*pointerValue9 != 0) & (uint32_t)pointerValue9;
          }
          (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue3;
          globalData_00afa7e0 = globalData_00afa7e0 + 1;
          unsignedValue3 = MenuItem_GetSelectEvent();
          if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue3 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer6[7]] !=
              (CodePointer *)0x0) {
            (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue3 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer6[7]])
                      (unsignedPointer6,&stackIntegerValue_1c);
          }
          globalData_00afa7e0 = globalData_00afa7e0 + -1;
          unsignedPointer6 = (uint32_t *)(&globalData_00afa6e0)[globalData_00afa7e0];
        } while (unsignedPointer6 != (uint32_t *)0x0);
        return;
      }
    }
  }
  else {
    integerValue4 = MenuItem_FindSelected(parameter1);
    if (((stackIntegerValue_18 == 0) && (stackIntegerValue_14 == 0)) && (integerValue4 != 0)) {
      stackIntegerValue_1c = *(int32_t *)(integerValue4 + 0x38);
      unsignedPointer6 = *(uint32_t **)(*(int32_t *)(integerValue4 + 0x14) + 8);
      if ((*unsignedPointer6 != 0) && (unsignedPointer6 != (uint32_t *)0x0)) {
        do {
          pointerValue9 = (int32_t *)*unsignedPointer6;
          if (pointerValue9 == (int32_t *)0x0) {
            unsignedValue3 = 0;
          }
          else {
            unsignedValue3 = -(uint32_t)(*pointerValue9 != 0) & (uint32_t)pointerValue9;
          }
          (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue3;
          globalData_00afa7e0 = globalData_00afa7e0 + 1;
          unsignedValue3 = MenuItem_GetSelectEvent();
          if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue3 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer6[7]] !=
              (CodePointer *)0x0) {
            (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue3 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer6[7]])
                      (unsignedPointer6,&stackIntegerValue_1c);
          }
          globalData_00afa7e0 = globalData_00afa7e0 + -1;
          unsignedPointer6 = (uint32_t *)(&globalData_00afa6e0)[globalData_00afa7e0];
        } while (unsignedPointer6 != (uint32_t *)0x0);
        return;
      }
    }
    else {
      pointerValue9 = *(int32_t **)*unsignedPointer1;
      integerValue4 = globalData_00afa7e0;
      if (pointerValue9 != (int32_t *)0x0) {
        pointerValue5 = (int32_t *)*unsignedPointer1;
        integerValue8 = stackIntegerValue_10;
        integerValue11 = stackIntegerValue_c;
        do {
          igi_subpiece32((const void *)&(lStack_24), 0) = (int32_t)(int64_t)ROUND((float)pointerValue5[2]);
          if (integerValue8 < (int32_t)lStack_24) {
            integerValue10 = (int32_t)lStack_24;
          }
          else {
            igi_subpiece32((const void *)&(lStack_24), 0) = (int32_t)(int64_t)ROUND((float)pointerValue5[4] + (float)pointerValue5[2]);
            integerValue10 = (int32_t)lStack_24;
            if (integerValue8 <= (int32_t)lStack_24) {
              integerValue10 = integerValue8;
            }
          }
          lStack_24 = (int64_t)ROUND((float)pointerValue5[3]);
          integerValue7 = (int32_t)lStack_24;
          if ((int32_t)lStack_24 <= integerValue11) {
            lStack_24 = (int64_t)ROUND((float)pointerValue5[5] + (float)pointerValue5[3]);
            integerValue7 = (int32_t)lStack_24;
            if (integerValue11 <= (int32_t)lStack_24) {
              integerValue7 = integerValue11;
            }
          }
          if (integerValue10 == integerValue8) {
            if (integerValue7 == integerValue11) {
              stackIntegerValue_1c = *(int32_t *)(pointerValue5[8] + 0x38);
              unsignedPointer6 = *(uint32_t **)(*(int32_t *)(pointerValue5[8] + 0x14) + 8);
              if (*unsignedPointer6 != 0) {
                if (unsignedPointer6 != (uint32_t *)0x0) {
                  do {
                    pointerValue5 = (int32_t *)*unsignedPointer6;
                    if (pointerValue5 == (int32_t *)0x0) {
                      unsignedValue3 = 0;
                    }
                    else {
                      unsignedValue3 = -(uint32_t)(*pointerValue5 != 0) & (uint32_t)pointerValue5;
                    }
                    (&globalData_00afa6e0)[integerValue4] = unsignedValue3;
                    globalData_00afa7e0 = integerValue4 + 1;
                    unsignedValue3 = MenuItem_GetSelectEvent();
                    if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue3 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer6[7]] !=
                        (CodePointer *)0x0) {
                      (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue3 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer6[7]])
                                (unsignedPointer6,&stackIntegerValue_1c);
                    }
                    integerValue4 = globalData_00afa7e0 + -1;
                    unsignedPointer6 = (uint32_t *)(&globalData_00afa6e0)[integerValue4];
                  } while (unsignedPointer6 != (uint32_t *)0x0);
                  integerValue8 = stackIntegerValue_10;
                  integerValue11 = stackIntegerValue_c;
                  globalData_00afa7e0 = integerValue4;
                }
              }
            }
          }
          pointerValue2 = (int32_t *)*pointerValue9;
          pointerValue5 = pointerValue9;
          pointerValue9 = pointerValue2;
        } while (pointerValue2 != (int32_t *)0x0);
      }
      if ((stackIntegerValue_1c == 0) && (unsignedPointer6 = *(uint32_t **)(parameter1 + 8), *unsignedPointer6 != 0)) {
        stackIntegerValue_1c = 0;
        while (unsignedPointer6 != (uint32_t *)0x0) {
          pointerValue9 = (int32_t *)*unsignedPointer6;
          if (pointerValue9 == (int32_t *)0x0) {
            unsignedValue3 = 0;
          }
          else {
            unsignedValue3 = -(uint32_t)(*pointerValue9 != 0) & (uint32_t)pointerValue9;
          }
          (&globalData_00afa6e0)[integerValue4] = unsignedValue3;
          globalData_00afa7e0 = integerValue4 + 1;
          unsignedValue3 = MenuItem_GetSelectEvent();
          if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue3 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer6[7]] !=
              (CodePointer *)0x0) {
            (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue3 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer6[7]])
                      (unsignedPointer6,&stackIntegerValue_1c);
          }
          integerValue4 = globalData_00afa7e0 + -1;
          globalData_00afa7e0 = integerValue4;
          unsignedPointer6 = (uint32_t *)(&globalData_00afa6e0)[integerValue4];
        }
      }
    }
  }
  return;
}
