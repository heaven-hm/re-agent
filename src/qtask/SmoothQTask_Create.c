/*
 * Project I.G.I. (2000) - decompiled function 0051F140
 *
 * Name      : SmoothQTask_Create
 * Module    : qtask
 * Signature : void SmoothQTask_Create(SmoothQTask * smoothQTask)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

void SmoothQTask_Create(SmoothQTask * smoothQTask)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(smoothQTask));
  VarString_Init((VarString *)(uintptr_t)(task + 0xa8));
  *(uint32_t *)(task + 0x38) = 0x3f800000;
  *(uint32_t *)(task + 0x48) = 0x3f800000;
  *(uint32_t *)(task + 0x58) = 0x3f800000;
  *(uint32_t *)(task + 0x20) = 0;
  *(uint32_t *)(task + 0x28) = 0;
  *(uint32_t *)(task + 0x30) = 0;
  *(uint32_t *)(task + 0x60) = 0;
  *(uint32_t *)(task + 0x68) = 0;
  *(uint32_t *)(task + 0x88) = 0;
  *(uint32_t *)(task + 0x80) = 0;
  *(uint32_t *)(task + 0x70) = 0;
  *(uint32_t *)(task + 0x78) = 0;
  *(uint32_t *)(task + 0x90) = 0;
  *(uint32_t *)(task + 0x98) = 0;
  *(uint32_t *)(task + 0xa0) = 0;
  *(uint32_t *)(task + 0x24) = 0;
  *(uint32_t *)(task + 0x2c) = 0;
  *(uint32_t *)(task + 0x34) = 0;
  *(uint32_t *)(task + 0x3c) = 0;
  *(uint32_t *)(task + 0x40) = 0;
  *(uint32_t *)(task + 0x44) = 0;
  *(uint32_t *)(task + 0x4c) = 0;
  *(uint32_t *)(task + 0x50) = 0;
  *(uint32_t *)(task + 0x54) = 0;
  *(uint32_t *)(task + 0x5c) = 0;
  *(uint8_t *)(task + 0xf8) = 0;
  *(uint32_t *)(task + 100) = 0;
  *(uint32_t *)(task + 0x6c) = 0;
  *(uint32_t *)(task + 0x8c) = 0;
  *(uint32_t *)(task + 0x84) = 0;
  *(uint32_t *)(task + 0x74) = 0;
  *(uint32_t *)(task + 0x7c) = 0;
  *(uint32_t *)(task + 0x94) = 0;
  *(uint32_t *)(task + 0x9c) = 0x3ff00000;
  *(uint32_t *)(task + 0xa4) = 0x3ff00000;
  return;

}
