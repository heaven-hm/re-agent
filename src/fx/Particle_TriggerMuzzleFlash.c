/*
 * Project I.G.I. (2000) - decompiled function 005304B0
 *
 * Name      : Particle_TriggerMuzzleFlash
 * Module    : fx
 * Signature : void Particle_TriggerMuzzleFlash(int32_t parameter1,uint32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void Particle_TriggerMuzzleFlash(int32_t parameter1,uint32_t parameter2)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;

  integerValue1 = parameter1 + (int16_t)parameter2 * 6;
  if (*(int16_t *)(parameter1 + (int16_t)parameter2 * 6) != 0) {
    if (*(int16_t *)(integerValue1 + 4) == 0) {
      Particle_RenderTrails(parameter1,parameter2,*(uint16_t *)(integerValue1 + 2));
      return;
    }
    if (*(int16_t *)(integerValue1 + 2) == 0) {
      Particle_RenderTrails(parameter1,parameter2,*(int16_t *)(integerValue1 + 4));
      return;
    }
    unsignedValue2 = Particle_ResetEmitters(parameter1,parameter2);
    Particle_TriggerMuzzleFlash(parameter1,unsignedValue2);
    Particle_FadeParticles(parameter1,parameter2,unsignedValue2);
  }
  return;
}
