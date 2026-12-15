/*
 * Project I.G.I. (2000) - decompiled function 004071E0
 *
 * Name      : WeaponConfig_Read
 * Module    : weapon
 * Signature : int32_t WeaponConfig_Read(uint32_t parameter1,char *parameter2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

int32_t WeaponConfig_Read(uint32_t parameter1,char *parameter2)
{
  char characterValue1;
  int32_t *pointerValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  uint32_t unsignedValue5;
  char *codePointer6;
  uint32_t *unsignedPointer7;
  char *codePointer8;

  unsignedValue4 = 0xffffffff;
  codePointer6 = parameter2;
  do {
    codePointer8 = codePointer6;
    if (unsignedValue4 == 0) break;
    unsignedValue4 = unsignedValue4 - 1;
    codePointer8 = codePointer6 + 1;
    characterValue1 = *codePointer6;
    codePointer6 = codePointer8;
  } while (characterValue1 != '\0');
  unsignedValue4 = ~unsignedValue4;
  codePointer6 = codePointer8 + -unsignedValue4;
  codePointer8 = (char *)&globalData_005690f0;
  for (unsignedValue5 = unsignedValue4 >> 2; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
    *(uint32_t *)codePointer8 = *(uint32_t *)codePointer6;
    codePointer6 = codePointer6 + 4;
    codePointer8 = codePointer8 + 4;
  }
  for (unsignedValue4 = unsignedValue4 & 3; unsignedValue4 != 0; unsignedValue4 = unsignedValue4 - 1) {
    *codePointer8 = *codePointer6;
    codePointer6 = codePointer6 + 1;
    codePointer8 = codePointer8 + 1;
  }
  integerValue3 = Config_Compile(parameter1,parameter2,0);
  if (((integerValue3 != 0) && (unsignedPointer7 = *(uint32_t **)(integerValue3 + 8), *unsignedPointer7 != 0)) && (unsignedPointer7 != (uint32_t *)0x0)) {
    do {
      pointerValue2 = (int32_t *)*unsignedPointer7;
      if (pointerValue2 == (int32_t *)0x0) {
        unsignedValue4 = 0;
      }
      else {
        unsignedValue4 = -(uint32_t)(*pointerValue2 != 0) & (uint32_t)pointerValue2;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue4;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      unsignedValue4 = Param_GetChangedEvent();
      (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue4 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer7[7]])(unsignedPointer7,0);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      unsignedPointer7 = (uint32_t *)(&globalData_00afa6e0)[globalData_00afa7e0];
    } while (unsignedPointer7 != (uint32_t *)0x0);
  }
  return integerValue3;
}
