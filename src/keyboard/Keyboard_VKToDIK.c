/*
 * Project I.G.I. (2000) - decompiled function 00490190
 *
 * Name      : Keyboard_VKToDIK
 * Module    : keyboard
 * Signature : int Keyboard_VKToDIK(WPARAM wparamValue, LPARAM lparamValue)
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

int Keyboard_VKToDIK(WPARAM wparamValue, LPARAM lparamValue)
{
  rt_native_method_enter(0x00490190u, "Keyboard_VKToDIK", 2u, (uint64_t)(uint32_t)(wparamValue), (uint64_t)(uint32_t)(lparamValue));
  uint32_t virtualKey = (uint32_t)(wparamValue);
  uint32_t lparam = (uint32_t)(lparamValue);
  switch(virtualKey) {
  case 0x11:
  case 0x12:
    return (int)((int32_t)((int32_t)lparam >> 1 & 0x800000U | lparam & 0x7f0000) >> 0x10);
  default:
    return (int)((int32_t)lparam >> 0x10 & 0x7f);
  case 0x21:
    return (int)(0xc9);
  case 0x22:
    return (int)(0xd1);
  case 0x25:
    return (int)(0xcb);
  case 0x26:
    return (int)(200);
  case 0x27:
    return (int)(0xcd);
  case 0x28:
    return (int)(0xd0);
  }

}
