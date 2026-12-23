/*
 * Project I.G.I. (2000) - decompiled function 004B6380
 *
 * Name      : Resource_Unload
 * Module    : core
 * Signature : void Resource_Unload(const char * text)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void Resource_Unload(const char * text)
{
  int32_t name = (int32_t)igi_guest_addr((const void *)(text));
  int32_t intValue1;
  int32_t loaded;

  intValue1 = name;
  loaded = Resource_IsLoaded((const char *)(uintptr_t)(name), (Resource **)(uintptr_t)(&name));
  if (loaded == 0) {
    Error_Show((const char *)(uintptr_t)(string_Resource_Unload_Resource_s_0054711c), intValue1);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  if ((*((int32_t *)igi_ptr((uintptr_t)((name + 0x24)))) != 3) && (*((int32_t *)igi_ptr((uintptr_t)((name + 0x24)))) != 1)) {
    Resource_Free((Resource *)(uintptr_t)(name));
  }
  return;

}
