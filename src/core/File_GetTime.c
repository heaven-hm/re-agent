/*
 * Project I.G.I. (2000) - decompiled function 004B1820
 *
 * Name      : File_GetTime
 * Module    : core
 * Signature : uint32_t File_GetTime(uint32_t arg1, uint32_t arg2)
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

uint32_t File_GetTime(uint32_t arg1, uint32_t arg2)
{
  char * cPtr1;
  char cVal2;
  int32_t iVal3;
  int32_t iVal4;
  int32_t iVal5;
  char local_200;
  char acStack_1ff [511];

  iVal5 = 0;
  while( true ) {
    iVal5 = QFile_AliasResolve(&local_200,arg2,iVal5);
    iVal3 = QFile_DeviceIndex(&local_200);
    iVal4 = 0;
    cVal2 = local_200;
    while ((cVal2 != '\0' && (cVal2 != ':'))) {
      cPtr1 = acStack_1ff + iVal4;
      iVal4 = iVal4 + 1;
      cVal2 = *cPtr1;
    }
    iVal4 = (**(CodePointer **)(&globalData_009436f0 + iVal3 * 0x8c))(iVal3,arg1,acStack_1ff + iVal4);
    if (iVal4 == 0) break;
    if (iVal5 == 0) {
      return 0xffffffff;
    }
  }
  return 0;
}
