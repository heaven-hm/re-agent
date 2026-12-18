/*
 * Project I.G.I. (2000) - decompiled function 004A28B0
 *
 * Name      : BandFilter_SetFont
 * Module    : fx
 * Signature : void BandFilter_SetFont(const char * text, float floatValue, float floatValue2, float floatValue3, float floatValue4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void BandFilter_SetFont(const char * text, float floatValue, float floatValue2, float floatValue3, float floatValue4)
{
  uint32_t font = (uint32_t)igi_guest_addr((const void *)(text));
  uint32_t valueA = (uint32_t)(floatValue);
  uint32_t valueB = (uint32_t)(floatValue2);
  uint32_t count = (uint32_t)(floatValue3);
  uint32_t distance = (uint32_t)(floatValue4);
  globalData_00935c04 = font;
  _globalData_0093603c = valueA;
  _globalData_00936040 = valueB;
  _globalData_00936044 = count;
  _globalData_00936048 = distance;
  return;

}
