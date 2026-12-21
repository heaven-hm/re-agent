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
#define VK_CONTROL 0x11u
#define VK_MENU 0x12u
#define VK_PRIOR 0x21u
#define VK_NEXT 0x22u
#define VK_LEFT 0x25u
#define VK_UP 0x26u
#define VK_RIGHT 0x27u
#define VK_DOWN 0x28u

/* LPARAM bit layout: scan code in bits 16-22, E0-extended prefix in bit 24. */
#define LPARAM_SCAN_CODE_MASK 0x007F0000u
#define LPARAM_EXTENDED_FLAG 0x01000000u
#define DIK_EXTENDED 0x80u

#include "keyboard.h"

int Keyboard_VKToDIK(WPARAM wparamValue, LPARAM lparamValue)
{
  rt_native_method_enter(0x00490190u, "Keyboard_VKToDIK", 2u, (uint64_t)(uint32_t)(wparamValue), (uint64_t)(uint32_t)(lparamValue));
  uint32_t virtualKey = (uint32_t)(wparamValue);
  uint32_t lparam = (uint32_t)(lparamValue);
  uint32_t scanCode = (lparam & LPARAM_SCAN_CODE_MASK) >> 16;
  uint32_t extendedScanCode = scanCode;
  if ((lparam & LPARAM_EXTENDED_FLAG) != 0) {
    extendedScanCode |= DIK_EXTENDED;
  }

  switch (virtualKey) {
  case VK_CONTROL:
  case VK_MENU:
    /* Ctrl/Alt report the E0 prefix as DIK bit 7. */
    return (int)(extendedScanCode);
  case VK_PRIOR:
    return 0xC9;
  case VK_NEXT:
    return 0xD1;
  case VK_LEFT:
    return 0xCB;
  case VK_UP:
    return 0xC8;
  case VK_RIGHT:
    return 0xCD;
  case VK_DOWN:
    return 0xD0;
  default:
    return (int)(scanCode);
  }
}
