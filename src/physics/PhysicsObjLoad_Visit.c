/*
 * Project I.G.I. (2000) - decompiled function 004EE050
 *
 * Name      : PhysicsObjLoad_Visit
 * Module    : physics
 * Signature : void PhysicsObjLoad_Visit(DirEntry * dirEntry)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

void PhysicsObjLoad_Visit(DirEntry * dirEntry)
{
  uint32_t * entry = (uint32_t *)igi_ptr((uintptr_t)(dirEntry));
  char charValue1;
  char * charPtr2;
  int32_t qvmOnly;
  uint32_t uintValue4;
  uint32_t uintValue5;
  uint8_t ** _Str2;
  uint8_t ** uintPtrPtr6;
  char * charPtr7;

  if (*(char *)(entry + 2) == '\0') {
    qvmOnly = AppContext_GetQvmOnly();
    _Str2 = &globalPointer_globalData_00547f48;
    if (qvmOnly == 0) {
      _Str2 = (uint8_t **)&globalData_00547f44;
    }
    charPtr2 = (char *)*entry;
    uintValue4 = 0xffffffff;
    charPtr7 = charPtr2;
    do {
      if (uintValue4 == 0) break;
      uintValue4 = uintValue4 - 1;
      charValue1 = *charPtr7;
      charPtr7 = charPtr7 + 1;
    } while (charValue1 != '\0');
    uintValue5 = 0xffffffff;
    uintPtrPtr6 = _Str2;
    do {
      if (uintValue5 == 0) break;
      uintValue5 = uintValue5 - 1;
      charValue1 = *(char *)uintPtrPtr6;
      uintPtrPtr6 = (uint8_t **)((int32_t)uintPtrPtr6 + 1);
    } while (charValue1 != '\0');
    if (~uintValue5 - 1 < ~uintValue4 - 1) {
      uintValue4 = 0xffffffff;
      uintPtrPtr6 = _Str2;
      do {
        if (uintValue4 == 0) break;
        uintValue4 = uintValue4 - 1;
        charValue1 = *(char *)uintPtrPtr6;
        uintPtrPtr6 = (uint8_t **)((int32_t)uintPtrPtr6 + 1);
      } while (charValue1 != '\0');
      uintValue5 = 0xffffffff;
      charPtr7 = charPtr2;
      do {
        if (uintValue5 == 0) break;
        uintValue5 = uintValue5 - 1;
        charValue1 = *charPtr7;
        charPtr7 = charPtr7 + 1;
      } while (charValue1 != '\0');
      qvmOnly = Crt_StringCompareInsensitive(charPtr2 + ((~uintValue5 - 1) - (~uintValue4 - 1)),(char *)_Str2);
      if (qvmOnly == 0) {
        PhysicsObjType_ParseConfigFile((const char *)(uintptr_t)(*entry));
        return;
      }
    }
  }
  else {
    PhysicsObjLoad((const char *)(uintptr_t)(*entry));
  }
  return;

}
