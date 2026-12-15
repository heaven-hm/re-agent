/*
 * Project I.G.I. (2000) - decompiled function 004AC323
 *
 * Name      : Unresolved_004AC323
 * Module    : unknown
 * Signature : void Unresolved_004AC323(uint32_t *parameter1)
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

void Unresolved_004AC323(uint32_t *parameter1)
{
  void *pointerValue1;

  _globalData_00936210 = _globalData_00936210 + 1;
  pointerValue1 = Unresolved_004AA670(0x1000);
  parameter1[2] = pointerValue1;
  if (pointerValue1 == (void *)0x0) {
    parameter1[3] = parameter1[3] | 4;
    parameter1[2] = parameter1 + 5;
    parameter1[6] = 2;
  }
  else {
    parameter1[3] = parameter1[3] | 8;
    parameter1[6] = 0x1000;
  }
  parameter1[1] = 0;
  *parameter1 = parameter1[2];
  return;
}
