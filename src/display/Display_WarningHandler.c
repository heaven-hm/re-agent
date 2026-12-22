/*
 * Project I.G.I. (2000) - decompiled function 00491890
 *
 * Name      : Display_WarningHandler
 * Module    : display
 * Signature : void Display_WarningHandler(const char * text2)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "display.h"

void Display_WarningHandler(const char * text2)
{
  uint32_t text = (uint32_t)igi_guest_addr((const void *)(text2));
  int32_t intValue1;
  uint32_t * uintPtr2;
  uint32_t * uintPtr3;
  uint32_t stackBytes_11c [71];

  uintPtr2 = &globalData_00c28b40;
  uintPtr3 = stackBytes_11c;
  for (intValue1 = 0x47; intValue1 != 0; intValue1 = intValue1 + -1) {
    *uintPtr3 = *uintPtr2;
    uintPtr2 = uintPtr2 + 1;
    uintPtr3 = uintPtr3 + 1;
  }
  if (globalData_005ca02c != '\0') {
    Display_UnsetMode((DisplayMode *)(uintptr_t)(0));
  }
  App_MessageBox((const char *)(uintptr_t)(text));
  if (globalData_005ca02c != '\0') {
    Display_SetMode((DisplayMode *)(uintptr_t)(stackBytes_11c));
  }
  return;

}
