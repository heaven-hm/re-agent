/*
 * Project I.G.I. (2000) - decompiled function 004248A0
 *
 * Name      : MenuWindow_HitTest
 * Module    : menu
 * Signature : uint32_t MenuWindow_HitTest(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5, uint32_t *arg6, uint32_t *arg7)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t MenuWindow_HitTest(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5, uint32_t *arg6, uint32_t *arg7)
{
  bool bVal1;
  uint8_t uVal2;
  char * cPtr3;
  char cVal4;
  uint8_t uVal5;
  uint8_t uVal6;

  if (*(int32_t *)(arg1 + 0x44) == 0) {
    cPtr3 = (char *)0x0;
  }
  else {
    cPtr3 = (char *)MenuManager_GetInput(*(int32_t *)(arg1 + 0x44));
  }
  if (arg2 < *(int32_t *)(cPtr3 + 0xc)) {
    if (((arg3 < *(int32_t *)(cPtr3 + 0x10)) && (*(int32_t *)(cPtr3 + 0xc) < arg2 + arg4)) &&
       (*(int32_t *)(cPtr3 + 0x10) < arg3 + arg5)) {
      bVal1 = true;
      goto label_004248ee;
    }
  }
  bVal1 = false;
label_004248ee:
  if (((*cPtr3 != '\0') && (*(char *)(arg1 + 0x4a) != '\0')) || ((cPtr3[1] != '\0' && (bVal1)))
     ) {
    cVal4 = '\x01';
  }
  else {
    cVal4 = '\0';
  }
  if (((*(char *)(arg1 + 0x4a) == '\0') || (cPtr3[2] == '\0')) || (!bVal1)) {
    uVal2 = 0;
  }
  else {
    uVal2 = 1;
  }
  if (((*cPtr3 == '\0') || (cVal4 != '\0')) && (bVal1)) {
    uVal6 = 1;
  }
  else {
    uVal6 = 0;
  }
  *(char *)(arg1 + 0x4a) = cVal4;
  if ((*(char *)(arg1 + 0x49) == '\0') && (cPtr3[3] == '\0')) {
    uVal5 = 0;
  }
  else {
    uVal5 = 1;
  }
  *(uint8_t *)(arg1 + 0x48) = uVal5;
  *(uint8_t *)(arg1 + 0x49) = uVal6;
  *(uint8_t *)(arg1 + 0x4b) = uVal2;
  if (arg6 != (uint32_t *)0x0) {
    *arg6 = *(uint32_t *)(cPtr3 + 0xc);
  }
  if (arg7 != (uint32_t *)0x0) {
    *arg7 = *(uint32_t *)(cPtr3 + 0x10);
  }
  return;
}
