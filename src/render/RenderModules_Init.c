/*
 * Project I.G.I. (2000) - decompiled function 00531540
 *
 * Name      : RenderModules_Init
 * Module    : render
 * Signature : uint32_t RenderModules_Init(void)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

uint32_t RenderModules_Init(void)
{
  TerrainModules_Init();
  Model_Init();
  LightObj_Init();
  Sky_Init();
  LensFlare_Init();
  Sprite3D_Init();
  RigidDynCubeObj_OpenD3D();
  MagicObj_Open();
  BoneDynCubeObj_OpenD3D();
  PolyList_Init();
  Debug_Log();
  SplineObjSegment_Init();
  Shadow_Open();
  Mesh3D_Init();
  BoneMagicObj_Init();
  Sector_Open();
  MagicObjContainer_Open();
  Rain_Init();
  SkyDome_Init();
  Direct3DRender_Init();
  return 0;
}
