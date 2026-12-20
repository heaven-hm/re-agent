/*
 * Project I.G.I. (2000) - decompiled function 004E76E0
 *
 * Name      : TextWin_VPrintf
 * Module    : menu
 * Signature : uint32_t TextWin_VPrintf(uint32_t weight, uint32_t format, uint32_t argList)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

#define US_TEXT_FORMAT_BUFFER 0x00A5EA78u

uint32_t TextWin_VPrintf(uint32_t weight, uint32_t format, uint32_t argList)
{
  rt_native_method_enter(0x004E76E0u, "TextWin_VPrintf", 3u, (uint64_t)(uint32_t)(weight), (uint64_t)(uint32_t)(format), (uint64_t)(uint32_t)(argList));
  String_VFormat((uint32_t *)igi_ptr((uintptr_t)US_TEXT_FORMAT_BUFFER), format, argList);
  TextWin_Print(((TextWin *)igi_ptr((uintptr_t)((weight)))),
                ((char *)igi_ptr((uintptr_t)US_TEXT_FORMAT_BUFFER)));
  return 0;
}
