/*
 * Project I.G.I. (2000) - decompiled function 00436D10
 *
 * Name      : EnvironmentSound_Run
 * Module    : sound
 * Signature : void EnvironmentSound_Run(EnvSound * envSound)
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

void EnvironmentSound_Run(EnvSound * envSound)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(envSound));
  int32_t * ptrVal1;
  uint32_t uintValue2;
  uint32_t * uintPtr3;

  if (*(char *)(task + 0x21) != '\0') {
    EnvironmentSound_UpdateAmbient((EnvSound *)(uintptr_t)(task));
    EnvironmentSound_UpdateSurfaces((EnvSound *)(uintptr_t)(task));
  }
  if (*(char *)(task + 0x20) != '\0') {
    EnvironmentSound_UpdateEcho((EnvSound *)(uintptr_t)(task));
  }
  uintPtr3 = *(uint32_t **)(task + 8);
  if ((*uintPtr3 != 0) && (uintPtr3 != (uint32_t *)0x0)) {
    do {
      ptrVal1 = (int32_t *)*uintPtr3;
      if (ptrVal1 == (int32_t *)0x0) {
        uintValue2 = 0;
      }
      else {
        uintValue2 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uintValue2;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr3[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr3[7] * 4))(uintPtr3);
      }
      uintPtr3 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (uintPtr3 != (uint32_t *)0x0);
  }
  return;

}
