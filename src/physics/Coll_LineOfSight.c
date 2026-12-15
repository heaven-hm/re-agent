/*
 * Project I.G.I. (2000) - decompiled function 004CE410
 *
 * Name      : Coll_LineOfSight
 * Module    : physics
 * Signature : bool Coll_LineOfSight(uint32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint8_t parameter4, uint32_t parameter5,uint32_t parameter6,uint32_t parameter7,float *parameter8)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

bool Coll_LineOfSight(uint32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint8_t parameter4, uint32_t parameter5,uint32_t parameter6,uint32_t parameter7,float *parameter8)
{
  uint32_t unsignedValue1;
  int32_t integerValue2;
  uint32_t localValue_8c;
  uint32_t localValue_88;
  uint8_t localValue_84;
  uint32_t localValue_80;
  uint32_t localValue_7c;
  char localValue_78;
  float localValue_74;
  uint8_t localValue_70 [88];
  int32_t localValue_18;

  globalData_00a44394 = globalData_00a44394 + 1;
  localValue_8c = parameter2;
  localValue_88 = parameter3;
  localValue_84 = parameter4;
  localValue_80 = parameter5;
  localValue_7c = parameter1;
  localValue_78 = '\0';
  localValue_74 = 1.0;
  integerValue2 = 0;
  do {
    if ((((integerValue2 == 1) || (integerValue2 == 0)) || (integerValue2 == 4)) || (integerValue2 == 5)) {
      unsignedValue1 = DynCubeTree_GetChildCount(integerValue2);
      if ((parameter7 & unsignedValue1) != 0) {
        DynCube_SendEventLines(parameter1,8,&localValue_8c,parameter2,parameter3,1,parameter6,integerValue2);
      }
    }
    integerValue2 = integerValue2 + 1;
  } while (integerValue2 < 6);
  if ((localValue_74 != 0.0) && ((parameter6 & 0x80000000) != 0)) {
    Coll_Lines(parameter1,localValue_70,parameter2,parameter3,1,0xff,0,0x80000000);
    if (localValue_18 != 0) {
      localValue_74 = 0.0;
      localValue_78 = '\x01';
    }
  }
  if (parameter8 != (float *)0x0) {
    *parameter8 = localValue_74;
  }
  return localValue_78 == '\0';
}
