/*
 * Project I.G.I. (2000) - decompiled function 00483D80
 *
 * Name      : HumanCamera_DeathCameraControlInput
 * Module    : human
 * Signature : void HumanCamera_DeathCameraControlInput(HumanCamera * humanCamera)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanCamera_DeathCameraControlInput(HumanCamera * humanCamera)
{
  int32_t count = (int32_t)igi_guest_addr((const void *)(humanCamera));
  float floatValue1;
  int32_t killer;

  killer = HumanCamera_HasKiller((HumanCamera *)(uintptr_t)(count));
  if ((killer == 0) || ((*(uint8_t *)(count + 0x124) & 1) == 0)) {
    if (*(float *)(count + 0x114) <= *(float *)(count + 0x110)) {
      if ((*(float *)(count + 0x114) < *(float *)(count + 0x110)) &&
         (floatValue1 = *(float *)(count + 0x110) - 341.33334, *(float *)(count + 0x110) = floatValue1,
         floatValue1 < *(float *)(count + 0x114))) {
        *(uint32_t *)(count + 0x110) = *(uint32_t *)(count + 0x114);
      }
    }
    else {
      floatValue1 = *(float *)(count + 0x110) + 341.33334;
      *(float *)(count + 0x110) = floatValue1;
      if (*(float *)(count + 0x114) < floatValue1) {
        *(uint32_t *)(count + 0x110) = *(uint32_t *)(count + 0x114);
      }
    }
    killer = Game_CheatKeyDown((int)(0x49));
    if (killer != 0) {
      *(float *)(count + 0x114) = *(float *)(count + 0x114) - 512.0;
    }
    killer = Game_CheatKeyDown((int)(0x51));
    if (killer != 0) {
      *(float *)(count + 0x114) = *(float *)(count + 0x114) + 512.0;
    }
    HumanCamera_DeathCameraCollide((HumanCamera *)(uintptr_t)(count), (float)(globalData_00bc20f8 * 0.69813174), (float)(globalData_00bc20f4 * 0.69813174));
    if (*(float *)(count + 0x108) < -1.3089969) {
      *(uint32_t *)(count + 0x108) = 0xbfa78d36;
      return;
    }
    if (1.3089969 < *(float *)(count + 0x108)) {
      *(uint32_t *)(count + 0x108) = 0x3fa78d36;
    }
  }
  return;

}
