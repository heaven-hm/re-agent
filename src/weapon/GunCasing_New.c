/*
 * Project I.G.I. (2000) - decompiled function 00477D10
 *
 * Name      : GunCasing_New
 * Module    : weapon
 * Signature : int32_t GunCasing_New(uint32_t parameter1,uint32_t *parameter2,uint32_t *parameter3,uint32_t *parameter4, uint32_t parameter5)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

int32_t GunCasing_New(uint32_t parameter1,uint32_t *parameter2,uint32_t *parameter3,uint32_t *parameter4, uint32_t parameter5)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  uint32_t unsignedValue3;
  uint32_t unsignedValue4;
  uint32_t unsignedValue5;
  int32_t integerValue6;
  uint32_t *unsignedPointer7;

  integerValue1 = Object_Create(parameter1,globalData_005be3c4,0);
  unsignedValue2 = DynObj_Missing(parameter5);
  RigidDynCubeObj_SetModel(integerValue1,unsignedValue2);
  unsignedPointer7 = (uint32_t *)(integerValue1 + 0x20);
  for (integerValue6 = 6; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
    *unsignedPointer7 = *parameter2;
    parameter2 = parameter2 + 1;
    unsignedPointer7 = unsignedPointer7 + 1;
  }
  *(uint32_t *)(integerValue1 + 0x11c) = *parameter3;
  *(uint32_t *)(integerValue1 + 0x120) = parameter3[1];
  *(uint32_t *)(integerValue1 + 0x124) = parameter3[2];
  unsignedPointer7 = (uint32_t *)(integerValue1 + 0x70);
  for (integerValue6 = 10; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
    *unsignedPointer7 = *parameter4;
    parameter4 = parameter4 + 1;
    unsignedPointer7 = unsignedPointer7 + 1;
  }
  *(uint32_t *)(integerValue1 + 0xf0) = 0x13;
  unsignedValue2 = Game_GetRandom(2);
  unsignedValue3 = Random_Int(unsignedValue2);
  unsignedValue2 = Game_GetRandom(5);
  unsignedValue4 = Random_Int(unsignedValue2);
  unsignedValue2 = Game_GetRandom(5);
  unsignedValue5 = Random_Int(unsignedValue2);
  Mat33_FromEulerAngles
            (integerValue1 + 0xf4,(float)unsignedValue3 * 0.017453292,(float)unsignedValue4 * 0.017453292,
             (float)unsignedValue5 * 0.017453292);
  return integerValue1;
}
