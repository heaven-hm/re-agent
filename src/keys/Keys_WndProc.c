/*
 * Project I.G.I. (2000) - decompiled function 0048A730
 *
 * Name      : Keys_WndProc
 * Module    : keys
 * Signature : uint32_t Keys_WndProc(uint32_t hwnd, int32_t message, int32_t key)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "keys.h"

uint32_t Keys_WndProc(uint32_t hwnd, int32_t message, int32_t key)
{
  if (message == 0x100) {
    switch(igi_float_bits(key)) {
    case 1090519040u:
      Keys_Push(0xfffffffb);
      return 1;
    case 1091567616u:
      Keys_Push(0xfffffff5);
      return 1;
    case 0xd:
      Keys_Push(0xfffffff9);
      return 1;
    case 0x1b:
      Keys_Push(0xfffffff8);
      break;
    case 0x23:
      Keys_Push(0xfffffff6);
      return 1;
    case 0x24:
      Keys_Push(0xfffffff7);
      return 1;
    case 0x25:
      Keys_Push(0xffffffff);
      return 1;
    case 0x26:
      Keys_Push(0xfffffffd);
      return 1;
    case 0x27:
      Keys_Push(0xfffffffe);
      return 1;
    case 0x28:
      Keys_Push(0xfffffffc);
      return 1;
    case 0x2e:
      Keys_Push(0xfffffffa);
      return 1;
    }
  }
  else if ((((message == 0x102) && (key != 8)) && (key != 0xd)) && (key != 0x1b)) {
    Keys_Push(key);
    return 1;
  }
  return 1;
}
