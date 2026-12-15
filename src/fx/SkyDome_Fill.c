/*
 * Project I.G.I. (2000) - decompiled function 0052CC40
 *
 * Name      : SkyDome_Fill
 * Module    : fx
 * Signature : void SkyDome_Fill(int32_t parameter1)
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

void SkyDome_Fill(int32_t parameter1)
{
  uint32_t unsignedValue1;
  float floatValue2;
  uint32_t *unaffectedRegister;
  int32_t integerValue3;
  long double floatValue4;
  float *floatPointer5;
  float floatValue6;
  float floatValue7;
  float floatValue8;
  float localValue_24;
  float stackFloatValue_20;
  int32_t stackIntegerValue_1c;
  float stackFloatValue_18;
  float stackFloatValue_14;
  int32_t stackIntegerValue_c;

  localValue_24 = 0.0;
  (**(CodePointer **)(**(int32_t **)(parameter1 + 0x50) + 0xc))(*(int32_t **)(parameter1 + 0x50),0x20,&localValue_24,0);
  *unaffectedRegister = 0;
  unaffectedRegister[1] = 0;
  unaffectedRegister[2] = _globalData_00bcadbc * 0.8;
  unsignedValue1 = SkyDome_Color(parameter1,parameter1,parameter1,parameter1,0,0);
  floatValue6 = 1.5707964;
  stackIntegerValue_1c = 0xf;
  unaffectedRegister[3] = unsignedValue1;
  floatPointer5 = (float *)(unaffectedRegister + 4);
  while( true ) {
    floatValue6 = floatValue6 - 0.10471976;
    floatValue7 = 0.0;
    floatValue8 = 0.0;
    if (floatValue6 < *(float *)(parameter1 + 0x48)) {
      floatValue2 = *(float *)(parameter1 + 0x48) * 0.5;
      parameter1 = parameter1 + 0x18;
      if (floatValue6 < floatValue2) {
        stackFloatValue_14 = 0.0;
      }
      else {
        stackFloatValue_14 = floatValue6 / floatValue2 - 1.0;
      }
    }
    else {
      stackFloatValue_14 = (floatValue6 - *(float *)(parameter1 + 0x48)) / (1.5707964 - *(float *)(parameter1 + 0x48));
    }
    floatValue4 = (long double)fcos((long double)floatValue6);
    integerValue3 = 0x14;
    localValue_24 = (float)floatValue4;
    floatValue4 = (long double)fsin((long double)floatValue6);
    stackFloatValue_18 = (float)floatValue4;
    stackFloatValue_14 = 1.0 - stackFloatValue_14;
    do {
      floatValue4 = (long double)fcos((long double)floatValue8);
      *floatPointer5 = (float)((long double)_globalData_00bcadbc * (long double)0.8 * floatValue4 * (long double)localValue_24);
      floatValue4 = (long double)fsin((long double)floatValue8);
      floatPointer5[1] = (float)((long double)_globalData_00bcadbc * (long double)0.8 * floatValue4 * (long double)localValue_24);
      floatPointer5[2] = _globalData_00bcadbc * 0.8 * stackFloatValue_18;
      if (1.0 <= floatValue7) {
        stackFloatValue_20 = floatValue7 - 1.0;
      }
      else {
        stackFloatValue_20 = 1.0 - floatValue7;
      }
      floatValue2 = (float)SkyDome_Color(parameter1,parameter1 + 0xc,parameter1 + 0x18,parameter1 + 0x24,stackFloatValue_20,
                                   stackFloatValue_14);
      floatValue7 = floatValue7 + 0.1;
      floatPointer5[3] = floatValue2;
      floatValue8 = floatValue8 + 0.31415927;
      floatPointer5 = floatPointer5 + 4;
      integerValue3 = integerValue3 + -1;
    } while (integerValue3 != 0);
    stackIntegerValue_1c = stackIntegerValue_1c + -1;
    if (stackIntegerValue_1c == 0) break;
    parameter1 = stackIntegerValue_c;
  }
  integerValue3 = 0x14;
  do {
    *floatPointer5 = floatPointer5[-0x50];
    floatPointer5[1] = floatPointer5[-0x4f];
    floatPointer5[2] = _globalData_00bcadbc * 0.8 * -0.5;
    floatPointer5[3] = floatPointer5[-0x4d];
    floatPointer5 = floatPointer5 + 4;
    integerValue3 = integerValue3 + -1;
  } while (integerValue3 != 0);
  (**(CodePointer **)(**(int32_t **)(stackIntegerValue_c + 0x50) + 0x10))(*(int32_t **)(stackIntegerValue_c + 0x50));
  return;
}
