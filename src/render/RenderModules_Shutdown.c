/*
 * Project I.G.I. (2000) - decompiled function 005315B0
 *
 * Name      : RenderModules_Shutdown
 * Module    : render
 * Signature : uint32_t RenderModules_Shutdown(void)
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

uint32_t RenderModules_Shutdown(void)
{
  Direct3DRender_Shutdown();
  Debug_Log();
  Debug_Log();
  Rain_Close();
  MagicObjContainer_Close();
  Sector_Close();
  BoneMagicObj_Shutdown();
  Mesh3D_Shutdown();
  Shadow_Close();
  SplineObjSegment_Shutdown();
  Debug_Log();
  PolyList_Close();
  BoneDynCubeObj_CloseD3D();
  MagicObj_Close();
  Camera_ApplyHandiCam();
  Sprite3D_Shutdown();
  LensFlare_Shutdown();
  Debug_Log();
  LightObj_Shutdown();
  Model_Shutdown();
  TerrainModules_Shutdown();
  return 0;
}
