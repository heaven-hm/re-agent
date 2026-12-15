/*
 * Project I.G.I. (2000) - decompiled function 004B0A80
 *
 * Name      : Regex_Substitute
 * Module    : script
 * Signature : uint32_t Regex_Substitute(char * out, int32_t size, char * tmpl, uint32_t source)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

uint32_t Regex_Substitute(char * out, int32_t size, char * tmpl, uint32_t source)
{
  char charValue1;
  int32_t intValue2;
  uint32_t uintValue3;
  char * charPtr4;

  intValue2 = 0;
  if (size + -1 < 1) {
    *out = '\0';
    return 0;
  }
  do {
    charValue1 = *tmpl;
    if (charValue1 == '\0') break;
    if (charValue1 == '/') {
      charValue1 = tmpl[1];
      tmpl = tmpl + 1;
      if ((charValue1 < '0') || ('9' < charValue1)) goto label_004b0ad9;
      Regex_GetGroup(out + intValue2,size - intValue2,source,charValue1 + -0x30);
      uintValue3 = 0xffffffff;
      charPtr4 = out;
      do {
        if (uintValue3 == 0) break;
        uintValue3 = uintValue3 - 1;
        charValue1 = *charPtr4;
        charPtr4 = charPtr4 + 1;
      } while (charValue1 != '\0');
      intValue2 = ~uintValue3 - 1;
    }
    else {
label_004b0ad9:
      out[intValue2] = charValue1;
      intValue2 = intValue2 + 1;
    }
    tmpl = tmpl + 1;
  } while (intValue2 < size + -1);
  out[intValue2] = '\0';
  return 0;
}
