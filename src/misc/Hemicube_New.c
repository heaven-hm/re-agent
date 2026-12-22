/*
 * Project I.G.I. (2000) - decompiled function 00523110
 *
 * Name      : Hemicube_New
 * Module    : misc
 * Signature : Hemicube * Hemicube_New(int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

Hemicube * Hemicube_New(int intValue)
{
  int32_t size = (int32_t)(intValue);
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  int32_t * ptrVal5;
  int32_t alloc;
  int32_t alloc2;
  int32_t intValue8;
  int32_t * ptrVal9;
  int32_t localVar_8;
  int32_t localVar_4;

  Mem_PushMode(1);
  ptrVal5 = (int32_t *)Mem_Alloc(0xec,4);
  intValue8 = size * size * 4;
  *ptrVal5 = size;
  ptrVal5[1] = size >> 1;
  alloc = Mem_Alloc(intValue8,4);
  ptrVal5[2] = alloc;
  alloc = Mem_Alloc(intValue8,4);
  ptrVal5[7] = alloc;
  alloc = Mem_Alloc(intValue8,4);
  intValue8 = (size >> 1) * size * 4;
  ptrVal5[0xc] = alloc;
  alloc = Mem_Alloc(intValue8,4);
  ptrVal5[0xd] = alloc;
  ptrVal9 = ptrVal5 + 8;
  alloc = 4;
  do {
    alloc2 = Mem_Alloc(intValue8,4);
    ptrVal9[-5] = alloc2;
    alloc2 = Mem_Alloc(intValue8,4);
    *ptrVal9 = alloc2;
    ptrVal9 = ptrVal9 + 1;
    alloc = alloc + -1;
  } while (alloc != 0);
  size = *ptrVal5;
  localVar_4 = 0;
  if (0 < size) {
    do {
      localVar_8 = 0;
      if (0 < size) {
        do {
          floatValue1 = (float)size * 0.5;
          floatValue2 = (((float)localVar_8 - floatValue1) + 0.5) / floatValue1;
          floatValue1 = (((float)localVar_4 - floatValue1) + 0.5) / floatValue1;
          floatValue3 = 2.0 / (float)size;
          floatValue1 = floatValue2 * floatValue2 + floatValue1 * floatValue1 + 1.0;
          floatValue1 = floatValue3 * floatValue3 * (1.0 / (floatValue1 * floatValue1 * 3.1415927));
          *(float *)(ptrVal5[0xc] + (size * localVar_4 + localVar_8) * 4) = floatValue1;
          if (_globalData_00a83b40 <= floatValue1) {
            _globalData_00a83b40 = floatValue1;
          }
          size = *ptrVal5;
          localVar_8 = localVar_8 + 1;
        } while (localVar_8 < size);
      }
      size = *ptrVal5;
      localVar_4 = localVar_4 + 1;
    } while (localVar_4 < size);
  }
  size = *ptrVal5;
  localVar_4 = 0;
  if (0 < size / 2) {
    do {
      localVar_8 = 0;
      if (0 < size) {
        do {
          floatValue1 = (float)size * 0.5;
          floatValue2 = (((float)localVar_8 - floatValue1) + 0.5) / floatValue1;
          floatValue1 = (((float)localVar_4 - floatValue1) + 0.5) / floatValue1;
          floatValue3 = 2.0 / (float)size;
          floatValue4 = floatValue1;
          if (floatValue1 < 0.0) {
            floatValue4 = -floatValue1;
          }
          floatValue1 = floatValue2 * floatValue2 + floatValue1 * floatValue1 + 1.0;
          floatValue1 = (floatValue4 / (floatValue1 * floatValue1 * 3.1415927)) * floatValue3 * floatValue3;
          *(float *)(ptrVal5[0xd] + (size * localVar_4 + localVar_8) * 4) = floatValue1;
          if (_globalData_00a83b2c <= floatValue1) {
            _globalData_00a83b2c = floatValue1;
          }
          size = *ptrVal5;
          localVar_8 = localVar_8 + 1;
        } while (localVar_8 < size);
      }
      size = *ptrVal5;
      localVar_4 = localVar_4 + 1;
    } while (localVar_4 < size / 2);
  }
  Mem_PopMode();
  return (Hemicube *)(ptrVal5);

}
