/*
 * Project I.G.I. (2000) - decompiled function 004C75F0
 *
 * Name      : DynCube_Prune
 * Module    : object
 * Signature : void DynCube_Prune(int32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void DynCube_Prune(int32_t parameter1,int32_t parameter2)
{
  int32_t integerValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  int32_t integerValue5;
  int32_t integerValue6;
  int32_t *pointerValue7;
  uint16_t unsignedValue8;
  int32_t integerValue9;
  bool byteValue10;

  unsignedValue8 = 0x8000;
  for (integerValue9 = *(int32_t *)(parameter2 + 0x2c); integerValue9 != 0; integerValue9 = *(int32_t *)(integerValue9 + 0x58)) {
    unsignedValue8 = unsignedValue8 | *(uint16_t *)(integerValue9 + 0x5c);
  }
  byteValue10 = unsignedValue8 != *(uint16_t *)(parameter2 + 0x38);
  *(uint16_t *)(parameter2 + 0x38) = unsignedValue8;
  do {
    integerValue9 = *(int32_t *)(parameter2 + 4);
    integerValue1 = *(int32_t *)(parameter2 + 8);
    if (integerValue1 == 0) {
      return;
    }
    if ((*(char *)(parameter2 + 0x30) == '\0') && (*(int32_t *)(parameter2 + 0x2c) == 0)) {
      integerValue2 = *(int32_t *)(*(int32_t *)(integerValue1 + 0xc + integerValue9 * 4) + 0x3c);
      if (integerValue2 != 0) {
        DynCubeObj_Action(integerValue2);
      }
      integerValue2 = *(int32_t *)(*(int32_t *)(integerValue1 + 0xc + integerValue9 * 4) + *(int32_t *)(parameter1 + 0xd14));
      integerValue5 = *(int32_t *)(parameter1 + 0xd08) + -1;
      *(int32_t *)(parameter1 + 0xd08) = integerValue5;
      if (integerValue2 != integerValue5) {
        integerValue3 = *(int32_t *)(parameter1 + 0xd04);
        unsignedValue4 = *(uint32_t *)(integerValue3 + integerValue2 * 4);
        integerValue6 = *(int32_t *)(integerValue3 + integerValue5 * 4) * *(int32_t *)(parameter1 + 0xd10) + *(int32_t *)(parameter1 + 0xd00);
        integerValue5 = *(int32_t *)(*(int32_t *)(parameter1 + 0xd14) + integerValue6);
        *(uint32_t *)(integerValue3 + integerValue2 * 4) = *(uint32_t *)(integerValue3 + integerValue5 * 4);
        *(uint32_t *)(*(int32_t *)(parameter1 + 0xd04) + integerValue5 * 4) = unsignedValue4;
        *(int32_t *)(*(int32_t *)(parameter1 + 0xd14) + integerValue6) = integerValue2;
      }
      *(uint32_t *)(integerValue1 + 0xc + integerValue9 * 4) = 0;
      *(uint8_t *)(integerValue1 + 0x30) = *(uint8_t *)(integerValue1 + 0x30) & ~(uint8_t)(1 << ((uint8_t)integerValue9 & 0x1f));
      if (byteValue10) goto label_004c76ff;
    }
    else {
      if (!byteValue10) {
        return;
      }
label_004c76ff:
      unsignedValue8 = 0x8000;
      pointerValue7 = (int32_t *)(integerValue1 + 0xc);
      integerValue9 = 8;
      do {
        integerValue2 = *pointerValue7;
        if (integerValue2 != 0) {
          unsignedValue8 = unsignedValue8 | *(uint16_t *)(integerValue2 + 0x3a) | *(uint16_t *)(integerValue2 + 0x38);
        }
        pointerValue7 = pointerValue7 + 1;
        integerValue9 = integerValue9 + -1;
      } while (integerValue9 != 0);
      if (*(uint16_t *)(integerValue1 + 0x3a) == unsignedValue8) {
        byteValue10 = false;
      }
      *(uint16_t *)(integerValue1 + 0x3a) = unsignedValue8;
    }
    parameter2 = integerValue1;
  } while( true );
}
