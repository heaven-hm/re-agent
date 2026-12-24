/*
 * Project I.G.I. (2000) - decompiled function 004C08C0
 *
 * Name      : QvmAsm_ParseHex
 * Module    : qtask
 * Signature : uint32_t QvmAsm_ParseHex(char * text)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

#define HEX_DIGIT_0 0x30
#define HEX_DIGIT_9 0x39
#define HEX_UPPER_A 0x41
#define HEX_UPPER_F 0x46
#define HEX_UPPER_BIAS 0x37
#define HEX_OTHER_BIAS 0x57

uint32_t QvmAsm_ParseHex(char * text)
{
  rt_native_method_enter(0x004C08C0u, "QvmAsm_ParseHex", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((text))))));
  uint32_t value = 0;

  /* Retail does not validate hex strictly: '0'-'9' and 'A'-'F' get their
   * usual bias, every other byte falls into the 0x57 branch (which is the
   * correct bias for 'a'-'f'). */
  for (char ch = *text; ch != '\0'; ch = *text) {
    int32_t digit = (int32_t)ch;
    uint32_t nibble;
    if (HEX_DIGIT_0 <= digit && digit <= HEX_DIGIT_9) {
      nibble = (uint32_t)(digit - HEX_DIGIT_0);
    }
    else if (HEX_UPPER_A <= digit && digit <= HEX_UPPER_F) {
      nibble = (uint32_t)(digit - HEX_UPPER_BIAS);
    }
    else {
      nibble = (uint32_t)(digit - HEX_OTHER_BIAS);
    }
    value = value << 4 | nibble;
    text++;
  }
  return value;
}
