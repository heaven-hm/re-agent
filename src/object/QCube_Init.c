/*
 * Project I.G.I. (2000) - decompiled function 004D0EF0
 *
 * Name      : QCube_Init
 * Module    : object
 * Signature : uint32_t QCube_Init(void)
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

uint32_t QCube_Init(void)
{
  uint8_t bVal1;
  char cVal2;
  int32_t iVal3;
  uint32_t uVal4;
  uint32_t uVal5;
  uint8_t bVal6;
  int32_t iVal7;
  int32_t iVal8;
  uint8_t * uPtr9;
  uint32_t uVal10;
  uint32_t * uPtr11;
  uint32_t uVal12;
  int32_t iVal13;
  uint32_t local_18;
  uint32_t local_14;
  uint32_t local_10;

  globalData_00b16c98 = Mem_Alloc(16000,4);
  local_10 = 0;
  do {
    bVal6 = 0;
    local_18 = -1;
    uVal4 = local_10 & 3;
    do {
      iVal8 = -1;
      local_14 = 1;
      do {
        iVal7 = -1;
        iVal13 = 1;
        do {
          iVal3 = iVal7;
          if ((local_10 & 4) != 0) {
            iVal3 = iVal13;
          }
          if (uVal4 == 1) {
            uVal12 = local_14;
            uVal10 = iVal3;
          }
          else if (uVal4 == 2) {
            uVal12 = -iVal3;
            uVal10 = local_14;
          }
          else {
            uVal12 = iVal3;
            uVal10 = iVal8;
            if (uVal4 == 3) {
              uVal10 = -iVal3;
              uVal12 = iVal8;
            }
          }
          uVal5 = (uint32_t)((int32_t)uVal12 < 0);
          if (0 < (int32_t)uVal12) {
            uVal5 = uVal5 | 2;
          }
          if ((int32_t)uVal10 < 0) {
            uVal5 = uVal5 | 4;
          }
          if (0 < (int32_t)uVal10) {
            uVal5 = uVal5 | 8;
          }
          if ((int32_t)local_18 < 0) {
            uVal5 = uVal5 | 0x10;
          }
          if (0 < (int32_t)local_18) {
            uVal5 = uVal5 | 0x20;
          }
          bVal1 = bVal6 & 0x1f;
          bVal6 = bVal6 + 1;
          iVal7 = iVal7 + 1;
          iVal13 = iVal13 + -1;
          *(int32_t *)(&globalData_00a50ffc + (local_10 * 0x40 + uVal5) * 4) = 1 << bVal1;
        } while (-2 < iVal13);
        iVal8 = iVal8 + 1;
        local_14 = local_14 + -1;
      } while (-2 < (int32_t)local_14);
      local_18 = local_18 + 1;
    } while ((int32_t)local_18 < 2);
    local_10 = local_10 + 1;
  } while ((int32_t)local_10 < 8);
  cVal2 = '\0';
  uPtr11 = &globalData_00b12be0;
  do {
    iVal8 = 0;
    do {
      bVal6 = (uint8_t)iVal8;
      if ((int32_t)uPtr11 < 0xb12c00) {
        bVal1 = bVal6;
      }
      else {
        bVal1 = -bVal6;
        bVal6 = ~bVal6;
      }
      *(uint8_t *)((int32_t)uPtr11 + iVal8) = (bVal1 + cVal2 & 3) + (bVal6 & 4);
      iVal8 = iVal8 + 1;
    } while (iVal8 < 8);
    uPtr11 = uPtr11 + 2;
    cVal2 = cVal2 + '\x01';
  } while ((int32_t)uPtr11 < 0xb12c20);
  iVal8 = 0;
  uPtr9 = &globalData_00b12340;
  do {
    uVal4 = 0;
    do {
      uVal12 = 0;
      iVal7 = 0;
      do {
        if ((uVal4 & 1 << ((uint8_t)iVal7 & 0x1f)) != 0) {
          uVal12 = uVal12 | 1 << ((uint8_t)*(uint32_t *)(&globalData_00548060 + (iVal8 + iVal7) * 4) & 0x1f)
          ;
        }
        iVal7 = iVal7 + 1;
      } while (iVal7 < 8);
      uPtr9[uVal12] = (char)uVal4;
      uVal4 = uVal4 + 1;
    } while ((int32_t)uVal4 < 0x100);
    uPtr9 = uPtr9 + 0x100;
    iVal8 = iVal8 + 8;
  } while ((int32_t)uPtr9 < 0xb12b40);
  iVal8 = 0;
  local_18 = 0;
  do {
    local_14 = 0;
    do {
      uVal4 = 0;
      do {
        (&globalData_00a4ef14)[iVal8] = 0;
        uVal12 = 0;
        do {
          if ((((uVal4 == 1) || ((int32_t)uVal4 >> 1 == (uVal12 & 1))) &&
              ((local_14 == 1 || (local_14 == (uVal12 & 2))))) &&
             ((local_18 == 1 || (local_18 * 2 == (uVal12 & 4))))) {
            cVal2 = '\x01';
          }
          else {
            cVal2 = '\0';
          }
          (&globalData_00a4ef14)[iVal8] = (&globalData_00a4ef14)[iVal8] | cVal2 << ((uint8_t)uVal12 & 0x1f);
          uVal12 = uVal12 + 1;
        } while ((int32_t)uVal12 < 8);
        if ((((uVal4 & 1) == 0) && ((local_14 & 1) == 0)) && ((local_18 & 1) == 0)) {
          (&globalData_00a4ef14)[iVal8] = 0;
        }
        iVal8 = iVal8 + 1;
        uVal4 = uVal4 + 1;
      } while ((int32_t)uVal4 < 3);
      local_14 = local_14 + 1;
    } while ((int32_t)local_14 < 3);
    local_18 = local_18 + 1;
  } while ((int32_t)local_18 < 3);
  TaskEvent_Set(0,0xf);
  TaskEvent_Set(0,0x10);
  TaskEvent_Set(0,0x11);
  TaskEvent_Set(0,0x12);
  TaskEvent_MapSlot(0xf,7);
  TaskEvent_MapSlot(0x10,8);
  globalData_00548441 = QTask_UnableToAllocateEven(0x181);
  globalData_00548440 = QTask_UnableToAllocateEven(0x181);
  QCube_AddCallback(1);
  QCube_RemoveCallback(1);
  return;
}
