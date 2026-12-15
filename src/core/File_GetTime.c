/*
 * Project I.G.I. (2000) - decompiled function 004B1820
 *
 * Name      : File_GetTime
 * Module    : core
 * Signature : uint32_t File_GetTime(uint32_t parameter1,uint32_t parameter2)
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

uint32_t File_GetTime(uint32_t parameter1,uint32_t parameter2)
{
  char *codePointer1;
  char characterValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  int32_t integerValue5;
  char localValue_200;
  char acStack_1ff [511];

  integerValue5 = 0;
  while( true ) {
    integerValue5 = QFile_AliasResolve(&localValue_200,parameter2,integerValue5);
    integerValue3 = QFile_DeviceIndex(&localValue_200);
    integerValue4 = 0;
    characterValue2 = localValue_200;
    while ((characterValue2 != '\0' && (characterValue2 != ':'))) {
      codePointer1 = acStack_1ff + integerValue4;
      integerValue4 = integerValue4 + 1;
      characterValue2 = *codePointer1;
    }
    integerValue4 = (**(CodePointer **)(&globalData_009436f0 + integerValue3 * 0x8c))(integerValue3,parameter1,acStack_1ff + integerValue4);
    if (integerValue4 == 0) break;
    if (integerValue5 == 0) {
      return 0xffffffff;
    }
  }
  return 0;
}
