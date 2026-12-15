/*
 * Project I.G.I. (2000) - decompiled function 004A602F
 *
 * Name      : Unresolved_004A602F
 * Module    : unknown
 * Signature : uint32_t Unresolved_004A602F(void)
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

uint32_t Unresolved_004A602F(void)
{
  char cVal1;
  size_t sVal2;
  uint32_t * uPtr3;
  void * ptrVal4;
  int32_t iVal5;
  char * cPtr6;

  if (globalData_00c32548 == 0) {
    Unresolved_004AA562();
  }
  iVal5 = 0;
  for (cPtr6 = globalData_0093604c; *cPtr6 != '\0'; cPtr6 = cPtr6 + sVal2 + 1) {
    if (*cPtr6 != '=') {
      iVal5 = iVal5 + 1;
    }
    sVal2 = Unresolved_004AA730(cPtr6);
  }
  uPtr3 = Unresolved_004AA670(iVal5 * 4 + 4);
  _globalData_0093608c = uPtr3;
  if (uPtr3 == (uint32_t *)0x0) {
    Unresolved_004A51EB(9);
  }
  cVal1 = *globalData_0093604c;
  cPtr6 = globalData_0093604c;
  while (cVal1 != '\0') {
    sVal2 = Unresolved_004AA730(cPtr6);
    if (*cPtr6 != '=') {
      ptrVal4 = Unresolved_004AA670(sVal2 + 1);
      *uPtr3 = ptrVal4;
      if (ptrVal4 == (void *)0x0) {
        Unresolved_004A51EB(9);
      }
      Unresolved_004AA580(*uPtr3,cPtr6);
      uPtr3 = uPtr3 + 1;
    }
    cPtr6 = cPtr6 + sVal2 + 1;
    cVal1 = *cPtr6;
  }
  crt_free(globalData_0093604c);
  globalData_0093604c = (char *)0x0;
  *uPtr3 = 0;
  _globalData_00c32544 = 1;
  return;
}
