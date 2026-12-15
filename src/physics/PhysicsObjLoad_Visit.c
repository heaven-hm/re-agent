/*
 * Project I.G.I. (2000) - decompiled function 004EE050
 *
 * Name      : PhysicsObjLoad_Visit
 * Module    : physics
 * Signature : void PhysicsObjLoad_Visit(uint32_t *parameter1)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

void PhysicsObjLoad_Visit(uint32_t *parameter1)
{
  char characterValue1;
  char *codePointer2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  uint32_t unsignedValue5;
  uint8_t **_Str2;
  uint8_t **unsignedPointerPointer6;
  char *codePointer7;

  if (*(char *)(parameter1 + 2) == '\0') {
    integerValue3 = AppContext_GetQvmOnly();
    _Str2 = &globalPointer_globalData_00547f48;
    if (integerValue3 == 0) {
      _Str2 = (uint8_t **)&globalData_00547f44;
    }
    codePointer2 = (char *)*parameter1;
    unsignedValue4 = 0xffffffff;
    codePointer7 = codePointer2;
    do {
      if (unsignedValue4 == 0) break;
      unsignedValue4 = unsignedValue4 - 1;
      characterValue1 = *codePointer7;
      codePointer7 = codePointer7 + 1;
    } while (characterValue1 != '\0');
    unsignedValue5 = 0xffffffff;
    unsignedPointerPointer6 = _Str2;
    do {
      if (unsignedValue5 == 0) break;
      unsignedValue5 = unsignedValue5 - 1;
      characterValue1 = *(char *)unsignedPointerPointer6;
      unsignedPointerPointer6 = (uint8_t **)((int32_t)unsignedPointerPointer6 + 1);
    } while (characterValue1 != '\0');
    if (~unsignedValue5 - 1 < ~unsignedValue4 - 1) {
      unsignedValue4 = 0xffffffff;
      unsignedPointerPointer6 = _Str2;
      do {
        if (unsignedValue4 == 0) break;
        unsignedValue4 = unsignedValue4 - 1;
        characterValue1 = *(char *)unsignedPointerPointer6;
        unsignedPointerPointer6 = (uint8_t **)((int32_t)unsignedPointerPointer6 + 1);
      } while (characterValue1 != '\0');
      unsignedValue5 = 0xffffffff;
      codePointer7 = codePointer2;
      do {
        if (unsignedValue5 == 0) break;
        unsignedValue5 = unsignedValue5 - 1;
        characterValue1 = *codePointer7;
        codePointer7 = codePointer7 + 1;
      } while (characterValue1 != '\0');
      integerValue3 = Unresolved_004A5980(codePointer2 + ((~unsignedValue5 - 1) - (~unsignedValue4 - 1)),(char *)_Str2);
      if (integerValue3 == 0) {
        PhysicsObjType_ParseConfigFile(*parameter1);
        return;
      }
    }
  }
  else {
    Physics_ObjLoad(*parameter1);
  }
  return;
}
