/*
 * Project I.G.I. (2000) - decompiled function 004C6940
 *
 * Name      : DynCube_Move
 * Module    : object
 * Signature : void DynCube_Move(int32_t parameter1,int32_t parameter2,double *parameter3,float parameter4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void DynCube_Move(int32_t parameter1,int32_t parameter2,double *parameter3,float parameter4)
{
  double doubleValue1;
  int32_t integerValue2;
  char characterValue3;
  int32_t integerValue4;
  uint32_t unsignedValue5;
  uint32_t unsignedValue6;
  uint16_t unsignedValue7;
  int32_t integerValue8;
  uint32_t *localValue_2c;
  uint32_t localValue_28;
  uint32_t stackUnsignedValue_24;
  int32_t localValue_20;
  int32_t localValue_1c;
  uint32_t stackUnsignedValue_18;
  int32_t localValue_14;
  int32_t localValue_10;
  int32_t localValue_c;

  localValue_2c = *(uint32_t **)(parameter2 + 0x50);
  characterValue3 = Vec3d_Equal(parameter3,parameter2 + 0x20);
  if ((characterValue3 == '\0') || (parameter4 != *(float *)(parameter2 + 0x44))) {
    localValue_1c = (int32_t)(int64_t)ROUND(parameter4);
    integerValue2 = localValue_1c;
    localValue_1c = (int32_t)(int64_t)ROUND(*parameter3);
    localValue_14 = localValue_1c;
    localValue_1c = (int32_t)(int64_t)ROUND(parameter3[1]);
    localValue_10 = localValue_1c;
    localValue_1c = (int32_t)(int64_t)ROUND(parameter3[2]);
    localValue_14 = localValue_14 + *(int32_t *)(parameter1 + 0xde0);
    localValue_20 = *(int32_t *)(parameter1 + 0xde8);
    localValue_10 = localValue_10 + *(int32_t *)(parameter1 + 0xde4);
    localValue_c = localValue_1c + localValue_20;
    localValue_1c = (int32_t)(int64_t)ROUND(*(double *)(parameter2 + 0x20));
    integerValue4 = localValue_1c + *(int32_t *)(parameter1 + 0xde0);
    localValue_1c = (int32_t)(int64_t)ROUND(*(double *)(parameter2 + 0x28));
    localValue_1c = localValue_1c + *(int32_t *)(parameter1 + 0xde4);
    stackUnsignedValue_18 = (uint32_t)((uint64_t)(int64_t)ROUND(*(double *)(parameter2 + 0x28)) >> 0x20);
    doubleValue1 = *(double *)(parameter2 + 0x30);
    localValue_28 = (uint32_t)(int64_t)ROUND(doubleValue1);
    integerValue8 = localValue_28 + localValue_20;
    *(uint32_t *)(parameter2 + 0x20) = *(uint32_t *)parameter3;
    *(uint32_t *)(parameter2 + 0x24) = *(uint32_t *)((int32_t)parameter3 + 4);
    *(uint32_t *)(parameter2 + 0x28) = *(uint32_t *)(parameter3 + 1);
    *(uint32_t *)(parameter2 + 0x2c) = *(uint32_t *)((int32_t)parameter3 + 0xc);
    *(uint32_t *)(parameter2 + 0x30) = *(uint32_t *)(parameter3 + 2);
    *(uint32_t *)(parameter2 + 0x34) = *(uint32_t *)((int32_t)parameter3 + 0x14);
    *(float *)(parameter2 + 0x44) = parameter4;
    _localValue_28 = ((uint64_t)(((uint64_t)((int32_t)((uint64_t)(int64_t)ROUND(doubleValue1) >> 0x20)) << 32) | ((uint64_t)(*localValue_2c) & 0xFFFFFFFFULL)));
    unsignedValue5 = DynCube_CellSize(integerValue4,localValue_1c,integerValue8,localValue_14,localValue_10,localValue_c);
    unsignedValue6 = DynCube_CellSize(localValue_14 - integerValue2,localValue_10 - integerValue2,localValue_c - integerValue2,localValue_14 + integerValue2,
                             localValue_10 + integerValue2,localValue_c + integerValue2);
    if (unsignedValue5 < unsignedValue6) {
      unsignedValue5 = unsignedValue6;
    }
    else if ((localValue_28 == unsignedValue5) && (unsignedValue5 == unsignedValue6)) {
      return;
    }
    DynCubeNode_Unlink(localValue_2c,parameter2);
    if (localValue_28 < unsignedValue5) {
      DynCube_Ascend(parameter1,unsignedValue5,localValue_28,&localValue_2c);
    }
    else {
      unsignedValue7 = 0x8000;
      for (integerValue2 = localValue_2c[0xb]; integerValue2 != 0; integerValue2 = *(int32_t *)(integerValue2 + 0x58)) {
        unsignedValue7 = unsignedValue7 | *(uint16_t *)(integerValue2 + 0x5c);
      }
      *(uint16_t *)(localValue_2c + 0xe) = unsignedValue7;
    }
    DynCube_Insert(parameter1,localValue_2c,parameter2,unsignedValue6,localValue_14,localValue_10,localValue_c);
  }
  return;
}
