/*
 * Project I.G.I. (2000) - decompiled function 004898D0
 *
 * Name      : AIDetector_UpdateSlot
 * Module    : ai
 * Signature : uint32_t AIDetector_UpdateSlot(int32_t data, int32_t text, uint32_t position, uint32_t view, uint32_t self)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t AIDetector_UpdateSlot(int32_t data, int32_t text, uint32_t position, uint32_t view, uint32_t self)
{
  char charValue1;
  uint8_t visible;
  long double floatValue3;

  if (*(int32_t *)(text + 0x10) == 0) {
    charValue1 = AIView_Contains(view,position);
    if (charValue1 == '\0') {
      *(uint8_t *)(text + 0x28) = 0;
      *(uint8_t *)(text + 0x29) = 0;
    }
    else {
      *(uint8_t *)(text + 0x28) = 1;
    }
    *(int32_t *)(text + 0x10) = *(int32_t *)(data + 4) + 1;
  }
  if (*(char *)(text + 0x28) != '\0') {
    if (*(int32_t *)(text + 0x14) == 0) {
      visible = AIDetection_IsVisible(self,view,**(uint32_t **)(text + 8),position);
      *(uint8_t *)(text + 0x29) = visible;
      *(int32_t *)(text + 0x14) = *(int32_t *)(data + 8) + 1;
    }
    *(int32_t *)(text + 0x14) = *(int32_t *)(text + 0x14) + -1;
  }
  *(int32_t *)(text + 0x10) = *(int32_t *)(text + 0x10) + -1;
  floatValue3 = (long double)Vec3d_Distance(view,position);
  *(double *)(text + 0x20) = (double)floatValue3;
  return 0;
}
