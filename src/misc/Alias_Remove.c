/*
 * Project I.G.I. (2000) - decompiled function 004B13A0
 *
 * Name      : Alias_Remove
 * Module    : misc
 * Signature : void Alias_Remove(const char * arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"
#include "../us_guest_types.h"

void Alias_Remove(const char *name)
{
  rt_native_method_enter(0x004B13A0u, "Alias_Remove", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((name))))));
  GuestFileAlias *aliases = (GuestFileAlias *)igi_ptr((uintptr_t)US_FILE_ALIASES_BASE);
  int aliasIndex;

  for (aliasIndex = 0; aliasIndex < (int)US_FILE_ALIAS_MAX; aliasIndex++) {
    if (aliases[aliasIndex].device != 0 && strcmp(aliases[aliasIndex].name, name) == 0) {
      aliases[aliasIndex].device = 0;
      return;
    }
  }
}
