/*
 * Project I.G.I. (2000) - decompiled function 00490340
 *
 * Name      : Keyboard_SetPresent
 * Module    : keyboard
 * Signature : void Keyboard_SetPresent(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "keyboard.h"

void Keyboard_SetPresent(void)
{
  rt_native_method_enter(0x00490340u, "Keyboard_SetPresent", 0u);
  globalData_00c28c61 = 1;
  return;

}
