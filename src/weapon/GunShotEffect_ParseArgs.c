/*
 * Project I.G.I. (2000) - decompiled function 004387B0
 *
 * Name      : GunShotEffect_ParseArgs
 * Module    : weapon
 * Signature : void GunShotEffect_ParseArgs(uint32_t parameter1,int32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void GunShotEffect_ParseArgs(uint32_t parameter1,int32_t *parameter2)
{
  char characterValue1;
  int32_t integerValue2;
  uint8_t *unsignedPointer3;
  uint8_t unsignedValue4;
  uint32_t unsignedValue5;
  int32_t integerValue6;
  char *codePointer7;
  char *codePointer8;
  long double floatValue9;

  integerValue2 = parameter2[2];
  unsignedPointer3 = (uint8_t *)*parameter2;
  integerValue6 = parameter2[1];
  unsignedValue4 = Script_GetArgInt(integerValue6,integerValue2);
  *unsignedPointer3 = unsignedValue4;
  unsignedValue4 = Script_GetArgInt(integerValue6,integerValue2 + 1);
  unsignedPointer3[1] = unsignedValue4;
  codePointer8 = unsignedPointer3 + 2;
  Script_GetArgString(integerValue6,integerValue2 + 2,codePointer8,0x18);
  Script_GetArgString(integerValue6,integerValue2 + 3,unsignedPointer3 + 0x1a,0x18);
  floatValue9 = (long double)Script_GetArgReal(integerValue6,integerValue2 + 4);
  *(float *)(unsignedPointer3 + 0x54) = (float)(floatValue9 * (long double)4096.0);
  Script_GetArgString(integerValue6,integerValue2 + 5,unsignedPointer3 + 0x32,0x20);
  integerValue6 = -1;
  codePointer7 = codePointer8;
  do {
    if (integerValue6 == 0) break;
    integerValue6 = integerValue6 + -1;
    characterValue1 = *codePointer7;
    codePointer7 = codePointer7 + 1;
  } while (characterValue1 != '\0');
  if (integerValue6 == -2) {
    *(uint32_t *)(unsignedPointer3 + 0x58) = 0;
  }
  else {
    unsignedValue5 = Game_AddTexture(codePointer8);
    *(uint32_t *)(unsignedPointer3 + 0x58) = unsignedValue5;
  }
  integerValue6 = -1;
  codePointer8 = unsignedPointer3 + 0x1a;
  do {
    if (integerValue6 == 0) break;
    integerValue6 = integerValue6 + -1;
    characterValue1 = *codePointer8;
    codePointer8 = codePointer8 + 1;
  } while (characterValue1 != '\0');
  if (integerValue6 == -2) {
    *(uint32_t *)(unsignedPointer3 + 0x5c) = 0;
    parameter2[3] = (integerValue2 + 6) - parameter2[2];
    return;
  }
  unsignedValue5 = Game_AddTexture(unsignedPointer3 + 0x1a);
  *(uint32_t *)(unsignedPointer3 + 0x5c) = unsignedValue5;
  parameter2[3] = (integerValue2 + 6) - parameter2[2];
  return;
}
