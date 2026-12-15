/*
 * Project I.G.I. (2000) - decompiled function 004215D0
 *
 * Name      : MenuButton_Run
 * Module    : menu
 * Signature : uint32_t MenuButton_Run(int32_t messageBox)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t MenuButton_Run(int32_t messageBox)
{
  MenuWindow_HitTest(messageBox,*((uint32_t *)igi_ptr((uintptr_t)((messageBox + 0x20)))),*((uint32_t *)igi_ptr((uintptr_t)((messageBox + 0x24)))),
                     *((uint32_t *)igi_ptr((uintptr_t)((messageBox + 0x28)))),*((uint32_t *)igi_ptr((uintptr_t)((messageBox + 0x2c)))),0,0);
  return 0;
}
