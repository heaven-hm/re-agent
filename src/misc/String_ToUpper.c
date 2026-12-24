/*
 * Project I.G.I. (2000) - decompiled function 004B5AF0
 *
 * Name      : String_ToUpper
 * Module    : misc
 * Signature : void String_ToUpper(char * dst, const char * src)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void String_ToUpper(char * dst, const char * src)
{
  rt_native_method_enter(0x004B5AF0u, "String_ToUpper", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dst))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((src))))));
  uint8_t * destination = (uint8_t *)igi_ptr((uintptr_t)(dst));
  char * source = (char *)igi_ptr((uintptr_t)(src));
  char charValue1;
  uint8_t uintValue2;

  charValue1 = *source;
  if (charValue1 == '\0') {
    *destination = 0;
    return;
  }
  do {
    uintValue2 = Crt_CharToUpper((int32_t)charValue1);
    *destination = uintValue2;
    charValue1 = source[1];
    destination = destination + 1;
    source = source + 1;
  } while (charValue1 != '\0');
  *destination = 0;
  return;

}
