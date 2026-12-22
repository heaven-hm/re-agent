/*
 * Project I.G.I. (2000) - decompiled function 004868A0
 *
 * Name      : StatusMessages_Load
 * Module    : menu
 * Signature : void StatusMessages_Load(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void StatusMessages_Load(void)
{
  rt_native_method_enter(0x004868A0u, "StatusMessages_Load", 0u);
  globalData_005c8a40 = Resource_Load(string_LANGUAGE_messages_res_00540b44,0);
  return;

}
