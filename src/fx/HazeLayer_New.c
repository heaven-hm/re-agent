/*
 * Project I.G.I. (2000) - decompiled function 004D9FC0
 *
 * Name      : HazeLayer_New
 * Module    : fx
 * Signature : int32_t HazeLayer_New(double *parameter1,double *parameter2,uint32_t *parameter3,uint32_t parameter4, uint32_t parameter5,uint32_t parameter6,uint32_t parameter7,uint32_t parameter8)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

int32_t HazeLayer_New(double *parameter1,double *parameter2,uint32_t *parameter3,uint32_t parameter4, uint32_t parameter5,uint32_t parameter6,uint32_t parameter7,uint32_t parameter8)
{
  int32_t integerValue1;
  double localValue_20;
  double localValue_18;
  double localValue_10;

  integerValue1 = Object_Create(0,globalData_00a5e304,0);
  *(uint32_t *)(integerValue1 + 0x6c) = parameter4;
  if (parameter3 == (uint32_t *)0x0) {
    *(uint32_t *)(integerValue1 + 0x80) = 0;
    *(uint32_t *)(integerValue1 + 0x84) = 0;
    *(uint32_t *)(integerValue1 + 0x88) = 0;
  }
  else {
    *(uint32_t *)(integerValue1 + 0x80) = *parameter3;
    *(uint32_t *)(integerValue1 + 0x84) = parameter3[1];
    *(uint32_t *)(integerValue1 + 0x88) = parameter3[2];
  }
  *(uint32_t *)(integerValue1 + 0x70) = parameter5;
  *(uint32_t *)(integerValue1 + 0x78) = parameter7;
  *(uint32_t *)(integerValue1 + 0x74) = parameter6;
  *(uint32_t *)(integerValue1 + 0x7c) = parameter8;
  *(uint32_t *)(integerValue1 + 0x68) = globalData_00a44344;
  *(uint32_t *)(integerValue1 + 0x8c) = 0;
  localValue_20 = (*parameter2 - *parameter1) * 0.5 + *parameter1;
  localValue_18 = (parameter2[1] - parameter1[1]) * 0.5 + parameter1[1];
  localValue_10 = (parameter2[2] - parameter1[2]) * 0.5 + parameter1[2];
  DynCube_AddBox(*(uint32_t *)(integerValue1 + 0x68),integerValue1,&localValue_20,parameter1,parameter2,4);
  return integerValue1;
}
