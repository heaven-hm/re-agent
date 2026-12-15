/*
 * Project I.G.I. (2000) - decompiled function 004B59F0
 *
 * Name      : Resource_Create
 * Module    : core
 * Signature : uint32_t * Resource_Create(uint32_t arg1, uint32_t arg2, uint32_t *arg3, uint32_t arg4, uint32_t arg5, uint32_t *arg6)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t * Resource_Create(uint32_t arg1, uint32_t arg2, uint32_t *arg3, uint32_t arg4, uint32_t arg5, uint32_t *arg6)
{
  char * cPtr1;
  char * cPtr2;
  uint32_t uVal3;
  char cVal4;
  char cVal5;
  uint32_t * uPtr6;

  uPtr6 = (uint32_t *)(uintptr_t)(int64_t)((*(int32_t *)(globalData_00943e24 + globalData_00943e28 * 4) * globalData_00943e30 + globalData_00943e20));
  *(int32_t *)(uintptr_t)(int64_t)((globalData_00943e34 + (int32_t)uPtr6)) = globalData_00943e28;
  globalData_00943e28 = globalData_00943e28 + 1;
  cPtr1 = (char *)(uPtr6 + 0xe);
  String_ToUpper(cPtr1,arg1);
  cVal4 = *cPtr1;
  if (cVal4 != '\0') {
    cPtr2 = cPtr1;
    do {
      cVal5 = '/';
      if (cVal4 != '\\') {
        cVal5 = *cPtr2;
      }
      *cPtr2 = cVal5;
      cVal4 = cPtr2[1];
      cPtr2 = cPtr2 + 1;
    } while (cVal4 != '\0');
  }
  if (arg3 == (uint32_t *)0x0) {
    arg3 = uPtr6;
  }
  uPtr6[0xd] = arg3;
  uPtr6[10] = arg4;
  uPtr6[9] = arg5;
  uPtr6[0xc] = 1;
  uPtr6[0xb] = 0;
  uPtr6[0x8e] = arg2;
  uVal3 = Resource_Hash(cPtr1);
  uPtr6[8] = uVal3;
  uPtr6[1] = 0;
  *uPtr6 = 0;
  uPtr6[3] = 0;
  uPtr6[2] = 0;
  uPtr6[5] = uPtr6 + 6;
  uPtr6[7] = uPtr6 + 5;
  uPtr6[6] = 0;
  List_AddTail(&globalData_00943e38,uPtr6);
  uPtr6[4] = uPtr6;
  if (arg6 == (uint32_t *)0x0) {
    uPtr6[0x8f] = 0;
    uPtr6[0x90] = 0;
    return uPtr6;
  }
  uPtr6[0x8f] = *arg6;
  uPtr6[0x90] = arg6[1];
  return uPtr6;
}
