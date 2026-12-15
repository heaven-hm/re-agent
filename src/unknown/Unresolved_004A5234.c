/*
 * Project I.G.I. (2000) - decompiled function 004A5234
 *
 * Name      : Unresolved_004A5234
 * Module    : unknown
 * Signature : uint32_t Unresolved_004A5234(FILE *parameter1)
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

uint32_t Unresolved_004A5234(FILE *parameter1)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;

  unsignedValue2 = 0xffffffff;
  if ((parameter1->_flag & 0x40U) == 0) {
    if ((parameter1->_flag & 0x83U) != 0) {
      unsignedValue2 = Unresolved_004A6BD2(parameter1);
      Unresolved_004A6B6C(parameter1);
      integerValue1 = Unresolved_004A6AB9(parameter1->_file);
      if (integerValue1 < 0) {
        unsignedValue2 = 0xffffffff;
      }
      else if (parameter1->_tmpfname != (char *)0x0) {
        crt_free(parameter1->_tmpfname);
        parameter1->_tmpfname = (char *)0x0;
      }
    }
  }
  else {
    unsignedValue2 = 0xffffffff;
  }
  parameter1->_flag = 0;
  return unsignedValue2;
}
