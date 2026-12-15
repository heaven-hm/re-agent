/*
 * Project I.G.I. (2000) - decompiled function 004F3390
 *
 * Name      : EditRigidObj_New
 * Module    : editrigidobj
 * Signature : int32_t EditRigidObj_New(uint32_t arg1, char *arg2, uint32_t *arg3, uint32_t *arg4, uint32_t *arg5, uint32_t *arg6)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "editrigidobj.h"

int32_t EditRigidObj_New(uint32_t arg1, char *arg2, uint32_t *arg3, uint32_t *arg4, uint32_t *arg5, uint32_t *arg6)
{
  char cVal1;
  int32_t iVal2;
  int32_t iVal3;
  uint32_t uVal4;
  uint32_t uVal5;
  char * cPtr6;
  uint32_t * uPtr7;
  char * cPtr8;

  iVal2 = Task_New(arg1,globalData_0054e1ac,0);
  uPtr7 = (uint32_t *)(iVal2 + 0xf0);
  for (iVal3 = 6; iVal3 != 0; iVal3 = iVal3 + -1) {
    *uPtr7 = *arg3;
    arg3 = arg3 + 1;
    uPtr7 = uPtr7 + 1;
  }
  uPtr7 = (uint32_t *)(iVal2 + 0x108);
  for (iVal3 = 10; iVal3 != 0; iVal3 = iVal3 + -1) {
    *uPtr7 = *arg4;
    arg4 = arg4 + 1;
    uPtr7 = uPtr7 + 1;
  }
  uVal4 = 0xffffffff;
  do {
    cPtr6 = arg2;
    if (uVal4 == 0) break;
    uVal4 = uVal4 - 1;
    cPtr6 = arg2 + 1;
    cVal1 = *arg2;
    arg2 = cPtr6;
  } while (cVal1 != '\0');
  uVal4 = ~uVal4;
  cPtr6 = cPtr6 + -uVal4;
  cPtr8 = (char *)(iVal2 + 0x130);
  for (uVal5 = uVal4 >> 2; uVal5 != 0; uVal5 = uVal5 - 1) {
    *(uint32_t *)cPtr8 = *(uint32_t *)cPtr6;
    cPtr6 = cPtr6 + 4;
    cPtr8 = cPtr8 + 4;
  }
  for (uVal4 = uVal4 & 3; uVal4 != 0; uVal4 = uVal4 - 1) {
    *cPtr8 = *cPtr6;
    cPtr6 = cPtr6 + 1;
    cPtr8 = cPtr8 + 1;
  }
  *(uint32_t *)(iVal2 + 0x140) = *arg5;
  *(uint32_t *)(iVal2 + 0x144) = arg5[1];
  *(uint32_t *)(iVal2 + 0x148) = arg5[2];
  *(uint32_t *)(iVal2 + 0x14c) = *arg6;
  *(uint32_t *)(iVal2 + 0x150) = arg6[1];
  *(uint32_t *)(iVal2 + 0x154) = arg6[2];
  EditRigidObj_ParamsChanged(iVal2,0);
  return iVal2;
}
