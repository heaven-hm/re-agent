/*
 * Project I.G.I. (2000) - decompiled function 004EE050
 *
 * Name      : PhysicsObjLoad_Visit
 * Module    : physics
 * Signature : uint32_t PhysicsObjLoad_Visit(uint32_t *arg1)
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

uint32_t PhysicsObjLoad_Visit(uint32_t *arg1)
{
  char cVal1;
  char * cPtr2;
  int32_t iVal3;
  uint32_t uVal4;
  uint32_t uVal5;
  uint8_t ** _Str2;
  uint8_t ** uPtrPtr6;
  char * cPtr7;

  if (*(char *)(arg1 + 2) == '\0') {
    iVal3 = AppContext_GetQvmOnly();
    _Str2 = &globalPointer_globalData_00547f48;
    if (iVal3 == 0) {
      _Str2 = (uint8_t **)&globalData_00547f44;
    }
    cPtr2 = (char *)*arg1;
    uVal4 = 0xffffffff;
    cPtr7 = cPtr2;
    do {
      if (uVal4 == 0) break;
      uVal4 = uVal4 - 1;
      cVal1 = *cPtr7;
      cPtr7 = cPtr7 + 1;
    } while (cVal1 != '\0');
    uVal5 = 0xffffffff;
    uPtrPtr6 = _Str2;
    do {
      if (uVal5 == 0) break;
      uVal5 = uVal5 - 1;
      cVal1 = *(char *)uPtrPtr6;
      uPtrPtr6 = (uint8_t **)((int32_t)uPtrPtr6 + 1);
    } while (cVal1 != '\0');
    if (~uVal5 - 1 < ~uVal4 - 1) {
      uVal4 = 0xffffffff;
      uPtrPtr6 = _Str2;
      do {
        if (uVal4 == 0) break;
        uVal4 = uVal4 - 1;
        cVal1 = *(char *)uPtrPtr6;
        uPtrPtr6 = (uint8_t **)((int32_t)uPtrPtr6 + 1);
      } while (cVal1 != '\0');
      uVal5 = 0xffffffff;
      cPtr7 = cPtr2;
      do {
        if (uVal5 == 0) break;
        uVal5 = uVal5 - 1;
        cVal1 = *cPtr7;
        cPtr7 = cPtr7 + 1;
      } while (cVal1 != '\0');
      iVal3 = Unresolved_004A5980(cPtr2 + ((~uVal5 - 1) - (~uVal4 - 1)),(char *)_Str2);
      if (iVal3 == 0) {
        PhysicsObjType_ParseConfigFile(*arg1);
        return;
      }
    }
  }
  else {
    PhysicsObjLoad(*arg1);
  }
  return;
}
