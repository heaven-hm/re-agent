/*
 * Project I.G.I. (2000) - decompiled function 0046CEA0
 *
 * Name      : GunPickup_Run
 * Module    : weapon
 * Signature : void GunPickup_Run(GunPickup * gunPickup)
 * Evidence  : CFG gate PASS, structural score 0.889, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void GunPickup_Run(GunPickup * gunPickup)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(gunPickup));
  float floatValue1;
  double doubleValue2;
  uint32_t random;
  char * charPtr4;
  int32_t intValue5;
  long double radius;

  if (*(double *)(task + 0x100) < *(double *)(task + 0x118)) {
    *(uint32_t *)(task + 0x100) = *(uint32_t *)(task + 0x118);
    *(uint32_t *)(task + 0x104) = *(uint32_t *)(task + 0x11c);
    *(double *)(task + 0x120) = *(double *)(task + 0x120) * -0.5;
    random = Game_GetRandom();
    radius = (long double)Random_Float((Random *)(uintptr_t)(random));
    charPtr4 = string_weapondrop_01_0053fe04;
    if (radius <= (long double)0.5) {
      charPtr4 = string_weapondrop_02_0053fdf4;
    }
    random = Level_GetDynamic(charPtr4);
    intValue5 = Sound_Play(random);
    if (intValue5 != 0) {
      Sound_SetPos((Task *)(uintptr_t)(intValue5), (Vec3d *)(uintptr_t)(task + 0xf0));
    }
  }
  if (*(double *)(task + 0x100) <= *(double *)(task + 0x118)) {
    doubleValue2 = *(double *)(task + 0x120);
    if (*(double *)(task + 0x120) < 0.0) {
      doubleValue2 = -doubleValue2;
    }
    if (doubleValue2 < 409.6) {
      *(uint32_t *)(task + 0x120) = 0;
      *(uint32_t *)(task + 0x124) = 0;
      goto label_0046cf9f;
    }
  }
  *(double *)(task + 0x100) = *(double *)(task + 0x100) - *(double *)(task + 0x120);
  *(double *)(task + 0x120) = *(double *)(task + 0x120) + 44.60088888888889;
label_0046cf9f:
  if (*(float *)(task + 0x9c) <= *(float *)(task + 0xa0)) {
    floatValue1 = *(float *)(task + 0xa0);
  }
  else {
    floatValue1 = *(float *)(task + 0x9c);
  }
  if (*(float *)(task + 0x98) <= floatValue1) {
    if (*(float *)(task + 0x9c) <= *(float *)(task + 0xa0)) {
      floatValue1 = *(float *)(task + 0xa0);
    }
    else {
      floatValue1 = *(float *)(task + 0x9c);
    }
  }
  else {
    floatValue1 = *(float *)(task + 0x98);
  }
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(task + 0x6c));
  random = Game_GetWorld(task,task + 0xf0,(float)(radius * (long double)floatValue1));
  DynCube_Move(random);
  if (*(char *)(task + 0x129) != '\0') {
    Task_Delete((Task *)(uintptr_t)(task));
  }
  return;

}
