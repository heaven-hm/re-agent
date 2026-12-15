/*
 * Project I.G.I. (2000) - decompiled function 00531D30
 *
 * Name      : TerrainModules_Init
 * Module    : world
 * Signature : void TerrainModules_Init(void)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void TerrainModules_Init(void)
{
  WorldModules_Init();
  QCube_InitTables();
  AnimSound_LoadParameters();
  QCube_Init();
  AnimSound_LoadParameters();
  AnimSound_LoadParameters();
  TerrainMesh_Init();
  Light_Watermesh();
  Hazinglayers_Init();
  TransparencyList_Init();
  return;
}
