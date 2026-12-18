/*
 * Project I.G.I. (2000) - decompiled function 004E6CA0
 *
 * Name      : Sound_SetPitch
 * Module    : sound
 * Signature : void Sound_SetPitch(Task * task2, float floatValue)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void Sound_SetPitch(Task * task2, float floatValue)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(task2));
  uint32_t pitch = (uint32_t)(floatValue);
  (*(CodePointer *)(&globalData_00a96ae0)[(_globalData_00548818 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(task + 0x1c)])
            (task,&pitch);
  return;

}
