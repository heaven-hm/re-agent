/*
 * Project I.G.I. (2000) - decompiled function 004B09C0
 *
 * Name      : Wildcard_Find
 * Module    : misc
 * Signature : int Wildcard_Find(int * intPtr, int * intPtr2, int * intPtr3, const char * text2, const char * str, int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

extern uint32_t scratch_alloc(uint32_t size, uint32_t align);

int Wildcard_Find(int * intPtr, int * intPtr2, int * intPtr3, const char * text2, const char * str, int intValue)
{
  rt_native_method_enter(0x004B09C0u, "Wildcard_Find", 6u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(intPtr)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(intPtr2)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(intPtr3)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(text2)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(str)), (uint64_t)(uint32_t)(intValue));
  rt_native_method_enter(0x004B09C0u, "Wildcard_Find", 6u,
                         (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((intPtr))))),
                         (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((intPtr2))))),
                         (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((intPtr3))))),
                         (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((text2))))),
                         (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((str))))),
                         (uint64_t)(uint32_t)(intValue));
  uint32_t start = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((intPtr)))));
  uint32_t end = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((intPtr2)))));
  uint32_t groups = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((intPtr3)))));
  uint32_t wildcard = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((text2)))));
  uint32_t text = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((str)))));
  uint32_t nocase = (uint32_t)(intValue);
  uint32_t regexBuffer;

  /* Retail builds the regex text in a 512-byte local frame buffer (`sub esp,0x200`);
     Wildcard_ToRegex fills it and Regex_Find reads it, so the buffer lives in guest scratch. */
  regexBuffer = scratch_alloc(512, 4);
  Wildcard_ToRegex((char *)igi_ptr((uintptr_t)regexBuffer), (const char *)igi_ptr((uintptr_t)wildcard));
  /* Retail returns whatever Regex_Find leaves in eax; the decompiled body discarded it. */
  return Regex_Find((int *)igi_ptr((uintptr_t)start), (int *)igi_ptr((uintptr_t)end),
                    (int *)igi_ptr((uintptr_t)groups), (const char *)igi_ptr((uintptr_t)regexBuffer),
                    (const char *)igi_ptr((uintptr_t)text), (int)(nocase));
}
