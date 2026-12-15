/*
 * Project I.G.I. (2000) - decompiled function 004A60E8
 *
 * Name      : Unresolved_004A60E8
 * Module    : unknown
 * Signature : void Unresolved_004A60E8(void)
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

void Unresolved_004A60E8(void)
{
  void *pointerValue1;
  char *codePointer2;
  int32_t localValue_c;
  int32_t localValue_8;

  if (globalData_00c32548 == 0) {
    Unresolved_004AA562();
  }
  GetModuleFileNameA((HMODULE)0x0,&globalData_009360b4,0x104);
  _globalData_0093609c = &globalData_009360b4;
  codePointer2 = &globalData_009360b4;
  if (*globalData_00c32554 != '\0') {
    codePointer2 = globalData_00c32554;
  }
  Unresolved_004A6181(codePointer2,0,0,&localValue_8,&localValue_c);
  pointerValue1 = Unresolved_004AA670(localValue_c + localValue_8 * 4);
  if (pointerValue1 == (void *)0x0) {
    Unresolved_004A51EB(8);
  }
  Unresolved_004A6181(codePointer2,pointerValue1,(void *)((int32_t)pointerValue1 + localValue_8 * 4),&localValue_8,&localValue_c);
  _globalData_00936084 = pointerValue1;
  _globalData_00936080 = localValue_8 + -1;
  return;
}
