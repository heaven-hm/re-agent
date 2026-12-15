/*
 * Project I.G.I. (2000) - decompiled function 00531D70
 *
 * Name      : TerrainModules_Shutdown
 * Module    : world
 * Signature : void TerrainModules_Shutdown(void)
 * Evidence  : CFG gate FAIL, structural score 0.875, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void TerrainModules_Shutdown(void)
{
  TransparencyList_Shutdown();
  Hazinglayers_Update();
  Particle_UpdateParticlePhysics();
  Unresolved_004B0B90();
  AnimSound_LoadParameters();
  AnimSound_LoadParameters();
  QCube_Shutdown();
  AnimSound_LoadParameters();
  QCube_FreeTables();
  WorldModules_Shutdown();
  return;
}
