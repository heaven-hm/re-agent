/*
 * Project I.G.I. (2000) - decompiled function 004BD220
 *
 * Name      : Qvm_Load
 * Module    : qtask
 * Signature : uint32_t * Qvm_Load(uint32_t arg1, int32_t arg2, int32_t arg3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

uint32_t * Qvm_Load(uint32_t arg1, int32_t arg2, int32_t arg3)
{
  char * cPtr1;
  uint32_t * uPtr2;
  uint32_t uVal3;
  int32_t iVal4;
  uint32_t uVal5;
  uint32_t * uPtr6;

  uVal3 = arg1;
  cPtr1 = (char *)Resource_Load(arg1,&arg1);
  if ((((cPtr1 != (char *)0x0) && (0x3b < arg1)) && (*cPtr1 == 'L')) &&
     (((cPtr1[1] == 'O' && (cPtr1[2] == 'O')) &&
      ((cPtr1[3] == 'P' && (*(int32_t *)(cPtr1 + 4) == 8)))))) {
    if (4 < *(int32_t *)(cPtr1 + 8)) {
      iVal4 = arg2;
      if (arg2 == 0) {
        iVal4 = *(int32_t *)(cPtr1 + 0x34);
      }
      if (arg3 == 0) {
        arg3 = *(int32_t *)(cPtr1 + 0x38);
      }
      if (iVal4 == 0) {
        iVal4 = 0x800;
      }
      if (arg3 == 0) {
        arg3 = 0x100;
      }
      uVal5 = iVal4 + 3U >> 2;
      uVal3 = (uVal5 + *(int32_t *)(cPtr1 + 0x14) * 2 + arg3) * 4 + 0x46c;
      uPtr2 = (uint32_t *)Mem_Alloc(uVal3,4);
      uPtr6 = uPtr2;
      for (uVal3 = uVal3 >> 2; uVal3 != 0; uVal3 = uVal3 - 1) {
        *uPtr6 = 0;
        uPtr6 = uPtr6 + 1;
      }
      for (iVal4 = 0; iVal4 != 0; iVal4 = iVal4 + -1) {
        *(uint8_t *)uPtr6 = 0;
        uPtr6 = (uint32_t *)((int32_t)uPtr6 + 1);
      }
      *uPtr2 = cPtr1 + *(int32_t *)(cPtr1 + 0x2c);
      uPtr6 = uPtr2 + 0x11b;
      uPtr2[1] = *(uint32_t *)(cPtr1 + 0x30);
      uPtr2[9] = uPtr6;
      uPtr2[0x11a] = cPtr1;
      uPtr6 = uPtr6 + uVal5;
      uPtr2[10] = uPtr6;
      *(uint8_t *)(uPtr2 + 0x9a) = 0;
      *(uint8_t *)(uPtr2 + 0x1a) = 0;
      uPtr2[0x18] = uPtr6 + arg3;
      iVal4 = *(int32_t *)(cPtr1 + 0x14);
      uPtr2[6] = uVal5;
      uPtr2[7] = arg3;
      uPtr2[2] = uVal5;
      uPtr2[0x19] = uPtr6 + arg3 + iVal4;
      uPtr2[3] = arg3;
      if (*(int32_t *)(cPtr1 + 0x14) != 0) {
        uPtr2[0x16] = cPtr1 + *(int32_t *)(cPtr1 + 0xc);
        uPtr2[0x17] = cPtr1 + *(int32_t *)(cPtr1 + 0x10);
        uPtr2[0x14] = *(uint32_t *)(cPtr1 + 0x14);
        uPtr2[0x15] = *(uint32_t *)(cPtr1 + 0x18);
      }
      if (*(int32_t *)(cPtr1 + 0x24) != 0) {
        uPtr2[0x10] = cPtr1 + *(int32_t *)(cPtr1 + 0x1c);
        uPtr2[0x11] = cPtr1 + *(int32_t *)(cPtr1 + 0x20);
        uPtr2[0xe] = *(uint32_t *)(cPtr1 + 0x24);
        uPtr2[0xf] = *(uint32_t *)(cPtr1 + 0x28);
      }
      return uPtr2;
    }
    Resource_Unload(uVal3);
  }
  return (uint32_t *)0x0;
}
