/*
 * Project I.G.I. (2000) - decompiled function 004D63B0
 *
 * Name      : BoneObj_FadeSelectCB
 * Module    : anim
 * Signature : int BoneObj_FadeSelectCB(Fade * fade)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

int BoneObj_FadeSelectCB(Fade * fade)
{
  float * filePtr = (float *)igi_ptr((uintptr_t)(fade));
  float floatValue1;

  floatValue1 = *filePtr + 1.0;
  *filePtr = floatValue1;
  if (filePtr[1] <= floatValue1) {
    filePtr[2] = 0.0;
    return (int)(filePtr[3]);
  }
  filePtr[2] = 1.0 - floatValue1 / filePtr[1];
  return (int)(-NAN);

}
