/*
 * Project I.G.I. (2000) - decompiled function 004B1A90
 *
 * Name      : File_FindLoaded
 * Module    : core
 * Signature : LoadedFile * File_FindLoaded(void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

LoadedFile * File_FindLoaded(void * dataPtr)
{
  int32_t data = (int32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t * uintPtr1;
  uint32_t * uintPtr2;
  uint32_t * uintPtr3;

  uintPtr3 = (uint32_t *)(*(uint32_t *)igi_ptr((uintptr_t)globalData_00943970));
  uintPtr2 = globalData_00943970;
  while( true ) {
    uintPtr1 = uintPtr3;
    if (uintPtr1 == (uint32_t *)0x0) {
      Error_Show((const char *)(uintptr_t)(string_No_files_loaded_at_address_p_00546f70), data);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    if (uintPtr2[6] == data) break;
    uintPtr3 = ((uint32_t *)igi_ptr((uintptr_t)(*uintPtr1)));
    uintPtr2 = uintPtr1;
  }
  return (LoadedFile *)igi_guest_ptr((uint32_t)(0));

}
