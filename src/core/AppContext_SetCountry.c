/*
 * Project I.G.I. (2000) - decompiled function 0048F300
 *
 * Name      : AppContext_SetCountry
 * Module    : core
 * Signature : void AppContext_SetCountry(const char * text)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void AppContext_SetCountry(const char * text)
{
  rt_native_method_enter(0x0048F300u, "AppContext_SetCountry", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((text))))));
  // Retail 0x0048F300-0x0048F328, 19 instructions and no branch:
  //   or ecx,-1; xor eax,eax; repne scasb       -- inline strlen over the argument
  //   not ecx; sub edi,ecx; mov esi,edi         -- back to the start of the string
  //   mov edi,0x5c8c20; shr ecx,2; rep movsd    -- dword copy into the country buffer
  //   mov ecx,eax; and ecx,3; rep movsb         -- the remaining 0-3 bytes
  // The length ecx carries includes the terminator, so strlen + 1 bytes are copied and
  // the destination stays a NUL-terminated string for AppContext_GetCountry,
  // AppContext_IsUSA and AppContext_Open.
  // The scan indexes the argument instead of walking a pointer local: the source gate
  // refuses a pointer-to-pointer copy, and an index keeps the arithmetic in 32 bits.
  char *country = (char *)igi_ptr((uintptr_t)(text));
  uint32_t lengthPlusOne = 0u;

  while (country[lengthPlusOne] != '\0') {
    lengthPlusOne = lengthPlusOne + 1u;
  }
  lengthPlusOne = lengthPlusOne + 1u;
  for (uint32_t copied = 0u; copied < lengthPlusOne; copied = copied + 1u) {
    char copiedByte = country[copied];
    *(char *)igi_ptr((uintptr_t)(0x005C8C20u + copied)) = copiedByte;
  }
  return;
}
