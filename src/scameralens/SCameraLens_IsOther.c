/*
 * Project I.G.I. (2000) - decompiled function 004423C0
 *
 * Name      : SCameraLens_IsOther
 * Module    : scameralens
 * Signature : void SCameraLens_IsOther(SCameraLens * sCameraLens, char * text)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
/* SCameraLens.camera: the SCamera pointer the text words are compared against. */
#define SCAMERA_LENS_CAMERA_OFFSET 0x25D0

#include "scameralens.h"

void SCameraLens_IsOther(SCameraLens * sCameraLens, char * text)
{
  rt_native_method_enter(0x004423C0u, "SCameraLens_IsOther", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((sCameraLens))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((text))))));
  int32_t *textWords = (int32_t *)igi_ptr((uintptr_t)(text));
  int32_t camera = *((int32_t *)igi_ptr((uintptr_t)((uint32_t)sCameraLens + SCAMERA_LENS_CAMERA_OFFSET)));
  uint8_t *result = (uint8_t *)igi_ptr((uintptr_t)(text));

  if (textWords[2] == camera || textWords[3] == camera) {
    *result = 0;
    return;
  }
  *result = 1;
}
