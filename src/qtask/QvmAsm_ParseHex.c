/*
 * Project I.G.I. (2000) - decompiled function 004C08C0
 *
 * Name      : QvmAsm_ParseHex
 * Module    : qtask
 * Signature : uint32_t QvmAsm_ParseHex(char * text)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

uint32_t QvmAsm_ParseHex(char * text)
{
  rt_native_method_enter(0x004C08C0u, "QvmAsm_ParseHex", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(text)));
  char * charPtr1;
  char charValue2;
  uint32_t uintValue3;
  int32_t intValue4;
  uint32_t uintValue5;

  uintValue3 = 0;
  charValue2 = *text;
  while (charValue2 != '\0') {
    intValue4 = (int32_t)charValue2;
    if ((intValue4 < 0x30) || (0x39 < intValue4)) {
      if ((intValue4 < 0x41) || (0x46 < intValue4)) {
        uintValue5 = intValue4 - 0x57;
      }
      else {
        uintValue5 = intValue4 - 0x37;
      }
    }
    else {
      uintValue5 = intValue4 - 0x30;
    }
    uintValue3 = uintValue3 << 4 | uintValue5;
    charPtr1 = text + 1;
    text = text + 1;
    charValue2 = *charPtr1;
  }
  return uintValue3;
}
