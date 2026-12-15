/*
 * Project I.G.I. (2000) - decompiled function 00518550
 *
 * Name      : TaskTypes_Close
 * Module    : qtask
 * Signature : uint32_t TaskTypes_Close(void)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

uint32_t TaskTypes_Close(void)
{
  GFXCapsViewer_Close();
  HeightMap_Shutdown();
  ShadowTask_Close();
  SplinePathGuide_Close();
  SplinePath_Close();
  SplinePathNode_Close();
  SimpointObj_Close();
  TerrainLightMap_Shutdown();
  RainDynCubeObj_Shutdown();
  AnimSound_Close();
  EditorMagicObj_Close();
  LevelTimer_Close();
  EditCamera_Shutdown();
  SoundManager_Close();
  Debug_Log();
  Debug_Log();
  Debug_Log();
  Debug_Log();
  Debug_Log();
  FlatWater_Close();
  FlatSky_Close();
  ScreenGrab_Close();
  MipMapControl_Close();
  SmoothQTask_Close();
  MoveRigidObj_Shutdown();
  NoiseQTask_Shutdown();
  Origo_Shutdown();
  Container_Shutdown();
  Lensflare_Shutdown();
  LightmapInfo_Shutdown();
  Dirlight_Close();
  GlobalLight_Close();
  Vehicle_Close();
  Debug_Log();
  AreaActivate_Close();
  AnimCam_Close();
  GraphNode_Close();
  Graph_Close();
  AnimObj_Close();
  AnimScaleTask_Close();
  CutScene_Close();
  EditRigidObjAttachedToBone_Close();
  TagItem_Shutdown();
  LODSettings_Shutdown();
  EditHazeLayer_Shutdown();
  Water_Close();
  TextureModifier_Shutdown();
  EditRigidObj_Close();
  AnimTask_Close();
  SplineObj_Close();
  CubeModifier_Shutdown();
  DiscardTerrainArea_Shutdown();
  DiscardTerrain_Shutdown();
  EditorRigidObj_Close();
  PhysicsMagicObj_Close();
  PhysicsObj_Close();
  PhysicsObjType_Close();
  SkyTask_Shutdown();
  LevelScript_Shutdown();
  ParamEnum_FreeTypes();
  Level_Shutdown();
  Param_Close();
  SimBoneDynCubeObj_Shutdown();
  Weapon_FreeEvents();
  PushButton_Shutdown();
  MenuItemTask_Close();
  MenuItem_Shutdown();
  Sync_Shutdown();
  InputPort_Shutdown();
  Controller_Shutdown();
  CamTask_Shutdown();
  Particle2D_Close();
  Engine_Shutdown();
  return 0;
}
