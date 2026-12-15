/*
 * Project I.G.I. (2000) - decompiled function 004C6E70
 *
 * Name      : DynCube_MoveBox
 * Module    : object
 * Signature : void DynCube_MoveBox(int32_t parameter1,int32_t parameter2,double *parameter3,double *parameter4,double *parameter5)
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

void DynCube_MoveBox(int32_t parameter1,int32_t parameter2,double *parameter3,double *parameter4,double *parameter5)
{
  double doubleValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  int32_t integerValue4;
  char characterValue5;
  uint32_t unsignedValue6;
  int32_t integerValue7;
  int32_t integerValue8;
  uint32_t *localValue_4c;
  uint32_t localValue_48;
  uint32_t localValue_44;
  uint32_t stackUnsignedValue_40;
  int32_t localValue_3c;
  uint32_t stackUnsignedValue_38;
  int32_t localValue_34;
  uint32_t stackUnsignedValue_30;
  int32_t localValue_2c;
  int32_t localValue_28;
  int32_t localValue_24;
  int32_t localValue_20;
  int32_t localValue_1c;
  int32_t localValue_18;
  int32_t localValue_14;
  int32_t localValue_10;
  int32_t localValue_c;

  localValue_4c = *(uint32_t **)(parameter2 + 0x50);
  characterValue5 = Vec3d_Equal(parameter3,parameter2 + 0x20);
  if (characterValue5 == '\0') {
    localValue_34 = (int32_t)(int64_t)ROUND(*parameter3);
    localValue_2c = localValue_34;
    localValue_34 = (int32_t)(int64_t)ROUND(parameter3[1]);
    localValue_28 = localValue_34;
    localValue_34 = (int32_t)(int64_t)ROUND(parameter3[2]);
    localValue_24 = localValue_34;
    localValue_34 = (int32_t)(int64_t)ROUND(*parameter4);
    localValue_14 = localValue_34;
    localValue_34 = (int32_t)(int64_t)ROUND(parameter4[1]);
    localValue_10 = localValue_34;
    localValue_34 = (int32_t)(int64_t)ROUND(parameter4[2]);
    localValue_c = localValue_34;
    localValue_34 = (int32_t)(int64_t)ROUND(*parameter5);
    localValue_20 = localValue_34;
    localValue_34 = (int32_t)(int64_t)ROUND(parameter5[1]);
    localValue_1c = localValue_34;
    localValue_34 = (int32_t)(int64_t)ROUND(parameter5[2]);
    integerValue4 = localValue_34;
    localValue_34 = (int32_t)(int64_t)ROUND(*(double *)(parameter2 + 0x20));
    localValue_34 = localValue_34 + *(int32_t *)(parameter1 + 0xde0);
    stackUnsignedValue_30 = (uint32_t)((uint64_t)(int64_t)ROUND(*(double *)(parameter2 + 0x20)) >> 0x20);
    localValue_3c = (int32_t)(int64_t)ROUND(*(double *)(parameter2 + 0x28));
    localValue_3c = localValue_3c + *(int32_t *)(parameter1 + 0xde4);
    stackUnsignedValue_38 = (uint32_t)((uint64_t)(int64_t)ROUND(*(double *)(parameter2 + 0x28)) >> 0x20);
    doubleValue1 = *(double *)(parameter2 + 0x30);
    localValue_44 = (uint32_t)(int64_t)ROUND(doubleValue1);
    localValue_48 = localValue_44 + *(int32_t *)(parameter1 + 0xde8);
    localValue_2c = localValue_2c + *(int32_t *)(parameter1 + 0xde0);
    localValue_28 = localValue_28 + *(int32_t *)(parameter1 + 0xde4);
    localValue_24 = localValue_24 + *(int32_t *)(parameter1 + 0xde8);
    localValue_14 = localValue_14 + *(int32_t *)(parameter1 + 0xde0);
    localValue_10 = localValue_10 + *(int32_t *)(parameter1 + 0xde4);
    localValue_c = localValue_c + *(int32_t *)(parameter1 + 0xde8);
    localValue_20 = localValue_20 + *(int32_t *)(parameter1 + 0xde0);
    localValue_1c = localValue_1c + *(int32_t *)(parameter1 + 0xde4);
    integerValue2 = *(int32_t *)(parameter1 + 0xde8);
    *(uint32_t *)(parameter2 + 0x20) = *(uint32_t *)parameter3;
    *(uint32_t *)(parameter2 + 0x24) = *(uint32_t *)((int32_t)parameter3 + 4);
    *(uint32_t *)(parameter2 + 0x28) = *(uint32_t *)(parameter3 + 1);
    *(uint32_t *)(parameter2 + 0x2c) = *(uint32_t *)((int32_t)parameter3 + 0xc);
    *(uint32_t *)(parameter2 + 0x30) = *(uint32_t *)(parameter3 + 2);
    *(uint32_t *)(parameter2 + 0x34) = *(uint32_t *)((int32_t)parameter3 + 0x14);
    integerValue8 = localValue_20 + -1;
    integerValue7 = localValue_1c + -1;
    localValue_18 = integerValue4 + integerValue2 + -1;
    *(float *)(parameter2 + 0x44) =
         (float)(SQRT(((long double)*parameter5 - (long double)*parameter4) *
                      ((long double)*parameter5 - (long double)*parameter4) +
                      ((long double)parameter5[1] - (long double)parameter4[1]) *
                      ((long double)parameter5[1] - (long double)parameter4[1]) +
                      ((long double)parameter5[2] - (long double)parameter4[2]) *
                      ((long double)parameter5[2] - (long double)parameter4[2])) * (long double)0.5);
    _localValue_44 = ((uint64_t)(((uint64_t)((int32_t)((uint64_t)(int64_t)ROUND(doubleValue1) >> 0x20)) << 32) | ((uint64_t)(*localValue_4c) & 0xFFFFFFFFULL)));
    localValue_48 = DynCube_CellSize(localValue_34,localValue_3c,localValue_48,localValue_2c,localValue_28,localValue_24);
    unsignedValue6 = DynCube_CellSize(localValue_14,localValue_10,localValue_c,integerValue8,integerValue7,localValue_18);
    if (localValue_48 < unsignedValue6) {
      localValue_48 = unsignedValue6;
    }
    else if ((localValue_44 == localValue_48) && (localValue_48 == unsignedValue6)) {
      return;
    }
    unsignedValue3 = localValue_48;
    DynCubeNode_Unlink(localValue_4c,parameter2);
    if (localValue_44 < unsignedValue3) {
      DynCube_Ascend(parameter1,unsignedValue3,localValue_44,&localValue_4c);
    }
    DynCube_Insert(parameter1,localValue_4c,parameter2,unsignedValue6,localValue_2c,localValue_28,localValue_24);
  }
  return;
}
