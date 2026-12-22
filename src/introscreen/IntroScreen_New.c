/*
 * Project I.G.I. (2000) - decompiled function 004154B0
 *
 * Name      : IntroScreen_New
 * Module    : introscreen
 * Signature : uint32_t IntroScreen_New(uint32_t parent, int32_t mode, uint32_t loop)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "introscreen.h"

uint32_t IntroScreen_New(uint32_t parent, int32_t mode, uint32_t loop)
{
  int32_t uSA;
  uint32_t inEDX;
  uint16_t uintValue2;
  uint16_t extraOutVar;
  uint32_t localVar_c;
  uint8_t ** localVar_8;
  uint8_t localVar_4;

  uintValue2 = (uint16_t)((uint32_t)inEDX >> 0x10);
  if (mode == 0) {
    uSA = AppContext_IsUSA();
    localVar_8 = &globalPointer_string_INTROSCREEN_eidos_avi_005393f8;
    if (uSA == 0) {
      localVar_8 = &globalPointer_string_INTROSCREEN_eidos_avi_005393e8;
    }
    localVar_c = 4;
    uintValue2 = extraOutVar;
  }
  else {
    if (mode != 1) {
      Error_Show((const char *)(uintptr_t)(string_Invalid_introscreen_mode_00539524));
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    localVar_8 = &globalPointer_string_INTROSCREEN_outro_avi_00539408;
    localVar_c = 1;
  }
  localVar_4 = loop;
  Task_New(parent,((uint32_t)(((uint64_t)(uintValue2) << 16) | ((uint64_t)(globalData_0057b198) & 0xFFFFULL))),&localVar_c);
  return 0;
}
