/*
 * Project I.G.I. (2000) - decompiled function 004AFF90
 *
 * Name      : Regex_InitClasses
 * Module    : script
 * Signature : uint32_t Regex_InitClasses(uint32_t * classes, uint32_t * count)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

uint32_t Regex_InitClasses(uint32_t * classes, uint32_t * count)
{
  int32_t intValue1;

  for (intValue1 = 0x40; intValue1 != 0; intValue1 = intValue1 + -1) {
    *classes = 0x1010101;
    classes = classes + 1;
  }
  *count = 1;
  return 0;
}
