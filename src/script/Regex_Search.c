/*
 * Project I.G.I. (2000) - decompiled function 004B07D0
 *
 * Name      : Regex_Search
 * Module    : script
 * Signature : int Regex_Search(int * intPtr, int * intPtr2, int * intPtr3, const char * str, RegexState * regexState, const char * text2, int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

int Regex_Search(int * intPtr, int * intPtr2, int * intPtr3, const char * str, RegexState * regexState, const char * text2, int intValue)
{
  int32_t * start = (int32_t *)igi_ptr((uintptr_t)(intPtr));
  uint32_t * end = (uint32_t *)igi_ptr((uintptr_t)(intPtr2));
  uint32_t groups = (uint32_t)igi_guest_addr((const void *)(intPtr3));
  char * text = (char *)igi_ptr((uintptr_t)(str));
  uint32_t prog = (uint32_t)igi_guest_addr((const void *)(regexState));
  uint32_t classes = (uint32_t)igi_guest_addr((const void *)(text2));
  uint32_t nocase = (uint32_t)(intValue);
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
      intValue3 = Regex_Run((int *)(uintptr_t)(&nocase), (int *)(uintptr_t)(groups), (const char *)(uintptr_t)(text + intValue5), (RegexState *)(uintptr_t)(prog), (const char *)(uintptr_t)(classes), (int)(uintValue2));
      if (intValue3 != 0) {
        if (start != (int32_t *)0x0) {
          *start = intValue5;
        }
        if (end != (uint32_t *)0x0) {
          *end = nocase;
        }
        return (int)(1);
      }
      intValue5 = intValue5 + 1;
    } while (intValue5 < (int32_t)(~uintValue4 - 1));
  }
  return (int)(0);

}
