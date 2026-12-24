/*
 * Project I.G.I. (2000) - decompiled function 004B1A90
 *
 * Name      : File_FindLoaded
 * Module    : core
 * Signature : LoadedFile * File_FindLoaded(void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 *
 * 004B1A90 mov eax,[0x943970]      node = head (a guest address stored in the global)
 * 004B1A99 mov ecx,[eax]           next = node->[0]
 * 004B1A9B test ecx,ecx; je error   a head with no successor takes the error path even
 *                                   when its payload already matches
 * 004B1A9F cmp [eax+0x18],edx      compare the payload with arg0
 * 004B1AA4 mov eax,ecx; mov ecx,[ecx]   advance
 * 004B1ABC ret                      returns eax, the matching node address
 */
#include "core.h"

LoadedFile * File_FindLoaded(void * dataPtr)
{
  rt_native_method_enter(0x004B1A90u, "File_FindLoaded", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr))))));
  int32_t data = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr)))));
  uint32_t node;
  uint32_t next;

  node = globalData_00943970;
  next = *(uint32_t *)igi_ptr((uintptr_t)node);
  while( true ) {
    if (next == 0u) {
      Error_Show(((const char *)igi_ptr((uintptr_t)((string_No_files_loaded_at_address_p_00546f70)))), data);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    if (*(uint32_t *)igi_ptr((uintptr_t)(node + 0x18u)) == (uint32_t)data) break;
    node = next;
    next = *(uint32_t *)igi_ptr((uintptr_t)node);
  }
  return ((LoadedFile *)igi_ptr((uintptr_t)(igi_guest_ptr(node))));
}
