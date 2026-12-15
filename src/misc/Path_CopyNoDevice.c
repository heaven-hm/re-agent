/*
 * Project I.G.I. (2000) - decompiled function 004B1E00
 *
 * Name      : Path_CopyNoDevice
 * Module    : misc
 * Signature : char * Path_CopyNoDevice(char *parameter1,size_t parameter2,char *parameter3)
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

char * Path_CopyNoDevice(char *parameter1,size_t parameter2,char *parameter3)
{
  char characterValue1;
  int32_t integerValue2;

  integerValue2 = 0;
  characterValue1 = *parameter3;
  while( true ) {
    if (characterValue1 == '\0') {
      if (parameter1 != (char *)0x0) {
        Unresolved_004A5500(parameter1,parameter3,parameter2);
        parameter1[parameter2 - 1] = '\0';
      }
      return parameter3;
    }
    if (characterValue1 == ':') break;
    characterValue1 = parameter3[integerValue2 + 1];
    integerValue2 = integerValue2 + 1;
  }
  if (parameter1 != (char *)0x0) {
    Unresolved_004A5500(parameter1,parameter3 + integerValue2 + 1,parameter2);
    parameter1[parameter2 - 1] = '\0';
  }
  return parameter3 + integerValue2 + 1;
}
