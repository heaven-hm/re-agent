/*
 * Project I.G.I. (2000) - decompiled function 0042E5A0
 *
 * Name      : Car_UpdateExplosion
 * Module    : vehicle
 * Signature : void Car_UpdateExplosion(Car * car)
 * Evidence  : CFG gate PASS, structural score 0.909, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Car_UpdateExplosion(Car * car)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(car));
  float floatValue1;
  int32_t intValue2;
  uint32_t random;
  uint32_t * uintPtr4;
  long double radius;
  float world;
  int32_t localVar_2c;
  int32_t localVar_28;
  int32_t localVar_24;
  double localVar_20;
  double localVar_18;
  double localVar_10;

  if (*(char *)(object + 0x91c) != '\0') {
    if (*(float *)(object + 0x9c) <= *(float *)(object + 0xa0)) {
      floatValue1 = *(float *)(object + 0xa0);
    }
    else {
      floatValue1 = *(float *)(object + 0x9c);
    }
    if (*(float *)(object + 0x98) <= floatValue1) {
      if (*(float *)(object + 0x9c) <= *(float *)(object + 0xa0)) {
        world = *(float *)(object + 0xa0);
      }
      else {
        world = *(float *)(object + 0x9c);
      }
    }
    else {
      world = *(float *)(object + 0x98);
    }
    radius = (long double)VirModel_GetRadius(*(uint32_t *)(object + 0x6c));
    intValue2 = *(int32_t *)(*(int32_t *)(object + 0x1b4) + 0x2d4);
    floatValue1 = *(float *)(intValue2 + 0x2ac);
    world = (float)(radius * (long double)world);
    if (*(int32_t *)(object + 0x920) == -1) {
      if (floatValue1 == 0.0) {
        Explosion_Spawn(object + 0x20,1,0,0x3f800000,world * 0.25,world * 0.05,world * 0.005,
                     3,1,0,string_1009_01_1_0053bc88,string_explo_03_l_0053bc94,0x15,2,0x47c80000,0);
        *(uint32_t *)(object + 0x920) = 10;
        return;
      }
      if (0 < (int32_t)floatValue1) {
        uintPtr4 = (uint32_t *)(intValue2 + 0x284);
        world = floatValue1;
        do {
          random = Game_GetRandom();
          random = Random_Int(random);
          Model_GetPoint((int *)(uintptr_t)(&localVar_20), (ModelTask *)(uintptr_t)(object), (int)(*uintPtr4));
          localVar_20 = localVar_20 + *(double *)(object + 0x20);
          localVar_18 = localVar_18 + *(double *)(object + 0x28);
          localVar_10 = localVar_10 + *(double *)(object + 0x30);
          Explosion_Spawn(&localVar_20,1,random,0x3f800000,0x46400000,0x45400000,0x45400000,3,2,0,
                       string_1009_01_1_0053bc88,string_explo_03_l_0053bc94,0x15,2,0x47c80000,0);
          uintPtr4 = uintPtr4 + 1;
          world = (float)((int32_t)world + -1);
        } while (world != 0.0);
      }
      *(uint32_t *)(object + 0x920) = 0x1e;
      return;
    }
    localVar_2c = *(int32_t *)(object + 0x920) + -1;
    *(int32_t *)(object + 0x920) = localVar_2c;
    if (localVar_2c == 0) {
      localVar_20 = 0.007812501848093234;
      localVar_18 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(localVar_18), 4)) << 32) | ((uint64_t)(0x3f800000) & 0xFFFFFFFFULL)));
      localVar_28 = localVar_2c;
      localVar_24 = localVar_2c;
      random = Level_GetDynamic(intValue2 + 0x2b0,object + 0x20,object + 0x70,&localVar_20,&localVar_2c);
      EditRigidObj_New(random);
      world = (float)Game_GetWorld();
      Task_DeleteChildren((Task *)(uintptr_t)(object));
      *(uint32_t *)(object + 0x748) = 0;
      Vehicle_DeleteParts((Vehicle *)(uintptr_t)(object));
      Car_OnWorldEvent1((Car *)(uintptr_t)(object), (void *)(uintptr_t)(&world));
      *(uint8_t *)(object + 0x2ed5) = 1;
    }
  }
  return;

}
