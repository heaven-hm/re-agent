/*
 * Project I.G.I. (2000) - decompiled function 004E43D0
 *
 * Name      : SplineObjSegment_New
 * Module    : anim
 * Signature : int32_t SplineObjSegment_New (uint32_t parameter1,uint32_t parameter2,double *parameter3,double *parameter4, uint32_t parameter5,uint32_t parameter6,uint32_t parameter7,uint32_t parameter8, uint32_t parameter9,uint32_t parameter10,uint32_t parameter11)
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

int32_t SplineObjSegment_New (uint32_t parameter1,uint32_t parameter2,double *parameter3,double *parameter4, uint32_t parameter5,uint32_t parameter6,uint32_t parameter7,uint32_t parameter8, uint32_t parameter9,uint32_t parameter10,uint32_t parameter11)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  uint32_t *unsignedPointer3;
  int32_t integerValue4;
  long double floatValue5;
  double localValue_18;
  double localValue_10;
  double localValue_8;

  integerValue1 = Object_Create(parameter1,globalData_00a5e3f4,0);
  unsignedValue2 = DynObj_Missing(parameter11);
  RigidDynCubeObj_Init_004C5710(parameter2,integerValue1,unsignedValue2);
  *(uint32_t *)(integerValue1 + 0x70) = 0x3f800000;
  *(uint32_t *)(integerValue1 + 0x80) = 0x3f800000;
  *(uint32_t *)(integerValue1 + 0x90) = 0x3f800000;
  *(uint32_t *)(integerValue1 + 0x74) = 0;
  *(uint32_t *)(integerValue1 + 0x78) = 0;
  *(uint32_t *)(integerValue1 + 0x7c) = 0;
  *(uint32_t *)(integerValue1 + 0x84) = 0;
  *(uint32_t *)(integerValue1 + 0x88) = 0;
  *(uint32_t *)(integerValue1 + 0x8c) = 0;
  *(uint32_t *)(integerValue1 + 0x94) = 0;
  unsignedPointer3 = (uint32_t *)(integerValue1 + 0x5a4);
  integerValue4 = 2;
  do {
    unsignedPointer3[-1] = 0;
    *unsignedPointer3 = 0;
    unsignedPointer3 = unsignedPointer3 + 2;
    integerValue4 = integerValue4 + -1;
  } while (integerValue4 != 0);
  *(uint32_t *)(integerValue1 + 0xf0) = parameter2;
  *(uint32_t *)(integerValue1 + 0x59c) = parameter9;
  *(uint32_t *)(integerValue1 + 0x5b0) = 0;
  if ((char)parameter7 != '\0') {
    *(uint32_t *)(integerValue1 + 0x59c) = 1;
  }
  *(uint8_t *)(integerValue1 + 0x5b5) = 0;
  *(uint8_t *)(integerValue1 + 0x5b4) = 0;
  localValue_18 = (*parameter3 + *parameter4) * 0.5;
  localValue_10 = (parameter3[1] + parameter4[1]) * 0.5;
  localValue_8 = (parameter3[2] + parameter4[2]) * 0.5;
  floatValue5 = (long double)Vec3_Distance(parameter3,parameter4);
  DynCube_Add(parameter2,integerValue1,&localValue_18,(float)floatValue5,1);
  if ((*(int32_t *)parameter3 == 0) && (*(int32_t *)((int32_t)parameter3 + 4) == -0x3eec0d22)) {
    *(uint32_t *)parameter3 = 0;
    *(uint32_t *)((int32_t)parameter3 + 4) = 0xc113f2de;
  }
  SplineObjSegment_Setup_004E4530
            (integerValue1,parameter3,parameter4,parameter5,parameter6,parameter7,parameter8,parameter9,parameter10,parameter11);
  return integerValue1;
}
