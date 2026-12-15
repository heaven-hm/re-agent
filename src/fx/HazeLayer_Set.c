/*
 * Project I.G.I. (2000) - decompiled function 004DA0A0
 *
 * Name      : HazeLayer_Set
 * Module    : fx
 * Signature : void HazeLayer_Set(int32_t parameter1,double *parameter2,double *parameter3,uint32_t *parameter4, uint32_t parameter5,uint32_t parameter6,uint32_t parameter7,uint32_t parameter8, uint32_t parameter9)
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

void HazeLayer_Set(int32_t parameter1,double *parameter2,double *parameter3,uint32_t *parameter4, uint32_t parameter5,uint32_t parameter6,uint32_t parameter7,uint32_t parameter8, uint32_t parameter9)
{
  double localValue_20;
  double localValue_18;
  double localValue_10;

  *(uint32_t *)(parameter1 + 0x6c) = parameter5;
  if (parameter4 == (uint32_t *)0x0) {
    *(uint32_t *)(parameter1 + 0x80) = 0;
    *(uint32_t *)(parameter1 + 0x84) = 0;
    *(uint32_t *)(parameter1 + 0x88) = 0;
  }
  else {
    *(uint32_t *)(parameter1 + 0x80) = *parameter4;
    *(uint32_t *)(parameter1 + 0x84) = parameter4[1];
    *(uint32_t *)(parameter1 + 0x88) = parameter4[2];
  }
  *(uint32_t *)(parameter1 + 0x70) = parameter6;
  *(uint32_t *)(parameter1 + 0x74) = parameter7;
  *(uint32_t *)(parameter1 + 0x78) = parameter8;
  *(uint32_t *)(parameter1 + 0x7c) = parameter9;
  localValue_20 = (*parameter3 - *parameter2) * 0.5 + *parameter2;
  localValue_18 = (parameter3[1] - parameter2[1]) * 0.5 + parameter2[1];
  localValue_10 = (parameter3[2] - parameter2[2]) * 0.5 + parameter2[2];
  DynCube_MoveBox(*(uint32_t *)(parameter1 + 0x68),parameter1,&localValue_20,parameter2,parameter3);
  return;
}
