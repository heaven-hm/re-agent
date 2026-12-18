/*
 * Project I.G.I. (2000) - decompiled function 004EE600
 *
 * Name      : ScreenGrab_ParamsChanged
 * Module    : render
 * Signature : void ScreenGrab_ParamsChanged(ScreenGrab * screenGrab)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void ScreenGrab_ParamsChanged(ScreenGrab * screenGrab)
{
  int32_t group = (int32_t)igi_guest_addr((const void *)(screenGrab));
  char * alloc;

  if (*(int32_t *)(group + 0x20) == 0) {
    alloc = (char *)Mem_Alloc(0xb,4);
    *(char **)(group + 0x20) = alloc;
    *(uint32_t *)alloc = igi_subpiece32((const void *)&(string_LOCAL_grab_0054dccc), 0);
    *(uint32_t *)(alloc + 4) = igi_subpiece32((const void *)&(string_LOCAL_grab_0054dccc), 4);
    *(uint16_t *)(alloc + 8) = igi_subpiece16((const void *)&(string_LOCAL_grab_0054dccc), 8);
    alloc[10] = string_LOCAL_grab_0054dccc[10];
  }
  if (*(char *)(group + 0x24) != '\0') {
    if (*(char *)(group + 0x25) == '\0') {
      globalData_0054dcbc = 100000;
      globalData_00a70c5b = 1;
    }
    if (*(char *)(group + 0x24) != '\0') {
      *(uint8_t *)(group + 0x25) = *(uint8_t *)(group + 0x24);
      return;
    }
  }
  globalData_00a70c5b = 0;
  *(uint8_t *)(group + 0x25) = *(uint8_t *)(group + 0x24);
  return;

}
