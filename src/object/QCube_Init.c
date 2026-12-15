/*
 * Project I.G.I. (2000) - decompiled function 004D0EF0
 *
 * Name      : QCube_Init
 * Module    : object
 * Signature : void QCube_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void QCube_Init(void)
{
  uint8_t byteValue1;
  char characterValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  uint32_t unsignedValue5;
  uint8_t byteValue6;
  int32_t integerValue7;
  int32_t integerValue8;
  uint8_t *unsignedPointer9;
  uint32_t unsignedValue10;
  uint32_t *unsignedPointer11;
  uint32_t unsignedValue12;
  int32_t integerValue13;
  uint32_t localValue_18;
  uint32_t localValue_14;
  uint32_t localValue_10;

  globalData_00b16c98 = Mem_Alloc(16000,4);
  localValue_10 = 0;
  do {
    byteValue6 = 0;
    localValue_18 = -1;
    unsignedValue4 = localValue_10 & 3;
    do {
      integerValue8 = -1;
      localValue_14 = 1;
      do {
        integerValue7 = -1;
        integerValue13 = 1;
        do {
          integerValue3 = integerValue7;
          if ((localValue_10 & 4) != 0) {
            integerValue3 = integerValue13;
          }
          if (unsignedValue4 == 1) {
            unsignedValue12 = localValue_14;
            unsignedValue10 = integerValue3;
          }
          else if (unsignedValue4 == 2) {
            unsignedValue12 = -integerValue3;
            unsignedValue10 = localValue_14;
          }
          else {
            unsignedValue12 = integerValue3;
            unsignedValue10 = integerValue8;
            if (unsignedValue4 == 3) {
              unsignedValue10 = -integerValue3;
              unsignedValue12 = integerValue8;
            }
          }
          unsignedValue5 = (uint32_t)((int32_t)unsignedValue12 < 0);
          if (0 < (int32_t)unsignedValue12) {
            unsignedValue5 = unsignedValue5 | 2;
          }
          if ((int32_t)unsignedValue10 < 0) {
            unsignedValue5 = unsignedValue5 | 4;
          }
          if (0 < (int32_t)unsignedValue10) {
            unsignedValue5 = unsignedValue5 | 8;
          }
          if ((int32_t)localValue_18 < 0) {
            unsignedValue5 = unsignedValue5 | 0x10;
          }
          if (0 < (int32_t)localValue_18) {
            unsignedValue5 = unsignedValue5 | 0x20;
          }
          byteValue1 = byteValue6 & 0x1f;
          byteValue6 = byteValue6 + 1;
          integerValue7 = integerValue7 + 1;
          integerValue13 = integerValue13 + -1;
          *(int32_t *)(&globalData_00a50ffc + (localValue_10 * 0x40 + unsignedValue5) * 4) = 1 << byteValue1;
        } while (-2 < integerValue13);
        integerValue8 = integerValue8 + 1;
        localValue_14 = localValue_14 + -1;
      } while (-2 < (int32_t)localValue_14);
      localValue_18 = localValue_18 + 1;
    } while ((int32_t)localValue_18 < 2);
    localValue_10 = localValue_10 + 1;
  } while ((int32_t)localValue_10 < 8);
  characterValue2 = '\0';
  unsignedPointer11 = &globalData_00b12be0;
  do {
    integerValue8 = 0;
    do {
      byteValue6 = (uint8_t)integerValue8;
      if ((int32_t)unsignedPointer11 < 0xb12c00) {
        byteValue1 = byteValue6;
      }
      else {
        byteValue1 = -byteValue6;
        byteValue6 = ~byteValue6;
      }
      *(uint8_t *)((int32_t)unsignedPointer11 + integerValue8) = (byteValue1 + characterValue2 & 3) + (byteValue6 & 4);
      integerValue8 = integerValue8 + 1;
    } while (integerValue8 < 8);
    unsignedPointer11 = unsignedPointer11 + 2;
    characterValue2 = characterValue2 + '\x01';
  } while ((int32_t)unsignedPointer11 < 0xb12c20);
  integerValue8 = 0;
  unsignedPointer9 = &globalData_00b12340;
  do {
    unsignedValue4 = 0;
    do {
      unsignedValue12 = 0;
      integerValue7 = 0;
      do {
        if ((unsignedValue4 & 1 << ((uint8_t)integerValue7 & 0x1f)) != 0) {
          unsignedValue12 = unsignedValue12 | 1 << ((uint8_t)*(uint32_t *)(&globalData_00548060 + (integerValue8 + integerValue7) * 4) & 0x1f)
          ;
        }
        integerValue7 = integerValue7 + 1;
      } while (integerValue7 < 8);
      unsignedPointer9[unsignedValue12] = (char)unsignedValue4;
      unsignedValue4 = unsignedValue4 + 1;
    } while ((int32_t)unsignedValue4 < 0x100);
    unsignedPointer9 = unsignedPointer9 + 0x100;
    integerValue8 = integerValue8 + 8;
  } while ((int32_t)unsignedPointer9 < 0xb12b40);
  integerValue8 = 0;
  localValue_18 = 0;
  do {
    localValue_14 = 0;
    do {
      unsignedValue4 = 0;
      do {
        (&globalData_00a4ef14)[integerValue8] = 0;
        unsignedValue12 = 0;
        do {
          if ((((unsignedValue4 == 1) || ((int32_t)unsignedValue4 >> 1 == (unsignedValue12 & 1))) &&
              ((localValue_14 == 1 || (localValue_14 == (unsignedValue12 & 2))))) &&
             ((localValue_18 == 1 || (localValue_18 * 2 == (unsignedValue12 & 4))))) {
            characterValue2 = '\x01';
          }
          else {
            characterValue2 = '\0';
          }
          (&globalData_00a4ef14)[integerValue8] = (&globalData_00a4ef14)[integerValue8] | characterValue2 << ((uint8_t)unsignedValue12 & 0x1f);
          unsignedValue12 = unsignedValue12 + 1;
        } while ((int32_t)unsignedValue12 < 8);
        if ((((unsignedValue4 & 1) == 0) && ((localValue_14 & 1) == 0)) && ((localValue_18 & 1) == 0)) {
          (&globalData_00a4ef14)[integerValue8] = 0;
        }
        integerValue8 = integerValue8 + 1;
        unsignedValue4 = unsignedValue4 + 1;
      } while ((int32_t)unsignedValue4 < 3);
      localValue_14 = localValue_14 + 1;
    } while ((int32_t)localValue_14 < 3);
    localValue_18 = localValue_18 + 1;
  } while ((int32_t)localValue_18 < 3);
  QTask_CleanupEvents(0,0xf);
  QTask_CleanupEvents(0,0x10);
  QTask_CleanupEvents(0,0x11);
  QTask_CleanupEvents(0,0x12);
  TaskEvent_MapSlot(0xf,7);
  TaskEvent_MapSlot(0x10,8);
  globalData_00548441 = QTask_UnableToAllocateEven(0x181);
  globalData_00548440 = QTask_UnableToAllocateEven(0x181);
  Render_NoMoreQcubeCallbacks(1);
  Render_CallbackNotFound(1);
  return;
}
