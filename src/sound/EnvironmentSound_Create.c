/*
 * Project I.G.I. (2000) - decompiled function 00436C60
 *
 * Name      : EnvironmentSound_Create
 * Module    : sound
 * Signature : void EnvironmentSound_Create(EnvSound * envSound)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void EnvironmentSound_Create(EnvSound * envSound)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(envSound));
  char charValue1;

  *(uint8_t *)(task + 0x20) = 0;
  *(uint8_t *)(task + 0x21) = 0;
  *(uint8_t *)(task + 0x22) = 0;
  *(uint8_t *)(task + 0x23) = 0;
  *(uint32_t *)(task + 0x24) = igi_subpiece32((const void *)&(string_rain_2_0053c0b8), 0);
  *(uint16_t *)(task + 0x28) = igi_subpiece16((const void *)&(string_rain_2_0053c0b8), 4);
  charValue1 = string_rain_2_0053c0b8[6];
  *(uint32_t *)(task + 0x38) = 0;
  *(char *)(task + 0x2a) = charValue1;
  EnvironmentSound_Reset((EnvSound *)(uintptr_t)(task));
  return;

}
