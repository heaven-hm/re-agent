/*
 * Project I.G.I. (2000) - decompiled function 005315B0
 *
 * Name      : RenderModules_Shutdown
 * Module    : render
 * Signature : void RenderModules_Shutdown(void)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void RenderModules_Shutdown(void)
{
  Camera_UpdateTransform();
  AnimSound_LoadParameters();
  AnimSound_LoadParameters();
  Rain_Close();
  MagicObjContainer_Update();
  Sector_Close();
  BoneMagicObj_Shutdown();
  Mesh3D_Shutdown();
  SoundSys_SetMasterVolume();
  SplineObjSegment_Shutdown();
  AnimSound_LoadParameters();
  PolyList_Close();
  BoneDynCubeObj_CloseD3D();
  MagicObj_Shutdown();
  Camera_ApplyHandiCam();
  Sprite3D_Update();
  LensFlare_Shutdown();
  AnimSound_LoadParameters();
  PointlightDynCubeObj_Update();
  Model_Shutdown();
  TerrainModules_Shutdown();
  return;
}
