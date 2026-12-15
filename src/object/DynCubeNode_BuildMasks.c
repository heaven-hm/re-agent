/*
 * Project I.G.I. (2000) - decompiled function 004CE910
 *
 * Name      : DynCubeNode_BuildMasks
 * Module    : object
 * Signature : void DynCubeNode_BuildMasks(uint32_t parameter1,int32_t *parameter2,uint32_t parameter3,uint32_t *parameter4)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void DynCubeNode_BuildMasks(uint32_t parameter1,int32_t *parameter2,uint32_t parameter3,uint32_t *parameter4)
{
  int32_t *pointerValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  uint32_t *unsignedPointer5;
  double *doublePointer6;
  int32_t *localValue_1c;
  double localValue_18;
  double localValue_10;
  double localValue_8;

  unsignedValue4 = 0;
  localValue_1c = parameter2 + 3;
  do {
    pointerValue1 = (int32_t *)*localValue_1c;
    if (pointerValue1 != (int32_t *)0x0) {
      integerValue2 = *pointerValue1;
      unsignedPointer5 = parameter4;
      doublePointer6 = &localValue_18;
      for (integerValue3 = 6; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
        *(uint32_t *)doublePointer6 = *unsignedPointer5;
        unsignedPointer5 = unsignedPointer5 + 1;
        doublePointer6 = (double *)((int32_t)doublePointer6 + 4);
      }
      localValue_18 = (double)(int32_t)(((unsignedValue4 & 1) * 2 + -1) * integerValue2) + localValue_18;
      localValue_10 = (double)(int32_t)(((unsignedValue4 & 2) - 1) * integerValue2) + localValue_10;
      localValue_8 = (double)(int32_t)((((int32_t)unsignedValue4 >> 1 & 2U) - 1) * integerValue2) + localValue_8;
      DynCubeNode_BuildMasks(parameter1,pointerValue1,parameter3,&localValue_18);
    }
    unsignedValue4 = unsignedValue4 + 1;
    localValue_1c = localValue_1c + 1;
  } while ((int32_t)unsignedValue4 < 8);
  if (parameter2[0xf] != 0) {
    DynCubeObj_Action(parameter2[0xf]);
  }
  if (*parameter2 == 0x100000) {
    integerValue2 = DynCubeObj_OnEvent(0x100,parameter1,parameter3,parameter4,0x49800000);
    parameter2[0xf] = integerValue2;
  }
  return;
}
