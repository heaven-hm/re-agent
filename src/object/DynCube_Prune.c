/*
 * Project I.G.I. (2000) - decompiled function 004C75F0
 *
 * Name      : DynCube_Prune
 * Module    : object
 * Signature : void DynCube_Prune(Terrain * terrain, DynCubeNode * node)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void DynCube_Prune(Terrain * terrain, DynCubeNode * node)
{
  int32_t param1 = (int32_t)igi_guest_addr((const void *)(terrain));
  int32_t param2 = (int32_t)igi_guest_addr((const void *)(node));
  int32_t intValue1;
  int32_t intValue2;
  int32_t intValue3;
  uint32_t uintValue4;
  int32_t intValue5;
  int32_t intValue6;
  int32_t * ptrVal7;
  uint16_t uintValue8;
  int32_t intValue9;
  bool byteValue10;

  uintValue8 = 0x8000;
  for (intValue9 = *(int32_t *)(param2 + 0x2c); intValue9 != 0; intValue9 = *(int32_t *)(intValue9 + 0x58)) {
    uintValue8 = uintValue8 | *(uint16_t *)(intValue9 + 0x5c);
  }
  byteValue10 = uintValue8 != *(uint16_t *)(param2 + 0x38);
  *(uint16_t *)(param2 + 0x38) = uintValue8;
  do {
    intValue9 = *(int32_t *)(param2 + 4);
    intValue1 = *(int32_t *)(param2 + 8);
    if (intValue1 == 0) {
      return;
    }
    if ((*(char *)(param2 + 0x30) == '\0') && (*(int32_t *)(param2 + 0x2c) == 0)) {
      intValue2 = *(int32_t *)(*(int32_t *)(intValue1 + 0xc + intValue9 * 4) + 0x3c);
      if (intValue2 != 0) {
        CellMask_Free((CellMask *)(uintptr_t)(intValue2));
      }
      intValue2 = *(int32_t *)(*(int32_t *)(intValue1 + 0xc + intValue9 * 4) + *(int32_t *)(param1 + 0xd14));
      intValue5 = *(int32_t *)(param1 + 0xd08) + -1;
      *(int32_t *)(param1 + 0xd08) = intValue5;
      if (intValue2 != intValue5) {
        intValue3 = *(int32_t *)(param1 + 0xd04);
        uintValue4 = *(uint32_t *)(intValue3 + intValue2 * 4);
        intValue6 = *(int32_t *)(intValue3 + intValue5 * 4) * *(int32_t *)(param1 + 0xd10) + *(int32_t *)(param1 + 0xd00);
        intValue5 = *(int32_t *)(*(int32_t *)(param1 + 0xd14) + intValue6);
        *(uint32_t *)(intValue3 + intValue2 * 4) = *(uint32_t *)(intValue3 + intValue5 * 4);
        *(uint32_t *)(*(int32_t *)(param1 + 0xd04) + intValue5 * 4) = uintValue4;
        *(int32_t *)(*(int32_t *)(param1 + 0xd14) + intValue6) = intValue2;
      }
      *(uint32_t *)(intValue1 + 0xc + intValue9 * 4) = 0;
      *(uint8_t *)(intValue1 + 0x30) = *(uint8_t *)(intValue1 + 0x30) & ~(uint8_t)(1 << ((uint8_t)intValue9 & 0x1f));
      if (byteValue10) goto label_004c76ff;
    }
    else {
      if (!byteValue10) {
        return;
      }
label_004c76ff:
      uintValue8 = 0x8000;
      ptrVal7 = (int32_t *)(intValue1 + 0xc);
      intValue9 = 8;
      do {
        intValue2 = *ptrVal7;
        if (intValue2 != 0) {
          uintValue8 = uintValue8 | *(uint16_t *)(intValue2 + 0x3a) | *(uint16_t *)(intValue2 + 0x38);
        }
        ptrVal7 = ptrVal7 + 1;
        intValue9 = intValue9 + -1;
      } while (intValue9 != 0);
      if (*(uint16_t *)(intValue1 + 0x3a) == uintValue8) {
        byteValue10 = false;
      }
      *(uint16_t *)(intValue1 + 0x3a) = uintValue8;
    }
    param2 = intValue1;
  } while( true );

}
