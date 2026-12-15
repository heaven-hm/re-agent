/*
 * Project I.G.I. (2000) - decompiled function 004B1E90
 *
 * Name      : Path_GetExtension
 * Module    : misc
 * Signature : char * Path_GetExtension(char *parameter1,int32_t parameter2,char *parameter3)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

char * Path_GetExtension(char *parameter1,int32_t parameter2,char *parameter3)
{
  char characterValue1;
  uint32_t unsignedValue2;
  char *codePointer3;

  unsignedValue2 = 0xffffffff;
  codePointer3 = parameter3;
  do {
    if (unsignedValue2 == 0) break;
    unsignedValue2 = unsignedValue2 - 1;
    characterValue1 = *codePointer3;
    codePointer3 = codePointer3 + 1;
  } while (characterValue1 != '\0');
  unsignedValue2 = ~unsignedValue2;
  do {
    unsignedValue2 = unsignedValue2 - 1;
    if (unsignedValue2 == 0) break;
  } while (parameter3[unsignedValue2] != '.');
  parameter3 = parameter3 + unsignedValue2;
  if (parameter1 == (char *)0x0) {
    return parameter3;
  }
  Unresolved_004A5500(parameter1,parameter3,parameter2 - 1);
  parameter1[parameter2 + -1] = '\0';
  return parameter3;
}
