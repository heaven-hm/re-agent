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
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void QCube_Init(void)
{
  uint8_t byteValue1;
  char charValue2;
  int32_t intValue3;
  uint32_t uintValue4;
  uint32_t uintValue5;
  uint8_t byteValue6;
  int32_t intValue7;
  int32_t intValue8;
  uint8_t * uintPtr9;
  uint32_t uintValue10;
  uint32_t * uintPtr11;
  uint32_t uintValue12;
  int32_t intValue13;
  uint32_t localVar_18;
  uint32_t localVar_14;
  uint32_t localVar_10;

  globalData_00b16c98 = Mem_Alloc(16000,4);
  localVar_10 = 0;
  do {
    byteValue6 = 0;
    localVar_18 = -1;
    uintValue4 = localVar_10 & 3;
    do {
      intValue8 = -1;
      localVar_14 = 1;
      do {
        intValue7 = -1;
        intValue13 = 1;
        do {
          intValue3 = intValue7;
          if ((localVar_10 & 4) != 0) {
            intValue3 = intValue13;
          }
          if (uintValue4 == 1) {
            uintValue12 = localVar_14;
            uintValue10 = intValue3;
          }
          else if (uintValue4 == 2) {
            uintValue12 = -intValue3;
            uintValue10 = localVar_14;
          }
          else {
            uintValue12 = intValue3;
            uintValue10 = intValue8;
            if (uintValue4 == 3) {
              uintValue10 = -intValue3;
              uintValue12 = intValue8;
            }
          }
          uintValue5 = (uint32_t)((int32_t)uintValue12 < 0);
          if (0 < (int32_t)uintValue12) {
            uintValue5 = uintValue5 | 2;
          }
          if ((int32_t)uintValue10 < 0) {
            uintValue5 = uintValue5 | 4;
          }
          if (0 < (int32_t)uintValue10) {
            uintValue5 = uintValue5 | 8;
          }
          if ((int32_t)localVar_18 < 0) {
            uintValue5 = uintValue5 | 0x10;
          }
          if (0 < (int32_t)localVar_18) {
            uintValue5 = uintValue5 | 0x20;
          }
          byteValue1 = byteValue6 & 0x1f;
          byteValue6 = byteValue6 + 1;
          intValue7 = intValue7 + 1;
          intValue13 = intValue13 + -1;
          *((int32_t *)igi_ptr((uintptr_t)((&globalData_00a50ffc + (localVar_10 * 0x40 + uintValue5) * 4)))) = 1 << byteValue1;
        } while (-2 < intValue13);
        intValue8 = intValue8 + 1;
        localVar_14 = localVar_14 + -1;
      } while (-2 < (int32_t)localVar_14);
      localVar_18 = localVar_18 + 1;
    } while ((int32_t)localVar_18 < 2);
    localVar_10 = localVar_10 + 1;
  } while ((int32_t)localVar_10 < 8);
  charValue2 = '\0';
  uintPtr11 = &globalData_00b12be0;
  do {
    intValue8 = 0;
    do {
      byteValue6 = (uint8_t)intValue8;
      if ((int32_t)uintPtr11 < 0xb12c00) {
        byteValue1 = byteValue6;
      }
      else {
        byteValue1 = -byteValue6;
        byteValue6 = ~byteValue6;
      }
      *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)uintPtr11 + intValue8)) = (byteValue1 + charValue2 & 3) + (byteValue6 & 4);
      intValue8 = intValue8 + 1;
    } while (intValue8 < 8);
    uintPtr11 = uintPtr11 + 2;
    charValue2 = charValue2 + '\x01';
  } while ((int32_t)uintPtr11 < 0xb12c20);
  intValue8 = 0;
  uintPtr9 = &globalData_00b12340;
  do {
    uintValue4 = 0;
    do {
      uintValue12 = 0;
      intValue7 = 0;
      do {
        if ((uintValue4 & 1 << ((uint8_t)intValue7 & 0x1f)) != 0) {
          uintValue12 = uintValue12 | 1 << ((uint8_t)*((uint32_t *)igi_ptr((uintptr_t)((&globalData_00548060 + (intValue8 + intValue7) * 4)))) & 0x1f)
          ;
        }
        intValue7 = intValue7 + 1;
      } while (intValue7 < 8);
      uintPtr9[uintValue12] = (char)uintValue4;
      uintValue4 = uintValue4 + 1;
    } while ((int32_t)uintValue4 < 0x100);
    uintPtr9 = uintPtr9 + 0x100;
    intValue8 = intValue8 + 8;
  } while ((int32_t)uintPtr9 < 0xb12b40);
  intValue8 = 0;
  localVar_18 = 0;
  do {
    localVar_14 = 0;
    do {
      uintValue4 = 0;
      do {
        (&globalData_00a4ef14)[intValue8] = 0;
        uintValue12 = 0;
        do {
          if ((((uintValue4 == 1) || ((int32_t)uintValue4 >> 1 == (uintValue12 & 1))) &&
              ((localVar_14 == 1 || (localVar_14 == (uintValue12 & 2))))) &&
             ((localVar_18 == 1 || (localVar_18 * 2 == (uintValue12 & 4))))) {
            charValue2 = '\x01';
          }
          else {
            charValue2 = '\0';
          }
          (&globalData_00a4ef14)[intValue8] = (&globalData_00a4ef14)[intValue8] | charValue2 << ((uint8_t)uintValue12 & 0x1f);
          uintValue12 = uintValue12 + 1;
        } while ((int32_t)uintValue12 < 8);
        if ((((uintValue4 & 1) == 0) && ((localVar_14 & 1) == 0)) && ((localVar_18 & 1) == 0)) {
          (&globalData_00a4ef14)[intValue8] = 0;
        }
        intValue8 = intValue8 + 1;
        uintValue4 = uintValue4 + 1;
      } while ((int32_t)uintValue4 < 3);
      localVar_14 = localVar_14 + 1;
    } while ((int32_t)localVar_14 < 3);
    localVar_18 = localVar_18 + 1;
  } while ((int32_t)localVar_18 < 3);
  TaskEvent_Set((uint16_t)(0), (uint8_t)(0xf));
  TaskEvent_Set((uint16_t)(0), (uint8_t)(0x10));
  TaskEvent_Set((uint16_t)(0), (uint8_t)(0x11));
  TaskEvent_Set((uint16_t)(0), (uint8_t)(0x12));
  TaskEvent_MapSlot((uint8_t)(0xf), (int)(7));
  TaskEvent_MapSlot((uint8_t)(0x10), (int)(8));
  globalData_00548441 = TaskEvent_Alloc(0x181);
  globalData_00548440 = TaskEvent_Alloc(0x181);
  QCube_AddCallback(1);
  QCube_RemoveCallback(1);
  return;

}
