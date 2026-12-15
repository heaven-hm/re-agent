/*
 * Project I.G.I. (2000) - decompiled function 00452D20
 *
 * Name      : NodeGrid_Place
 * Module    : nodegrid
 * Signature : int32_t * NodeGrid_Place(uint32_t *parameter1,uint32_t *parameter2,double *parameter3,int32_t parameter4,int32_t parameter5 ,double *parameter6)
 * Evidence  : CFG gate PASS, structural score 0.714, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "nodegrid.h"

int32_t * NodeGrid_Place(uint32_t *parameter1,uint32_t *parameter2,double *parameter3,int32_t parameter4,int32_t parameter5 ,double *parameter6)
{
  double doubleValue1;
  int32_t integerValue2;
  double doubleValue3;
  int32_t *pointerValue4;
  int32_t integerValue5;
  int32_t *pointerValue6;
  double *doublePointer7;
  double *doublePointer8;
  int32_t localValue_78;
  double localValue_70;
  double localValue_68;
  double localValue_60;
  double localValue_58;
  double localValue_50;
  double localValue_48;
  double localValue_40;
  double localValue_38;
  double localValue_30;
  float localValue_28;
  float localValue_24;
  float localValue_20;
  float localValue_1c;
  float localValue_18;
  float localValue_14;
  float localValue_10;
  float localValue_c;
  float localValue_8;

  integerValue5 = Graph_GetNode(parameter4,parameter5);
  pointerValue6 = (int32_t *)NodeGrid_Find(*(uint32_t *)(parameter4 + 0x50),parameter5);
  pointerValue4 = globalData_0058a9e8;
  if (pointerValue6 == (int32_t *)0x0) {
    if (*globalData_0058a9e8 != 0) {
      List_Remove(globalData_0058a9e8);
      pointerValue4[1] = 0;
      *pointerValue4 = 0;
      List_AddTail(&globalData_0057d768,pointerValue4);
      integerValue2 = *(int32_t *)(parameter4 + 0x50);
      pointerValue4[3] = parameter5;
      pointerValue4[2] = integerValue2;
      pointerValue4[4] = 0;
      localValue_78 = (int32_t)(int64_t)ROUND(*(float *)(integerValue5 + 0x28) * 0.5);
      pointerValue4[5] = localValue_78;
      localValue_78 = (int32_t)(int64_t)ROUND(*(float *)(integerValue5 + 0x28) * 0.5);
      pointerValue4[6] = localValue_78;
      pointerValue6 = pointerValue4;
      if (pointerValue4 != (int32_t *)0x0) goto label_00452dc3;
    }
    return (int32_t *)0x0;
  }
label_00452dc3:
  pointerValue6[4] = pointerValue6[4] + 1;
  Graph_GetNodePos(&localValue_58,integerValue5);
  localValue_70 = *parameter6 - localValue_58;
  localValue_68 = parameter6[1] - localValue_50;
  localValue_60 = parameter6[2] - localValue_48;
  Graph_GetNodeMatrix(&localValue_28,integerValue5,1);
  doubleValue1 = (double)(localValue_28 * (float)localValue_70 +
                  localValue_1c * (float)localValue_68 + localValue_10 * (float)localValue_60);
  localValue_40 = doubleValue1;
  localValue_38 = (double)(localValue_24 * (float)localValue_70 +
                     localValue_18 * (float)localValue_68 + localValue_c * (float)localValue_60);
  localValue_30 = (double)(localValue_20 * (float)localValue_70 +
                     localValue_14 * (float)localValue_68 + localValue_8 * (float)localValue_60);
  doublePointer7 = &localValue_40;
  doublePointer8 = &localValue_70;
  for (integerValue5 = 6; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
    *(uint32_t *)doublePointer8 = *(uint32_t *)doublePointer7;
    doublePointer7 = (double *)((int32_t)doublePointer7 + 4);
    doublePointer8 = (double *)((int32_t)doublePointer8 + 4);
  }
  localValue_60 = localValue_60 * 0.0001220703125;
  localValue_70 = (double)pointerValue6[5] * 0.5 + doubleValue1 * 0.0001220703125;
  localValue_68 = (double)pointerValue6[6] * 0.5 + localValue_68 * 0.0001220703125;
  if (0.0 <= localValue_70) {
    if ((double)pointerValue6[5] < localValue_70) {
      localValue_70 = (double)pointerValue6[5];
    }
  }
  else {
    localValue_70 = 0.0;
  }
  if (0.0 <= localValue_68) {
    if ((double)pointerValue6[6] < localValue_68) {
      localValue_68 = (double)pointerValue6[6];
    }
  }
  else {
    localValue_68 = 0.0;
  }
  localValue_78 = (int32_t)(int64_t)ROUND(localValue_68);
  integerValue5 = localValue_78;
  localValue_78 = (int32_t)(int64_t)ROUND(localValue_70);
  NodeGrid_Stamp(pointerValue6,localValue_78,integerValue5,1);
  if (parameter1 != (uint32_t *)0x0) {
    *parameter1 = localValue_78;
  }
  if (parameter2 != (uint32_t *)0x0) {
    *parameter2 = integerValue5;
  }
  if (parameter3 != (double *)0x0) {
    doubleValue1 = (localValue_70 - (double)pointerValue6[5] * 0.5) * 8192.0;
    doubleValue3 = (localValue_68 - (double)pointerValue6[6] * 0.5) * 8192.0;
    *parameter3 = (double)localValue_28 * doubleValue1 + (double)localValue_24 * doubleValue3 + (double)localValue_20 * localValue_60 +
               localValue_58;
    parameter3[1] = (double)localValue_1c * doubleValue1 + (double)localValue_18 * doubleValue3 + (double)localValue_14 * localValue_60 +
                 localValue_50;
    parameter3[2] = (double)localValue_10 * doubleValue1 + (double)localValue_c * doubleValue3 + (double)localValue_8 * localValue_60 +
                 localValue_48;
  }
  return pointerValue6;
}
