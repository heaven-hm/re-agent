/*
 * Project I.G.I. (2000) - decompiled function 004B0A10
 *
 * Name      : Regex_GetGroup
 * Module    : script
 * Signature : int Regex_GetGroup(char * text, int intValue, const char * src, int intValue3)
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

int Regex_GetGroup(char * text, int intValue, const char * src, int intValue3)
{
  uint8_t * out = (uint8_t *)igi_ptr((uintptr_t)(text));
  int32_t size = (int32_t)(intValue);
  int32_t source = (int32_t)igi_guest_addr((const void *)(src));
  int32_t group = (int32_t)(intValue3);
  int32_t intValue1;
  int32_t intValue2;

  if (group < globalData_009422e4) {
    if (size != 0) {
      intValue1 = 0;
      intValue2 = intValue1;
      if (0 < size + -1) {
        do {
          intValue2 = intValue1;
          if (*(int32_t *)(uintptr_t)(int64_t)((globalData_009422e0 + 4 + group * 8)) + -1 <= intValue1) break;
          intValue2 = intValue1 + 1;
          out[intValue1] = *(uint8_t *)(uintptr_t)(int64_t)((*(int32_t *)(globalData_009422e0 + group * 8) + intValue1 + source));
          intValue1 = intValue2;
        } while (intValue2 < size + -1);
      }
      out[intValue2] = 0;
      return (int)(1);
    }
  }
  else if (size != 0) {
    *out = 0;
  }
  return (int)(0);

}
