/*
 * Project I.G.I. (2000) - decompiled function 00405850
 *
 * Name      : Config_Read
 * Module    : config
 * Signature : void Config_Read(const char * text)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "config.h"

void Config_Read(const char * text)
{
  rt_native_method_enter(0x00405850u, "Config_Read", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((text))))));
  uint32_t path = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((text)))));
  int32_t intValue1;

  intValue1 = Script_Load(((const char *)igi_ptr((uintptr_t)((path)))));
  if (intValue1 == 0) {
    Config_ResetProfiles();
    Config_AddMissingKeys();
    Config_FixDisplayModes();
    Config_Apply();
    return;
  }
  Script_Run(((Script *)igi_ptr((uintptr_t)((intValue1)))));
  Script_Free(((Script *)igi_ptr((uintptr_t)((intValue1)))));
  Config_AddMissingKeys();
  Config_FixDisplayModes();
  Config_Apply();
  return;

}
