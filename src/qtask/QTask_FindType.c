/*
 * Project I.G.I. (2000) - decompiled function 004015F0
 *
 * Name      : QTask_FindType
 * Module    : qtask
 * Signature : void QTask_FindType(uint32_t *parameter1)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

void QTask_FindType(uint32_t *parameter1)
{
  uint32_t unsignedValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  int32_t integerValue5;
  int32_t *pointerValue6;
  uint32_t unsignedValue7;
  int32_t integerValue8;

  globalData_00567c58 = globalData_00567c58 + -1;
  integerValue3 = 0;
  if (0 < globalData_00afa7e0) {
    pointerValue6 = &globalData_00afa6e0;
    do {
      if ((uint32_t *)*pointerValue6 == parameter1) {
        pointerValue6 = (int32_t *)*parameter1;
        if (pointerValue6 == (int32_t *)0x0) {
          unsignedValue7 = 0;
        }
        else {
          unsignedValue7 = -(uint32_t)(*pointerValue6 != 0) & (uint32_t)pointerValue6;
        }
        (&globalData_00afa6e0)[integerValue3] = unsignedValue7;
        break;
      }
      integerValue3 = integerValue3 + 1;
      pointerValue6 = pointerValue6 + 1;
    } while (integerValue3 < globalData_00afa7e0);
  }
  if (*(CodePointer **)(&globalData_00a97ce0 + (uint32_t)(uint16_t)parameter1[7] * 4) != (CodePointer *)0x0) {
    (**(CodePointer **)(&globalData_00a97ce0 + (uint32_t)(uint16_t)parameter1[7] * 4))(parameter1);
  }
  unsignedValue7 = parameter1[4];
  for (unsignedValue2 = *(uint32_t *)(parameter1[4] + 4); unsignedValue2 != 0; unsignedValue2 = *(uint32_t *)(unsignedValue2 + 4)) {
    QTask_FindType(unsignedValue7);
    unsignedValue7 = unsignedValue2;
  }
  if (*(CodePointer **)(&globalData_00a976e0 + (uint32_t)(uint16_t)parameter1[7] * 4) != (CodePointer *)0x0) {
    (**(CodePointer **)(&globalData_00a976e0 + (uint32_t)(uint16_t)parameter1[7] * 4))(parameter1);
  }
  integerValue3 = globalData_00567c40;
  if ((parameter1[6] != 0) && (integerValue8 = 0, 0 < globalData_00567c40)) {
    do {
      integerValue4 = *(int32_t *)(globalData_00567c3c + integerValue8 * 4) * globalData_00567c48;
      if (*(uint32_t **)(integerValue4 + globalData_00567c38) == parameter1) {
        *(uint32_t *)(integerValue4 + globalData_00567c38) = 0;
      }
      integerValue8 = integerValue8 + 1;
    } while (integerValue8 < integerValue3);
  }
  QTask_AllocateEvent(parameter1);
  if (*(char *)((int32_t)parameter1 + 0x1e) == '\0') {
    Mem_Free(parameter1);
  }
  else {
    integerValue8 = (uint32_t)(uint16_t)parameter1[7] * 0x30;
    integerValue3 = *(int32_t *)(*(int32_t *)(&globalData_00af5f00 + integerValue8) + (int32_t)parameter1);
    *(int32_t *)(&globalData_00af5ef4 + integerValue8) = *(int32_t *)(&globalData_00af5ef4 + integerValue8) + -1;
    integerValue8 = (uint32_t)(uint16_t)parameter1[7] * 0x30;
    if (integerValue3 != *(int32_t *)(&globalData_00af5ef4 + integerValue8)) {
      integerValue4 = *(int32_t *)(&globalData_00af5ef0 + integerValue8);
      unsignedValue1 = *(uint32_t *)(integerValue4 + integerValue3 * 4);
      integerValue5 = *(int32_t *)(integerValue4 + *(int32_t *)(&globalData_00af5ef4 + integerValue8) * 4) *
              *(int32_t *)(&globalData_00af5efc + integerValue8) + *(int32_t *)(&globalData_00af5eec + integerValue8);
      integerValue8 = *(int32_t *)(*(int32_t *)(&globalData_00af5f00 + integerValue8) + integerValue5);
      *(uint32_t *)(integerValue4 + integerValue3 * 4) = *(uint32_t *)(integerValue4 + integerValue8 * 4);
      *(uint32_t *)(*(int32_t *)(&globalData_00af5ef0 + (uint32_t)(uint16_t)parameter1[7] * 0x30) + integerValue8 * 4) = unsignedValue1
      ;
      *(int32_t *)(*(int32_t *)(&globalData_00af5f00 + (uint32_t)(uint16_t)parameter1[7] * 0x30) + integerValue5) = integerValue3;
      return;
    }
  }
  return;
}
