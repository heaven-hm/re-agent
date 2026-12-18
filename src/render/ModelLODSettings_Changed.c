/*
 * Project I.G.I. (2000) - decompiled function 004EDB60
 *
 * Name      : ModelLODSettings_Changed
 * Module    : render
 * Signature : void ModelLODSettings_Changed(ModelLODSettings * modelLODSettings)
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

void ModelLODSettings_Changed(ModelLODSettings * modelLODSettings)
{
  int32_t text = (int32_t)igi_guest_addr((const void *)(modelLODSettings));
  float floatValue1;
  float * floatPtr2;
  int32_t find;
  float * floatPtr4;
  int32_t intValue5;

  find = 0;
  floatPtr2 = (float *)(text + 0x30);
  floatPtr4 = floatPtr2;
  do {
    if ((find != 0) && (*floatPtr4 < floatPtr4[-1])) {
      *floatPtr4 = floatPtr4[-1];
    }
    find = find + 1;
    floatPtr4 = floatPtr4 + 1;
  } while (find < 5);
  find = VirModel_Find((const char *)(uintptr_t)(text + 0x20));
  if (find != 0) {
    *(uint32_t *)(find + 0x24) = 1;
    intValue5 = 5;
    floatPtr4 = (float *)(find + 0x28);
    do {
      floatValue1 = *floatPtr2;
      floatPtr2 = floatPtr2 + 1;
      intValue5 = intValue5 + -1;
      *floatPtr4 = floatValue1 * 4096.0;
      floatPtr4 = floatPtr4 + 1;
    } while (intValue5 != 0);
  }
  return;

}
