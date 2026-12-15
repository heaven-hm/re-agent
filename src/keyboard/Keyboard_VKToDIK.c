/*
 * Project I.G.I. (2000) - decompiled function 00490190
 *
 * Name      : Keyboard_VKToDIK
 * Module    : keyboard
 * Signature : uint32_t Keyboard_VKToDIK(uint32_t parameter1,uint32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "keyboard.h"

uint32_t Keyboard_VKToDIK(uint32_t parameter1,uint32_t parameter2)
{
  switch(parameter1) {
  case 0x11:
  case 0x12:
    return (int32_t)((int32_t)parameter2 >> 1 & 0x800000U | parameter2 & 0x7f0000) >> 0x10;
  default:
    return (int32_t)parameter2 >> 0x10 & 0x7f;
  case 0x21:
    return 0xc9;
  case 0x22:
    return 0xd1;
  case 0x25:
    return 0xcb;
  case 0x26:
    return 200;
  case 0x27:
    return 0xcd;
  case 0x28:
    return 0xd0;
  }
}
