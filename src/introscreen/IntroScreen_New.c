/*
 * Project I.G.I. (2000) - decompiled function 004154B0
 *
 * Name      : IntroScreen_New
 * Module    : introscreen
 * Signature : uint32_t IntroScreen_New(uint32_t arg1, int32_t arg2, uint32_t arg3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "introscreen.h"

uint32_t IntroScreen_New(uint32_t arg1, int32_t arg2, uint32_t arg3)
{
  int32_t iVal1;
  uint32_t inEDX;
  uint16_t uVal2;
  uint16_t extraOutVar;
  uint32_t local_c;
  uint8_t ** local_8;
  uint8_t local_4;

  uVal2 = (uint16_t)((uint32_t)inEDX >> 0x10);
  if (arg2 == 0) {
    iVal1 = AppContext_IsUSA();
    local_8 = &globalPointer_string_INTROSCREEN_eidos_avi_005393f8;
    if (iVal1 == 0) {
      local_8 = &globalPointer_string_INTROSCREEN_eidos_avi_005393e8;
    }
    local_c = 4;
    uVal2 = extraOutVar;
  }
  else {
    if (arg2 != 1) {
      Error_Show(string_Invalid_introscreen_mode_00539524);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    local_8 = &globalPointer_string_INTROSCREEN_outro_avi_00539408;
    local_c = 1;
  }
  local_4 = arg3;
  Task_New(arg1,((uint32_t)(((uint64_t)(uVal2) << 16) | ((uint64_t)(globalData_0057b198) & 0xFFFFULL))),&local_c);
  return;
}
