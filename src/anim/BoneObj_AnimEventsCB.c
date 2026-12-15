/*
 * Project I.G.I. (2000) - decompiled function 004D4B60
 *
 * Name      : BoneObj_AnimEventsCB
 * Module    : anim
 * Signature : uint32_t BoneObj_AnimEventsCB(int32_t parameter1,uint32_t parameter2,int32_t *parameter3,float parameter4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

uint32_t BoneObj_AnimEventsCB(int32_t parameter1,uint32_t parameter2,int32_t *parameter3,float parameter4)
{
  float *floatPointer1;
  float floatValue2;
  int32_t *pointerValue3;
  float *floatPointer4;
  uint32_t unsignedValue5;
  float floatValue6;
  bool byteValue7;
  int32_t integerValue8;
  uint32_t unsignedValue9;

  integerValue8 = (int32_t)parameter4;
  if (*(int32_t *)((int32_t)parameter4 + 0x30) != 0) {
    *(uint32_t *)(*(int32_t *)((int32_t)parameter4 + 0x30) + 4) = *(uint32_t *)((int32_t)parameter4 + 0x2c);
  }
  *(uint32_t *)((int32_t)parameter4 + 8) = *(uint32_t *)((int32_t)parameter4 + 8) & 0xfffffeff;
  parameter3[1] = parameter3[1] & 0xfffffeff;
  floatValue2 = *(float *)((int32_t)parameter4 + 0x2c);
  floatValue6 = *(float *)((int32_t)parameter4 + 0x28) + *(float *)((int32_t)parameter4 + 0x2c);
  *(float *)((int32_t)parameter4 + 0x2c) = floatValue6;
  if (((parameter1 == 0) ||
      (pointerValue3 = *(int32_t **)(*(int32_t *)((int32_t)parameter4 + 0xc) + 0x10), pointerValue3 == (int32_t *)0x0)) ||
     (*pointerValue3 < 1)) {
    byteValue7 = false;
  }
  else {
    byteValue7 = true;
    if (((*(uint32_t *)((int32_t)parameter4 + 8) & 0x8000) != 0) && (floatValue2 != floatValue6)) {
      parameter2 = BoneObj_AnimCollectEvents(parameter1,parameter2,parameter3,parameter4,floatValue2,floatValue2);
    }
    parameter2 = BoneObj_AnimCollectEvents
                        (parameter1,parameter2,parameter3,parameter4,floatValue2,*(uint32_t *)((int32_t)parameter4 + 0x2c))
    ;
  }
  if (((**(float **)((int32_t)parameter4 + 0xc) <= *(float *)((int32_t)parameter4 + 0x2c)) &&
      (unsignedValue9 = *(uint32_t *)((int32_t)parameter4 + 8), (unsignedValue9 & 2) == 0)) ||
     ((*(float *)((int32_t)parameter4 + 0x2c) <= 0.0 &&
      (unsignedValue9 = *(uint32_t *)((int32_t)parameter4 + 8), (unsignedValue9 & 2) != 0)))) {
    *(uint32_t *)((int32_t)parameter4 + 8) = unsignedValue9 | 0x100;
    parameter3[1] = parameter3[1] | 0x100;
    unsignedValue9 = *(uint32_t *)((int32_t)parameter4 + 8);
    if ((unsignedValue9 & 1) == 0) {
      if ((unsignedValue9 & 2) != 0) {
        *(uint32_t *)((int32_t)parameter4 + 0x2c) = 0;
        *(uint32_t *)((int32_t)parameter4 + 8) = *(uint32_t *)((int32_t)parameter4 + 8) & 0xffff7fff;
        return parameter2;
      }
      *(uint32_t *)((int32_t)parameter4 + 0x2c) = **(uint32_t **)((int32_t)parameter4 + 0xc);
    }
    else {
      floatPointer4 = *(float **)((int32_t)parameter4 + 0xc);
      if ((unsignedValue9 & 2) == 0) {
        floatPointer1 = (float *)((int32_t)parameter4 + 0x2c);
        parameter4 = -1.0;
        *(float *)(integerValue8 + 0x2c) = *floatPointer1 - *floatPointer4;
      }
      else {
        *(float *)((int32_t)parameter4 + 0x2c) = *floatPointer4 + *(float *)((int32_t)parameter4 + 0x2c);
        parameter4 = *floatPointer4 + 1.0;
      }
      if (byteValue7) {
        parameter2 = BoneObj_AnimCollectEvents
                            (parameter1,parameter2,parameter3,integerValue8,parameter4,*(uint32_t *)(integerValue8 + 0x2c));
      }
      if ((*parameter3 == 0) && ((*(uint32_t *)(integerValue8 + 8) & 0x8000) == 0)) {
        unsignedValue5 = *(uint32_t *)(integerValue8 + 0x2c);
        pointerValue3 = (int32_t *)(*(uint32_t **)(integerValue8 + 0xc))[2];
        if ((*(uint32_t *)(integerValue8 + 8) & 2) == 0) {
          *(uint32_t *)(integerValue8 + 0x2c) = **(uint32_t **)(integerValue8 + 0xc);
          BoneObj_AnimPositionCB(0,0,integerValue8);
          *(float *)(integerValue8 + 0x10) = *(float *)pointerValue3[1] - *(float *)(integerValue8 + 0x1c);
          *(float *)(integerValue8 + 0x14) = *(float *)(pointerValue3[1] + 4) - *(float *)(integerValue8 + 0x20);
          floatValue2 = *(float *)(pointerValue3[1] + 8);
          *(uint32_t *)(integerValue8 + 0x2c) = unsignedValue5;
          *(uint32_t *)(integerValue8 + 8) = *(uint32_t *)(integerValue8 + 8) & 0xffff7fff;
          *(float *)(integerValue8 + 0x18) = floatValue2 - *(float *)(integerValue8 + 0x24);
          return parameter2;
        }
        *(uint32_t *)(integerValue8 + 0x2c) = 0;
        BoneObj_AnimPositionCB(0,0,integerValue8);
        *(float *)(integerValue8 + 0x10) =
             *(float *)(pointerValue3[1] + -0x28 + *pointerValue3 * 0x28) - *(float *)(integerValue8 + 0x1c);
        *(float *)(integerValue8 + 0x14) =
             *(float *)(pointerValue3[1] + -0x24 + *pointerValue3 * 0x28) - *(float *)(integerValue8 + 0x20);
        floatValue2 = *(float *)(pointerValue3[1] + -0x20 + *pointerValue3 * 0x28);
        *(uint32_t *)(integerValue8 + 8) = *(uint32_t *)(integerValue8 + 8) & 0xffff7fff;
        *(uint32_t *)(integerValue8 + 0x2c) = unsignedValue5;
        *(float *)(integerValue8 + 0x18) = floatValue2 - *(float *)(integerValue8 + 0x24);
        return parameter2;
      }
    }
  }
  *(uint32_t *)(integerValue8 + 8) = *(uint32_t *)(integerValue8 + 8) & 0xffff7fff;
  return parameter2;
}
