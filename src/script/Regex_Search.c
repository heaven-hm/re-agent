/*
 * Project I.G.I. (2000) - decompiled function 004B07D0
 *
 * Name      : Regex_Search
 * Module    : script
 * Signature : uint32_t Regex_Search(int32_t *parameter1,uint32_t *parameter2,uint32_t parameter3,char *parameter4, uint32_t parameter5,uint32_t parameter6,uint32_t parameter7)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

uint32_t Regex_Search(int32_t *parameter1,uint32_t *parameter2,uint32_t parameter3,char *parameter4, uint32_t parameter5,uint32_t parameter6,uint32_t parameter7)
{
  char characterValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  int32_t integerValue5;
  char *codePointer6;

  unsignedValue2 = parameter7;
  unsignedValue4 = 0xffffffff;
  codePointer6 = parameter4;
  do {
    if (unsignedValue4 == 0) break;
    unsignedValue4 = unsignedValue4 - 1;
    characterValue1 = *codePointer6;
    codePointer6 = codePointer6 + 1;
  } while (characterValue1 != '\0');
  integerValue5 = 0;
  if (0 < (int32_t)(~unsignedValue4 - 1)) {
    do {
      integerValue3 = Sys_AllocateMemory(&parameter7,parameter3,parameter4 + integerValue5,parameter5,parameter6,unsignedValue2);
      if (integerValue3 != 0) {
        if (parameter1 != (int32_t *)0x0) {
          *parameter1 = integerValue5;
        }
        if (parameter2 != (uint32_t *)0x0) {
          *parameter2 = parameter7;
        }
        return 1;
      }
      integerValue5 = integerValue5 + 1;
    } while (integerValue5 < (int32_t)(~unsignedValue4 - 1));
  }
  return 0;
}
