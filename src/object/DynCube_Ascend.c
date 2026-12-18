/*
 * Project I.G.I. (2000) - decompiled function 004C6B20
 *
 * Name      : DynCube_Ascend
 * Module    : object
 * Signature : void DynCube_Ascend(Terrain * terrain, unsigned int uintValue, unsigned int uintValue2, DynCubeNode ** dynCubeNodePtr)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void DynCube_Ascend(Terrain * terrain, unsigned int uintValue, unsigned int uintValue2, DynCubeNode ** dynCubeNodePtr)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(terrain));
  uint32_t size = (uint32_t)(uintValue);
  uint32_t cur = (uint32_t)(uintValue2);
  int32_t * node = (int32_t *)igi_ptr((uintptr_t)(dynCubeNodePtr));
  uint16_t * uintPtr1;
  int32_t intValue2;
  int32_t intValue3;
  int32_t intValue4;
  int32_t intValue5;
  uint32_t uintValue6;
  int32_t intValue7;
  int32_t intValue8;
  int32_t intValue9;
  uint16_t uintValue10;
  int32_t * ptrVal11;
  int32_t localVar_14;
  uint8_t localVar_4;

  intValue7 = task;
  localVar_14 = *node;
  if (size <= cur) {
    *node = localVar_14;
    return;
  }
  do {
    intValue8 = localVar_14;
    intValue2 = *(int32_t *)(localVar_14 + 4);
    intValue3 = *(int32_t *)(localVar_14 + 0x2c);
    intValue4 = *(int32_t *)(localVar_14 + 8);
    localVar_4 = ~(uint8_t)(1 << ((uint8_t)intValue2 & 0x1f));
    if (intValue3 == 0) {
      uintValue10 = 0x8000;
      localVar_14 = 8;
      *(uint16_t *)(*(int32_t *)(intValue4 + 0xc + intValue2 * 4) + 0x38) = 0x8000;
      ptrVal11 = (int32_t *)(intValue4 + 0xc);
      do {
        intValue5 = *ptrVal11;
        if (intValue5 != 0) {
          uintValue10 = uintValue10 | *(uint16_t *)(intValue5 + 0x3a) | *(uint16_t *)(intValue5 + 0x38);
        }
        ptrVal11 = ptrVal11 + 1;
        localVar_14 = localVar_14 + -1;
      } while (localVar_14 != 0);
      *(uint16_t *)(intValue4 + 0x3a) = uintValue10;
    }
    else {
      intValue5 = *(int32_t *)(intValue4 + 0xc + intValue2 * 4);
      uintValue10 = 0x8000;
      intValue9 = *(int32_t *)(intValue5 + 0x2c);
      do {
        uintPtr1 = (uint16_t *)(intValue9 + 0x5c);
        intValue9 = *(int32_t *)(intValue9 + 0x58);
        uintValue10 = uintValue10 | *uintPtr1;
      } while (intValue9 != 0);
      *(uint16_t *)(intValue5 + 0x38) = uintValue10;
      uintValue10 = 0x8000;
      ptrVal11 = (int32_t *)(intValue4 + 0xc);
      task = 8;
      do {
        intValue5 = *ptrVal11;
        if (intValue5 != 0) {
          uintValue10 = uintValue10 | *(uint16_t *)(intValue5 + 0x3a) | *(uint16_t *)(intValue5 + 0x38);
        }
        ptrVal11 = ptrVal11 + 1;
        task = task + -1;
      } while (task != 0);
      *(uint16_t *)(intValue4 + 0x3a) = uintValue10;
    }
    if ((*(char *)(intValue8 + 0x30) == '\0') && (intValue3 == 0)) {
      intValue3 = *(int32_t *)(*(int32_t *)(intValue4 + 0xc + intValue2 * 4) + 0x3c);
      if (intValue3 != 0) {
        CellMask_Free((CellMask *)(uintptr_t)(intValue3));
      }
      intValue3 = *(int32_t *)(*(int32_t *)(intValue7 + 0xd14) + *(int32_t *)(intValue4 + 0xc + intValue2 * 4));
      intValue8 = *(int32_t *)(intValue7 + 0xd08) + -1;
      *(int32_t *)(intValue7 + 0xd08) = intValue8;
      if (intValue3 != intValue8) {
        intValue5 = *(int32_t *)(intValue7 + 0xd04);
        intValue9 = *(int32_t *)(intValue5 + intValue8 * 4) * *(int32_t *)(intValue7 + 0xd10) + *(int32_t *)(intValue7 + 0xd00);
        uintValue6 = *(uint32_t *)(intValue5 + intValue3 * 4);
        intValue8 = *(int32_t *)(*(int32_t *)(intValue7 + 0xd14) + intValue9);
        *(uint32_t *)(intValue5 + intValue3 * 4) = *(uint32_t *)(intValue5 + intValue8 * 4);
        *(uint32_t *)(*(int32_t *)(intValue7 + 0xd04) + intValue8 * 4) = uintValue6;
        *(int32_t *)(*(int32_t *)(intValue7 + 0xd14) + intValue9) = intValue3;
      }
      *(uint32_t *)(intValue4 + 0xc + intValue2 * 4) = 0;
      *(uint8_t *)(intValue4 + 0x30) = *(uint8_t *)(intValue4 + 0x30) & localVar_4;
    }
    cur = cur * 2;
    localVar_14 = intValue4;
  } while (cur < size);
  *node = intValue4;
  return;

}
