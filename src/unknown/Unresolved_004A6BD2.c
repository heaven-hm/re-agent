/*
 * Project I.G.I. (2000) - decompiled function 004A6BD2
 *
 * Name      : Unresolved_004A6BD2
 * Module    : unknown
 * Signature : uint32_t Unresolved_004A6BD2(int32_t *parameter1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

uint32_t Unresolved_004A6BD2(int32_t *parameter1)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;

  unsignedValue2 = 0;
  if ((((uint8_t)parameter1[3] & 3) == 2) && ((parameter1[3] & 0x108U) != 0)) {
    integerValue3 = *parameter1 - parameter1[2];
    if (0 < integerValue3) {
      integerValue1 = Unresolved_004ABEC7(parameter1[4],parameter1[2],integerValue3);
      if (integerValue1 == integerValue3) {
        if ((parameter1[3] & 0x80U) != 0) {
          parameter1[3] = parameter1[3] & 0xfffffffd;
        }
      }
      else {
        parameter1[3] = parameter1[3] | 0x20;
        unsignedValue2 = 0xffffffff;
      }
    }
  }
  parameter1[1] = 0;
  *parameter1 = parameter1[2];
  return unsignedValue2;
}
