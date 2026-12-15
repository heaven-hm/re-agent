/*
 * Project I.G.I. (2000) - decompiled function 004ACBE9
 *
 * Name      : Unresolved_004ACBE9
 * Module    : unknown
 * Signature : uint8_t * Unresolved_004ACBE9(uint32_t param1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

uint8_t * Unresolved_004ACBE9(uint32_t param1)
{
  uint32_t localVar_10;
  uint32_t stackUint_c;
  uint16_t stackUint_8;

  Unresolved_004ACC4D(&localVar_10,&param1);
  _globalData_00936240 = Camera_1Snan(localVar_10,stackUint_c,stackUint_8,0x11,0,&globalData_00936218);
  _globalData_00936238 = (int32_t)globalData_0093621a;
  _globalData_0093623c = (int32_t)globalData_00936218;
  _globalData_00936244 = &globalData_0093621c;
  return &globalData_00936238;
}
