/*
 * Project I.G.I. (2000) - decompiled function 00504EF0
 *
 * Name      : MenuItemTask_Run
 * Module    : menu
 * Signature : void MenuItemTask_Run(MenuItemTask * menuItemTask)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void MenuItemTask_Run(MenuItemTask * menuItemTask)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(menuItemTask));
  uint32_t * uintPtr1;
  int32_t * ptrVal2;
  uint32_t commitEvent;
  int32_t selected;
  int32_t * ptrVal5;
  uint32_t * uintPtr6;
  int32_t intValue7;
  int32_t intValue8;
  int32_t * ptrVal9;
  int32_t intValue10;
  int32_t intValue11;
  uint32_t * stackUintPtr_28;
  int64_t lStack_24;
  int32_t stackInt_1c;
  int32_t stackInt_18;
  int32_t stackInt_14;
  int32_t stackInt_10;
  int32_t stackInt_c;
  uint32_t stackUint_8;
  uint32_t stackUint_4;

  uintPtr6 = *(uint32_t **)(task + 8);
  if ((*uintPtr6 != 0) && (uintPtr6 != (uint32_t *)0x0)) {
    do {
      ptrVal9 = (int32_t *)*uintPtr6;
      if (ptrVal9 == (int32_t *)0x0) {
        commitEvent = 0;
      }
      else {
        commitEvent = -(uint32_t)(*ptrVal9 != 0) & (uint32_t)ptrVal9;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = commitEvent;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      commitEvent = MenuItem_GetCommitEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[(commitEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr6[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(commitEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr6[7]])(uintPtr6,0);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uintPtr6 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uintPtr6 != (uint32_t *)0x0);
  }
  uintPtr6 = *(uint32_t **)(task + 8);
  uintPtr1 = (uint32_t *)(task + 0x20);
  *(uint32_t **)(task + 0x28) = uintPtr1;
  *(uint32_t *)(task + 0x24) = 0;
  *uintPtr1 = (uint32_t *)(task + 0x24);
  if ((*uintPtr6 != 0) && (uintPtr6 != (uint32_t *)0x0)) {
    do {
      ptrVal9 = (int32_t *)*uintPtr6;
      if (ptrVal9 == (int32_t *)0x0) {
        commitEvent = 0;
      }
      else {
        commitEvent = -(uint32_t)(*ptrVal9 != 0) & (uint32_t)ptrVal9;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = commitEvent;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr6[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr6[7] * 4))(uintPtr6);
      }
      uintPtr6 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (uintPtr6 != (uint32_t *)0x0);
  }
  uintPtr6 = *(uint32_t **)(task + 8);
  stackUintPtr_28 = uintPtr1;
  if (*uintPtr6 != 0) {
    while (uintPtr6 != (uint32_t *)0x0) {
      ptrVal9 = (int32_t *)*uintPtr6;
      if (ptrVal9 == (int32_t *)0x0) {
        commitEvent = 0;
      }
      else {
        commitEvent = -(uint32_t)(*ptrVal9 != 0) & (uint32_t)ptrVal9;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = commitEvent;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      commitEvent = MenuItemTask_GetListEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[(commitEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr6[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(commitEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr6[7]])
                  (uintPtr6,&stackUintPtr_28);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uintPtr6 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    }
  }
  stackUint_8 = *(uint32_t *)(task + 0x34);
  stackInt_c = *(int32_t *)(task + 0x30);
  stackUint_4 = ~*(uint32_t *)(task + 0x40) & stackUint_8;
  stackInt_14 = stackInt_c - *(int32_t *)(task + 0x3c);
  stackInt_10 = *(int32_t *)(task + 0x2c);
  stackInt_18 = stackInt_10 - *(int32_t *)(task + 0x38);
  stackInt_1c = 0;
  if (((stackInt_18 == 0) && (stackInt_14 == 0)) && ((stackUint_8 & 0x70) == 0)) {
    selected = MenuItem_FindSelected(task);
    if (selected != 0) {
      stackInt_1c = *(int32_t *)(selected + 0x38);
      uintPtr6 = *(uint32_t **)(*(int32_t *)(selected + 0x14) + 8);
      if ((*uintPtr6 != 0) && (uintPtr6 != (uint32_t *)0x0)) {
        do {
          ptrVal9 = (int32_t *)*uintPtr6;
          if (ptrVal9 == (int32_t *)0x0) {
            commitEvent = 0;
          }
          else {
            commitEvent = -(uint32_t)(*ptrVal9 != 0) & (uint32_t)ptrVal9;
          }
          (&globalData_00afa6e0)[globalData_00afa7e0] = commitEvent;
          globalData_00afa7e0 = globalData_00afa7e0 + 1;
          commitEvent = MenuItem_GetSelectEvent();
          if ((CodePointer *)(&globalData_00a96ae0)[(commitEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr6[7]] !=
              (CodePointer *)0x0) {
            (*(CodePointer *)(&globalData_00a96ae0)[(commitEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr6[7]])
                      (uintPtr6,&stackInt_1c);
          }
          globalData_00afa7e0 = globalData_00afa7e0 + -1;
          uintPtr6 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
        } while (uintPtr6 != (uint32_t *)0x0);
        return;
      }
    }
  }
  else {
    selected = MenuItem_FindSelected(task);
    if (((stackInt_18 == 0) && (stackInt_14 == 0)) && (selected != 0)) {
      stackInt_1c = *(int32_t *)(selected + 0x38);
      uintPtr6 = *(uint32_t **)(*(int32_t *)(selected + 0x14) + 8);
      if ((*uintPtr6 != 0) && (uintPtr6 != (uint32_t *)0x0)) {
        do {
          ptrVal9 = (int32_t *)*uintPtr6;
          if (ptrVal9 == (int32_t *)0x0) {
            commitEvent = 0;
          }
          else {
            commitEvent = -(uint32_t)(*ptrVal9 != 0) & (uint32_t)ptrVal9;
          }
          (&globalData_00afa6e0)[globalData_00afa7e0] = commitEvent;
          globalData_00afa7e0 = globalData_00afa7e0 + 1;
          commitEvent = MenuItem_GetSelectEvent();
          if ((CodePointer *)(&globalData_00a96ae0)[(commitEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr6[7]] !=
              (CodePointer *)0x0) {
            (*(CodePointer *)(&globalData_00a96ae0)[(commitEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr6[7]])
                      (uintPtr6,&stackInt_1c);
          }
          globalData_00afa7e0 = globalData_00afa7e0 + -1;
          uintPtr6 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
        } while (uintPtr6 != (uint32_t *)0x0);
        return;
      }
    }
    else {
      ptrVal9 = *(int32_t **)*uintPtr1;
      selected = globalData_00afa7e0;
      if (ptrVal9 != (int32_t *)0x0) {
        ptrVal5 = (int32_t *)*uintPtr1;
        intValue8 = stackInt_10;
        intValue11 = stackInt_c;
        do {
          igi_store_subpiece32((void *)&((__typeof__((const void *)&(lStack_24))){(const void *)&(lStack_24)}), 0, (int32_t)(int64_t)ROUND((float)ptrVal5[2]));
          if (intValue8 < (int32_t)lStack_24) {
            intValue10 = (int32_t)lStack_24;
          }
          else {
            igi_store_subpiece32((void *)&((__typeof__((const void *)&(lStack_24))){(const void *)&(lStack_24)}), 0, (int32_t)(int64_t)ROUND((float)ptrVal5[4] + (float)ptrVal5[2]));
            intValue10 = (int32_t)lStack_24;
            if (intValue8 <= (int32_t)lStack_24) {
              intValue10 = intValue8;
            }
          }
          lStack_24 = (int64_t)ROUND((float)ptrVal5[3]);
          intValue7 = (int32_t)lStack_24;
          if ((int32_t)lStack_24 <= intValue11) {
            lStack_24 = (int64_t)ROUND((float)ptrVal5[5] + (float)ptrVal5[3]);
            intValue7 = (int32_t)lStack_24;
            if (intValue11 <= (int32_t)lStack_24) {
              intValue7 = intValue11;
            }
          }
          if (intValue10 == intValue8) {
            if (intValue7 == intValue11) {
              stackInt_1c = *(int32_t *)(ptrVal5[8] + 0x38);
              uintPtr6 = *(uint32_t **)(*(int32_t *)(ptrVal5[8] + 0x14) + 8);
              if (*uintPtr6 != 0) {
                if (uintPtr6 != (uint32_t *)0x0) {
                  do {
                    ptrVal5 = (int32_t *)*uintPtr6;
                    if (ptrVal5 == (int32_t *)0x0) {
                      commitEvent = 0;
                    }
                    else {
                      commitEvent = -(uint32_t)(*ptrVal5 != 0) & (uint32_t)ptrVal5;
                    }
                    (&globalData_00afa6e0)[selected] = commitEvent;
                    globalData_00afa7e0 = selected + 1;
                    commitEvent = MenuItem_GetSelectEvent();
                    if ((CodePointer *)(&globalData_00a96ae0)[(commitEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr6[7]] !=
                        (CodePointer *)0x0) {
                      (*(CodePointer *)(&globalData_00a96ae0)[(commitEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr6[7]])
                                (uintPtr6,&stackInt_1c);
                    }
                    selected = globalData_00afa7e0 + -1;
                    uintPtr6 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[selected]);
                  } while (uintPtr6 != (uint32_t *)0x0);
                  intValue8 = stackInt_10;
                  intValue11 = stackInt_c;
                  globalData_00afa7e0 = selected;
                }
              }
            }
          }
          ptrVal2 = (int32_t *)*ptrVal9;
          ptrVal5 = ptrVal9;
          ptrVal9 = ptrVal2;
        } while (ptrVal2 != (int32_t *)0x0);
      }
      if ((stackInt_1c == 0) && (uintPtr6 = *(uint32_t **)(task + 8), *uintPtr6 != 0)) {
        stackInt_1c = 0;
        while (uintPtr6 != (uint32_t *)0x0) {
          ptrVal9 = (int32_t *)*uintPtr6;
          if (ptrVal9 == (int32_t *)0x0) {
            commitEvent = 0;
          }
          else {
            commitEvent = -(uint32_t)(*ptrVal9 != 0) & (uint32_t)ptrVal9;
          }
          (&globalData_00afa6e0)[selected] = commitEvent;
          globalData_00afa7e0 = selected + 1;
          commitEvent = MenuItem_GetSelectEvent();
          if ((CodePointer *)(&globalData_00a96ae0)[(commitEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr6[7]] !=
              (CodePointer *)0x0) {
            (*(CodePointer *)(&globalData_00a96ae0)[(commitEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr6[7]])
                      (uintPtr6,&stackInt_1c);
          }
          selected = globalData_00afa7e0 + -1;
          globalData_00afa7e0 = selected;
          uintPtr6 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[selected]);
        }
      }
    }
  }
  return;

}
