/*
 * Project I.G.I. (2000) - decompiled function 00523110
 *
 * Name      : Hemicube_New
 * Module    : misc
 * Signature : int32_t * Hemicube_New(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

int32_t * Hemicube_New(int32_t parameter1)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  int32_t *pointerValue5;
  int32_t integerValue6;
  int32_t integerValue7;
  int32_t integerValue8;
  int32_t *pointerValue9;
  int32_t localValue_8;
  int32_t localValue_4;

  Mem_PushMode(1);
  pointerValue5 = (int32_t *)Mem_Alloc(0xec,4);
  integerValue8 = parameter1 * parameter1 * 4;
  *pointerValue5 = parameter1;
  pointerValue5[1] = parameter1 >> 1;
  integerValue6 = Mem_Alloc(integerValue8,4);
  pointerValue5[2] = integerValue6;
  integerValue6 = Mem_Alloc(integerValue8,4);
  pointerValue5[7] = integerValue6;
  integerValue6 = Mem_Alloc(integerValue8,4);
  integerValue8 = (parameter1 >> 1) * parameter1 * 4;
  pointerValue5[0xc] = integerValue6;
  integerValue6 = Mem_Alloc(integerValue8,4);
  pointerValue5[0xd] = integerValue6;
  pointerValue9 = pointerValue5 + 8;
  integerValue6 = 4;
  do {
    integerValue7 = Mem_Alloc(integerValue8,4);
    pointerValue9[-5] = integerValue7;
    integerValue7 = Mem_Alloc(integerValue8,4);
    *pointerValue9 = integerValue7;
    pointerValue9 = pointerValue9 + 1;
    integerValue6 = integerValue6 + -1;
  } while (integerValue6 != 0);
  parameter1 = *pointerValue5;
  localValue_4 = 0;
  if (0 < parameter1) {
    do {
      localValue_8 = 0;
      if (0 < parameter1) {
        do {
          floatValue1 = (float)parameter1 * 0.5;
          floatValue2 = (((float)localValue_8 - floatValue1) + 0.5) / floatValue1;
          floatValue1 = (((float)localValue_4 - floatValue1) + 0.5) / floatValue1;
          floatValue3 = 2.0 / (float)parameter1;
          floatValue1 = floatValue2 * floatValue2 + floatValue1 * floatValue1 + 1.0;
          floatValue1 = floatValue3 * floatValue3 * (1.0 / (floatValue1 * floatValue1 * 3.1415927));
          *(float *)(pointerValue5[0xc] + (parameter1 * localValue_4 + localValue_8) * 4) = floatValue1;
          if (_globalData_00a83b40 <= floatValue1) {
            _globalData_00a83b40 = floatValue1;
          }
          parameter1 = *pointerValue5;
          localValue_8 = localValue_8 + 1;
        } while (localValue_8 < parameter1);
      }
      parameter1 = *pointerValue5;
      localValue_4 = localValue_4 + 1;
    } while (localValue_4 < parameter1);
  }
  parameter1 = *pointerValue5;
  localValue_4 = 0;
  if (0 < parameter1 / 2) {
    do {
      localValue_8 = 0;
      if (0 < parameter1) {
        do {
          floatValue1 = (float)parameter1 * 0.5;
          floatValue2 = (((float)localValue_8 - floatValue1) + 0.5) / floatValue1;
          floatValue1 = (((float)localValue_4 - floatValue1) + 0.5) / floatValue1;
          floatValue3 = 2.0 / (float)parameter1;
          floatValue4 = floatValue1;
          if (floatValue1 < 0.0) {
            floatValue4 = -floatValue1;
          }
          floatValue1 = floatValue2 * floatValue2 + floatValue1 * floatValue1 + 1.0;
          floatValue1 = (floatValue4 / (floatValue1 * floatValue1 * 3.1415927)) * floatValue3 * floatValue3;
          *(float *)(pointerValue5[0xd] + (parameter1 * localValue_4 + localValue_8) * 4) = floatValue1;
          if (_globalData_00a83b2c <= floatValue1) {
            _globalData_00a83b2c = floatValue1;
          }
          parameter1 = *pointerValue5;
          localValue_8 = localValue_8 + 1;
        } while (localValue_8 < parameter1);
      }
      parameter1 = *pointerValue5;
      localValue_4 = localValue_4 + 1;
    } while (localValue_4 < parameter1 / 2);
  }
  Mem_PopMode();
  return pointerValue5;
}
