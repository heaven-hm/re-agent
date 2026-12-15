/*
 * Project I.G.I. (2000) - decompiled function 00499430
 *
 * Name      : Rain_DrawCell
 * Module    : fx
 * Signature : void Rain_DrawCell(int32_t *parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void Rain_DrawCell(int32_t *parameter1)
{
  double doubleValue1;
  double *doublePointer2;
  int32_t integerValue3;
  long double floatValue4;
  float *floatPointer5;
  uint32_t unsignedValue6;
  uint32_t unsignedValue7;
  float floatValue8;
  long double floatValue9;
  int32_t integerValue10;
  int32_t *inputRegister;
  float *inputRegister;
  int32_t integerValue11;
  int32_t integerValue12;
  uint32_t stackUnsignedValue_8;

  doublePointer2 = (double *)parameter1[1];
  integerValue3 = *parameter1;
  floatValue9 = (long double)crt_floor(doublePointer2[1] * 9.178218688807207e-05);
  stackUnsignedValue_8 = (uint32_t)(int64_t)ROUND(floatValue9);
  unsignedValue6 = stackUnsignedValue_8 & 1;
  floatValue9 = (long double)crt_floor(*doublePointer2 * 9.178218688807207e-05);
  stackUnsignedValue_8 = (uint32_t)(int64_t)ROUND(floatValue9);
  if (globalData_00543c58 != 0) {
    *(uint32_t *)(globalData_00bcade8 + 4) = 0xffffffff;
    *(uint32_t *)(globalData_00bcad7c + 4) = 0xffffffff;
    *(uint32_t *)(globalData_00bcadac + 4) = 0xffffffff;
    *(uint32_t *)(globalData_00bcadc4 + 4) = 0xffffffff;
    (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x1b,1);
    (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x13,5);
    (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x14,6);
    (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x1c,0);
    (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,7,globalData_00bcad78);
    (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x2f,0);
    unsignedValue7 = 2;
    (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x17,2);
    (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0xe,0);
    (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x16,1);
    (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x1d,0);
    (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x89,0);
    (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x1a,0);
    (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0xf,0);
    (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x88,1);
    if (*(int32_t *)(integerValue3 + 0x5650) == 1) {
      if (*(int32_t *)(integerValue3 + 0x5654) == 0) {
        (**(CodePointer **)(*globalData_005ca114 + 0x94))(globalData_005ca114,0,1,3);
        unsignedValue7 = 3;
        integerValue11 = *globalData_005ca114;
      }
      else {
        (**(CodePointer **)(*globalData_005ca114 + 0x8c))
                  (globalData_005ca114,0,*(uint32_t *)(*(int32_t *)(integerValue3 + 0x5654) + 0x20));
        (**(CodePointer **)(*globalData_005ca114 + 0x94))(globalData_005ca114,0,1,4);
        unsignedValue7 = 4;
        integerValue11 = *globalData_005ca114;
      }
      (**(CodePointer **)(integerValue11 + 0x94))(globalData_005ca114,0,4,unsignedValue7);
      (**(CodePointer **)(*globalData_005ca114 + 0x94))(globalData_005ca114,0,2,2);
      (**(CodePointer **)(*globalData_005ca114 + 0x94))(globalData_005ca114,0,3,0);
      (**(CodePointer **)(*globalData_005ca114 + 0x94))(globalData_005ca114,0,5,2);
      (**(CodePointer **)(*globalData_005ca114 + 0x94))(globalData_005ca114,0,6,0);
      integerValue11 = 0;
      (**(CodePointer **)(*globalData_005ca114 + 0x94))(globalData_005ca114,0,0x10,2);
      inputRegister = (float *)0x0;
      inputRegister = globalData_005ca114;
      (**(CodePointer **)(*globalData_005ca114 + 0x94))(globalData_005ca114,0,0x11,1);
      unsignedValue7 = 4;
    }
    else {
      (**(CodePointer **)(*globalData_005ca114 + 0x8c))(globalData_005ca114,0,0);
      (**(CodePointer **)(*globalData_005ca114 + 0x94))(globalData_005ca114,0,1,3);
      (**(CodePointer **)(*globalData_005ca114 + 0x94))(globalData_005ca114,0,4,3);
      (**(CodePointer **)(*globalData_005ca114 + 0x94))(globalData_005ca114,0,2,2);
      (**(CodePointer **)(*globalData_005ca114 + 0x94))(globalData_005ca114,0,3,0);
      (**(CodePointer **)(*globalData_005ca114 + 0x94))(globalData_005ca114,0,5,2);
      (**(CodePointer **)(*globalData_005ca114 + 0x94))(globalData_005ca114,0,6,0);
      integerValue11 = 1;
      (**(CodePointer **)(*globalData_005ca114 + 0x94))(globalData_005ca114,1,1,1);
    }
    integerValue10 = 1;
    (**(CodePointer **)(*globalData_005ca114 + 0x94))(globalData_005ca114,1,1,1);
    integerValue12 = 3;
    *(float *)(integerValue3 + 0x5688) =
         (float)(((long double)*doublePointer2 - (long double)_globalData_00bcab08) * (long double)globalData_00bcabec);
    *(float *)(integerValue3 + 0x568c) =
         (float)(((long double)doublePointer2[1] - (long double)_globalData_00bcab10) * (long double)globalData_00bcabec);
    doubleValue1 = *(double *)(integerValue11 + 8);
    floatValue4 = (long double)_globalData_00bcab18;
    floatValue9 = (long double)globalData_00bcabec;
    *(uint32_t *)(integerValue3 + 0x5694) = 0x3f800000;
    *(float *)(integerValue3 + 0x5690) = (float)((((long double)doubleValue1 - floatValue4) + (long double)73728.0) * floatValue9);
    do {
      *(float *)(integerValue3 + 0x5690) = *(float *)(integerValue3 + 0x5690) - globalData_00bcabec * 24576.0;
      inputRegister = (int32_t *)((float)inputRegister + 24576.0);
      if (0.0 <= (float)inputRegister) {
        if ((float)inputRegister <= 24576.0) {
          floatValue8 = 0.0;
          floatPointer5 = inputRegister;
          if (0 < (int32_t)*inputRegister) {
            do {
              floatPointer5 = floatPointer5 + 1;
              if (*floatPointer5 <= (float)inputRegister) break;
              floatValue8 = (float)((int32_t)floatValue8 + 1);
            } while ((int32_t)floatValue8 < (int32_t)*inputRegister);
            goto label_004998ac;
          }
        }
      }
      else {
        floatValue8 = *inputRegister;
label_004998ac:
        if (floatValue8 != 0.0) {
          (**(CodePointer **)(*globalData_005ca114 + 0x2c))(globalData_005ca114,1,integerValue3 + 0x5658);
          (**(CodePointer **)(*globalData_005ca114 + 0x7c))
                    (globalData_005ca114,unsignedValue7,*(uint32_t *)(integerValue3 + 0x56cc),
                     (unsignedValue6 << 1 | stackUnsignedValue_8 & 1) * 0x1e0,(int32_t)floatValue8 * integerValue10,0);
        }
      }
      integerValue12 = integerValue12 + -1;
    } while (integerValue12 != 0);
  }
  return;
}
