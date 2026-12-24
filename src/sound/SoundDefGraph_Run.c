/*
 * Project I.G.I. (2000) - decompiled function 004EA880
 *
 * Name      : SoundDefGraph_Run
 * Module    : sound
 * Signature : void SoundDefGraph_Run(SoundDefGraph * soundDefGraph)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void SoundDefGraph_Run(SoundDefGraph * soundDefGraph)
{
  rt_native_method_enter(0x004EA880u, "SoundDefGraph_Run", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((soundDefGraph))))));
  int32_t text = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((soundDefGraph)))));
  if (*((char *)igi_ptr((uintptr_t)((text + 0xd5)))) == '\0') {
    SoundDefGraph_Update(((SoundDefGraph *)igi_ptr((uintptr_t)((text)))));
    return;
  }
  Task_Delete(((Task *)igi_ptr((uintptr_t)(((Task *)0)))));
  return;

}
