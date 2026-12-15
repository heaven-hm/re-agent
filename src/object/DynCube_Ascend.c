/*
 * Project I.G.I. (2000) - decompiled function 004C6B20
 *
 * Name      : DynCube_Ascend
 * Module    : object
 * Signature : void DynCube_Ascend(int32_t parameter1,uint32_t parameter2,uint32_t parameter3,int32_t *parameter4)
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

void DynCube_Ascend(int32_t parameter1,uint32_t parameter2,uint32_t parameter3,int32_t *parameter4)
{
  uint16_t *unsignedPointer1;
  int32_t integerValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  int32_t integerValue5;
  uint32_t unsignedValue6;
  int32_t integerValue7;
  int32_t integerValue8;
  int32_t integerValue9;
  uint16_t unsignedValue10;
  int32_t *pointerValue11;
  int32_t localValue_14;
  uint8_t localValue_4;

  integerValue7 = parameter1;
  localValue_14 = *parameter4;
  if (parameter2 <= parameter3) {
    *parameter4 = localValue_14;
    return;
  }
  do {
    integerValue8 = localValue_14;
    integerValue2 = *(int32_t *)(localValue_14 + 4);
    integerValue3 = *(int32_t *)(localValue_14 + 0x2c);
    integerValue4 = *(int32_t *)(localValue_14 + 8);
    localValue_4 = ~(uint8_t)(1 << ((uint8_t)integerValue2 & 0x1f));
    if (integerValue3 == 0) {
      unsignedValue10 = 0x8000;
      localValue_14 = 8;
      *(uint16_t *)(*(int32_t *)(integerValue4 + 0xc + integerValue2 * 4) + 0x38) = 0x8000;
      pointerValue11 = (int32_t *)(integerValue4 + 0xc);
      do {
        integerValue5 = *pointerValue11;
        if (integerValue5 != 0) {
          unsignedValue10 = unsignedValue10 | *(uint16_t *)(integerValue5 + 0x3a) | *(uint16_t *)(integerValue5 + 0x38);
        }
        pointerValue11 = pointerValue11 + 1;
        localValue_14 = localValue_14 + -1;
      } while (localValue_14 != 0);
      *(uint16_t *)(integerValue4 + 0x3a) = unsignedValue10;
    }
    else {
      integerValue5 = *(int32_t *)(integerValue4 + 0xc + integerValue2 * 4);
      unsignedValue10 = 0x8000;
      integerValue9 = *(int32_t *)(integerValue5 + 0x2c);
      do {
        unsignedPointer1 = (uint16_t *)(integerValue9 + 0x5c);
        integerValue9 = *(int32_t *)(integerValue9 + 0x58);
        unsignedValue10 = unsignedValue10 | *unsignedPointer1;
      } while (integerValue9 != 0);
      *(uint16_t *)(integerValue5 + 0x38) = unsignedValue10;
      unsignedValue10 = 0x8000;
      pointerValue11 = (int32_t *)(integerValue4 + 0xc);
      parameter1 = 8;
      do {
        integerValue5 = *pointerValue11;
        if (integerValue5 != 0) {
          unsignedValue10 = unsignedValue10 | *(uint16_t *)(integerValue5 + 0x3a) | *(uint16_t *)(integerValue5 + 0x38);
        }
        pointerValue11 = pointerValue11 + 1;
        parameter1 = parameter1 + -1;
      } while (parameter1 != 0);
      *(uint16_t *)(integerValue4 + 0x3a) = unsignedValue10;
    }
    if ((*(char *)(integerValue8 + 0x30) == '\0') && (integerValue3 == 0)) {
      integerValue3 = *(int32_t *)(*(int32_t *)(integerValue4 + 0xc + integerValue2 * 4) + 0x3c);
      if (integerValue3 != 0) {
        DynCubeObj_Action(integerValue3);
      }
      integerValue3 = *(int32_t *)(*(int32_t *)(integerValue7 + 0xd14) + *(int32_t *)(integerValue4 + 0xc + integerValue2 * 4));
      integerValue8 = *(int32_t *)(integerValue7 + 0xd08) + -1;
      *(int32_t *)(integerValue7 + 0xd08) = integerValue8;
      if (integerValue3 != integerValue8) {
        integerValue5 = *(int32_t *)(integerValue7 + 0xd04);
        integerValue9 = *(int32_t *)(integerValue5 + integerValue8 * 4) * *(int32_t *)(integerValue7 + 0xd10) + *(int32_t *)(integerValue7 + 0xd00);
        unsignedValue6 = *(uint32_t *)(integerValue5 + integerValue3 * 4);
        integerValue8 = *(int32_t *)(*(int32_t *)(integerValue7 + 0xd14) + integerValue9);
        *(uint32_t *)(integerValue5 + integerValue3 * 4) = *(uint32_t *)(integerValue5 + integerValue8 * 4);
        *(uint32_t *)(*(int32_t *)(integerValue7 + 0xd04) + integerValue8 * 4) = unsignedValue6;
        *(int32_t *)(*(int32_t *)(integerValue7 + 0xd14) + integerValue9) = integerValue3;
      }
      *(uint32_t *)(integerValue4 + 0xc + integerValue2 * 4) = 0;
      *(uint8_t *)(integerValue4 + 0x30) = *(uint8_t *)(integerValue4 + 0x30) & localValue_4;
    }
    parameter3 = parameter3 * 2;
    localValue_14 = integerValue4;
  } while (parameter3 < parameter2);
  *parameter4 = integerValue4;
  return;
}
