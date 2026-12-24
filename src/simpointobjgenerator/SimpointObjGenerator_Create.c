/*
 * Project I.G.I. (2000) - decompiled function 0043BB20
 *
 * Name      : SimpointObjGenerator_Create
 * Module    : simpointobjgenerator
 * Signature : void SimpointObjGenerator_Create(SimpointObjGenerator * simpointObjGenerator)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "simpointobjgenerator.h"

void SimpointObjGenerator_Create(SimpointObjGenerator * simpointObjGenerator)
{
  int32_t generator_object = (int32_t)igi_guest_addr((const void *)(simpointObjGenerator));
  float max_extent;
  uint32_t world;
  long double model_radius;
  uint32_t position_x_low;
  uint32_t position_x_high;
  uint32_t position_y_low;
  uint32_t position_y_high;
  uint32_t position_z_low;
  uint32_t position_z_high;

  position_x_low = 0;
  position_x_high = 0;
  position_y_low = 0;
  position_y_high = 0;
  position_z_low = 0;
  position_z_high = 0;
  world = Game_GetWorld(generator_object,0);
  RigidDynCubeObj_Init(world);
  if (*(float *)(generator_object + 0x9c) <= *(float *)(generator_object + 0xa0)) {
    max_extent = *(float *)(generator_object + 0xa0);
  }
  else {
    max_extent = *(float *)(generator_object + 0x9c);
  }
  if (*(float *)(generator_object + 0x98) <= max_extent) {
    if (*(float *)(generator_object + 0x9c) <= *(float *)(generator_object + 0xa0)) {
      max_extent = *(float *)(generator_object + 0xa0);
    }
    else {
      max_extent = *(float *)(generator_object + 0x9c);
    }
  }
  else {
    max_extent = *(float *)(generator_object + 0x98);
  }
  model_radius = (long double)VirModel_GetRadius(*(uint32_t *)(generator_object + 0x6c),2);
  world = Game_GetWorld(generator_object,&position_x_low,(float)(model_radius * (long double)max_extent));
  DynCube_Add(world);
  *(uint32_t *)(generator_object + 0x70) = 0x3f800000;
  *(uint32_t *)(generator_object + 0x74) = 0;
  *(uint32_t *)(generator_object + 0x78) = 0;
  *(uint32_t *)(generator_object + 0x7c) = 0;
  *(uint32_t *)(generator_object + 0x80) = 0x3f800000;
  *(uint32_t *)(generator_object + 0x84) = 0;
  *(uint32_t *)(generator_object + 0x88) = 0;
  *(uint32_t *)(generator_object + 0x8c) = 0;
  *(uint32_t *)(generator_object + 0x90) = 0x3f800000;
  *(uint32_t *)(generator_object + 0x94) = 0;
  *(uint32_t *)(generator_object + 0xf0) = 0;
  *(uint8_t *)(generator_object + 0xf4) = 0;
  *(uint8_t *)(generator_object + 0x104) = 0;
  *(uint8_t *)(generator_object + 0x114) = 0;
  *(uint32_t *)(generator_object + 0x124) = 0x1e;
  *(uint32_t *)(generator_object + 0x128) = 0xf;
  *(uint32_t *)(generator_object + 300) = 0x3f7ae148;
  *(uint32_t *)(generator_object + 0x130) = 0x3f800000;
  *(uint32_t *)(generator_object + 0x134) = 0x41200000;
  *(uint32_t *)(generator_object + 0x138) = 0;
  *(uint32_t *)(generator_object + 0x13c) = 0;
  *(uint32_t *)(generator_object + 0x140) = 0;
  *(uint32_t *)(generator_object + 0x144) = 0x3f800000;
  *(uint32_t *)(generator_object + 0x148) = 0;
  *(uint32_t *)(generator_object + 0x14c) = 0;
  *(uint32_t *)(generator_object + 0x150) = 0;
  return;

}
