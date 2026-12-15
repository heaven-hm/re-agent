/*
 * Project I.G.I. (2000) - decompiled function 0052FFA0
 *
 * Name      : WaterMesh_Subdivide
 * Module    : fx
 * Signature : void WaterMesh_Subdivide(int32_t parameter1,double *parameter2)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void WaterMesh_Subdivide(int32_t parameter1,double *parameter2)
{
  double *doublePointer1;
  int32_t integerValue2;
  int32_t integerValue3;
  double *doublePointer4;
  uint32_t unsignedValue5;
  uint32_t unsignedValue6;
  uint32_t unsignedValue7;
  int32_t localValue_34;
  int32_t localValue_30;
  uint64_t localValue_18;

  doublePointer4 = parameter2;
  unsignedValue7 = *(uint32_t *)(parameter2 + 4);
  localValue_34 = 0;
  unsignedValue6 = unsignedValue7 >> 1;
  localValue_30 = 0;
  igi_subpiece32((const void *)&(localValue_18), 0) =
       (uint32_t)(int64_t)ROUND(ABS(((double)unsignedValue6 + *parameter2) - *(double *)(parameter1 + 0x4870)));
  if (((((unsignedValue7 < (uint32_t)localValue_18) ||
        (igi_subpiece32((const void *)&(localValue_18), 0) =
              (uint32_t)(int64_t)
                    ROUND(ABS(((double)unsignedValue6 + parameter2[1]) - *(double *)(parameter1 + 0x4878))),
        unsignedValue7 < (uint32_t)localValue_18)) || ((double)unsignedValue7 <= 131072.0)) ||
      ((float)unsignedValue7 * 1.5 <= (float)*(double *)(parameter1 + 0x4a78))) &&
     (*(int32_t *)((int32_t)parameter2 + 0x1c) != 0)) {
    WaterMesh_CheckVisible(parameter1,parameter2);
    *(uint32_t *)(parameter2 + 5) = 0;
    return;
  }
  integerValue2 = *(int32_t *)((int32_t)parameter2 + 0x1c);
  *(uint32_t *)(parameter2 + 5) = 1;
  integerValue3 = (&globalData_00a84584)[integerValue2];
  switch(integerValue3) {
  case 0:
    localValue_34 = 0;
    (&globalData_00a84584)[integerValue2] = integerValue3 + 1;
    localValue_30 = 0;
    parameter2 = (double *)0x0;
    break;
  case 1:
    localValue_34 = 0;
    (&globalData_00a84584)[integerValue2] = integerValue3 + 1;
    localValue_30 = 2;
    parameter2 = (double *)0x0;
    break;
  case 2:
    localValue_34 = 2;
    (&globalData_00a84584)[integerValue2] = integerValue3 + 1;
    localValue_30 = 0;
    parameter2 = (double *)0x0;
    break;
  case 3:
    localValue_34 = 2;
    localValue_30 = 2;
  default:
    (&globalData_00a84584)[integerValue2] = integerValue3 + 1;
    parameter2 = (double *)0x0;
  }
  do {
    unsignedValue7 = 0;
    do {
      doublePointer1 = (double *)
               ((unsignedValue7 + ((int32_t)parameter2 + *(int32_t *)((int32_t)doublePointer4 + 0x1c) * 4 + localValue_34) * 4 + localValue_30
                ) * 0x30 + 0xc40 + parameter1);
      *(double **)((int32_t)doublePointer1 + 0x2c) = doublePointer4;
      integerValue2 = *(int32_t *)((int32_t)doublePointer4 + 0x1c);
      *(uint32_t *)(doublePointer1 + 4) = unsignedValue6;
      *(int32_t *)((int32_t)doublePointer1 + 0x1c) = integerValue2 + 1;
      *(uint32_t *)((int32_t)doublePointer1 + 0x14) = 0;
      *doublePointer1 = (double)((int32_t)parameter2 * unsignedValue6) + *doublePointer4;
      doublePointer1[1] = (double)(unsignedValue7 * unsignedValue6) + doublePointer4[1];
      unsignedValue5 = *(uint32_t *)(parameter1 + 0x4abc);
      if (*(uint32_t *)(parameter1 + 0x4abc) <= *(uint32_t *)((int32_t)doublePointer1 + 0x1c)) {
        unsignedValue5 = *(uint32_t *)((int32_t)doublePointer1 + 0x1c);
      }
      *(uint32_t *)(parameter1 + 0x4abc) = unsignedValue5;
      if (parameter2 == (double *)0x0) {
        unsignedValue5 = *(uint32_t *)((int32_t)doublePointer1 + 0x14) | 0x10;
      }
      else {
        unsignedValue5 = *(uint32_t *)((int32_t)doublePointer1 + 0x14) | 8;
      }
      *(uint32_t *)((int32_t)doublePointer1 + 0x14) = unsignedValue5;
      if (unsignedValue7 == 0) {
        unsignedValue5 = unsignedValue5 | 4;
      }
      else {
        unsignedValue5 = unsignedValue5 | 2;
      }
      localValue_18 = (uint64_t)*(uint32_t *)(doublePointer1 + 4);
      *(uint32_t *)((int32_t)doublePointer1 + 0x14) = unsignedValue5;
      if (131072.0 < (double)localValue_18) {
        WaterMesh_Subdivide(parameter1,doublePointer1);
      }
      else {
        WaterMesh_CheckVisible();
        *(uint32_t *)(doublePointer1 + 5) = 0;
      }
      unsignedValue7 = unsignedValue7 + 1;
    } while (unsignedValue7 < 2);
    parameter2 = (double *)((int32_t)parameter2 + 1);
  } while (parameter2 < 2);
  return;
}
