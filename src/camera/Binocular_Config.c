/*
 * Project I.G.I. (2000) - decompiled function 00470D70
 *
 * Name      : Binocular_Config
 * Module    : camera
 * Signature : void Binocular_Config(uint32_t parameter1,uint32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

void Binocular_Config(uint32_t parameter1,uint32_t *parameter2)
{
  float *floatPointer1;
  int32_t integerValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  uint32_t unsignedValue5;
  long double floatValue6;
  long double floatValue7;
  long double floatValue8;

  if (*(int32_t *)(parameter2[1] + 0x6e4) != 0) {
    Mem_Free(*(int32_t *)(parameter2[1] + 0x6e4));
    *(uint32_t *)(parameter2[1] + 0x6e4) = 0;
  }
  integerValue2 = TagItem_Find(*parameter2,string_Binocular_Default_FOV_degrees_0053ffc4);
  if (integerValue2 == 0) {
    integerValue2 = TagItem_AddReal32(*parameter2,string_Binocular_Default_FOV_degrees_0053ffc4,0x428c0000);
  }
  integerValue3 = TagItem_Find(*parameter2,string_Binocular_Max_FOV_degrees_0053ffa4);
  if (integerValue3 == 0) {
    integerValue3 = TagItem_AddReal32(*parameter2,string_Binocular_Max_FOV_degrees_0053ffa4,0x42b40000);
  }
  integerValue4 = TagItem_Find(*parameter2,string_Binocular_Min_FOV_degrees_0053ff84);
  if (integerValue4 == 0) {
    integerValue4 = TagItem_AddReal32(*parameter2,string_Binocular_Min_FOV_degrees_0053ff84,0x40a00000);
  }
  floatValue6 = (long double)fptan((long double)*(float *)(integerValue2 + 0x124) * (long double)0.5 * (long double)0.017453292);
  floatValue7 = (long double)fptan((long double)*(float *)(integerValue3 + 0x124) * (long double)0.5 * (long double)0.017453292);
  floatValue8 = (long double)fptan((long double)*(float *)(integerValue4 + 0x124) * (long double)0.5 * (long double)0.017453292);
  unsignedValue5 = Mem_Alloc(0xc,4);
  *(uint32_t *)(parameter2[1] + 0x6e4) = unsignedValue5;
  floatPointer1 = *(float **)(parameter2[1] + 0x6e4);
  *floatPointer1 = (float)floatValue6;
  floatPointer1[1] = (float)floatValue8;
  floatPointer1[2] = (float)floatValue7;
  return;
}
