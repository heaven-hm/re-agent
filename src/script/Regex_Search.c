/*
 * Project I.G.I. (2000) - decompiled function 004B07D0
 *
 * Name      : Regex_Search
 * Module    : script
 * Signature : uint32_t Regex_Search(int32_t * start, uint32_t * end, uint32_t groups, char * text, uint32_t prog, uint32_t classes, uint32_t nocase)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

uint32_t Regex_Search(int32_t * start, uint32_t * end, uint32_t groups, char * text, uint32_t prog, uint32_t classes, uint32_t nocase)
{
  char charValue1;
  uint32_t uintValue2;
  int32_t intValue3;
  uint32_t uintValue4;
  int32_t intValue5;
  char * charPtr6;

  uintValue2 = nocase;
  uintValue4 = 0xffffffff;
  charPtr6 = text;
  do {
    if (uintValue4 == 0) break;
    uintValue4 = uintValue4 - 1;
    charValue1 = *charPtr6;
    charPtr6 = charPtr6 + 1;
  } while (charValue1 != '\0');
  intValue5 = 0;
  if (0 < (int32_t)(~uintValue4 - 1)) {
    do {
      intValue3 = Regex_Run(&nocase,groups,text + intValue5,prog,classes,uintValue2);
      if (intValue3 != 0) {
        if (start != (int32_t *)0x0) {
          *start = intValue5;
        }
        if (end != (uint32_t *)0x0) {
          *end = nocase;
        }
        return 1;
      }
      intValue5 = intValue5 + 1;
    } while (intValue5 < (int32_t)(~uintValue4 - 1));
  }
  return 0;
}
