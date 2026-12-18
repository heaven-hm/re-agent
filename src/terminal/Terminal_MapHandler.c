/*
 * Project I.G.I. (2000) - decompiled function 00443DC0
 *
 * Name      : Terminal_MapHandler
 * Module    : terminal
 * Signature : void Terminal_MapHandler(RigidDynCubeObj * rigidDynCubeObj, char * text)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "terminal.h"

void Terminal_MapHandler(RigidDynCubeObj * rigidDynCubeObj, char * text)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(rigidDynCubeObj));
  int32_t arg = (int32_t)igi_guest_addr((const void *)(text));
  float floatValue1;
  long double radius;

  *(int32_t *)(arg + 0xc) = object + 0x20;
  *(int32_t *)(arg + 0x10) = object + 0x70;
  if (*(float *)(object + 0x9c) <= *(float *)(object + 0xa0)) {
    floatValue1 = *(float *)(object + 0xa0);
  }
  else {
    floatValue1 = *(float *)(object + 0x9c);
  }
  if (*(float *)(object + 0x98) <= floatValue1) {
    if (*(float *)(object + 0x9c) <= *(float *)(object + 0xa0)) {
      floatValue1 = *(float *)(object + 0xa0);
    }
    else {
      floatValue1 = *(float *)(object + 0x9c);
    }
  }
  else {
    floatValue1 = *(float *)(object + 0x98);
  }
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(object + 0x6c));
  *(float *)(arg + 0x14) = (float)(radius * (long double)floatValue1);
  ComputerObject_DrawSprite((MapQuery *)(uintptr_t)(arg));
  ComputerObject_DrawMarker((MapQuery *)(uintptr_t)(arg));
  ComputerObject_DrawText((MapQuery *)(uintptr_t)(arg));
  return;

}
