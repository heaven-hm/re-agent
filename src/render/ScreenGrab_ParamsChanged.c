/*
 * Project I.G.I. (2000) - decompiled function 004EE600
 *
 * Name      : ScreenGrab_ParamsChanged
 * Module    : render
 * Signature : void ScreenGrab_ParamsChanged(ScreenGrab * screenGrab)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void ScreenGrab_ParamsChanged(ScreenGrab * screenGrab)
{
  rt_native_method_enter(0x004EE600u, "ScreenGrab_ParamsChanged", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((screenGrab))))));
  int32_t group = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((screenGrab)))));
  char * alloc;

  if (*((int32_t *)igi_ptr((uintptr_t)((group + 0x20)))) == 0) {
    alloc = ((char *)igi_ptr((uintptr_t)(Mem_Alloc(0xb,4))));
    *(uint32_t *)igi_ptr((uintptr_t)(group + 0x20)) = igi_guest_addr(alloc);
    *((uint32_t *)igi_ptr((uintptr_t)(alloc))) = *(((uint32_t *)igi_ptr((uintptr_t)((g_mem + 0x0054DCCCu)))));
    *((uint32_t *)igi_ptr((uintptr_t)((alloc + 4)))) = *(((uint32_t *)igi_ptr((uintptr_t)((g_mem + 0x0054DCD0u)))));
    *((uint16_t *)igi_ptr((uintptr_t)((alloc + 8)))) = *(((uint16_t *)igi_ptr((uintptr_t)((g_mem + 0x0054DCD4u)))));
    alloc[10] = string_LOCAL_grab_0054dccc[10];
  }
  if (*((char *)igi_ptr((uintptr_t)((group + 0x24)))) != '\0') {
    if (*((char *)igi_ptr((uintptr_t)((group + 0x25)))) == '\0') {
      globalData_0054dcbc = 100000;
      globalData_00a70c5b = 1;
    }
    if (*((char *)igi_ptr((uintptr_t)((group + 0x24)))) != '\0') {
      *((uint8_t *)igi_ptr((uintptr_t)((group + 0x25)))) = *((uint8_t *)igi_ptr((uintptr_t)((group + 0x24))));
      return;
    }
  }
  globalData_00a70c5b = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((group + 0x25)))) = *((uint8_t *)igi_ptr((uintptr_t)((group + 0x24))));
  return;

}
