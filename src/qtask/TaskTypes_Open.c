/*
 * Project I.G.I. (2000) - decompiled function 005183D0
 *
 * Name      : TaskTypes_Open
 * Module    : qtask
 * Signature : uint32_t TaskTypes_Open(void)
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

uint32_t TaskTypes_Open(void)
{
  Engine_Init();
  Particle2D_Open();
  CamTask_Init();
  Controller_Init();
  InputPort_Init();
  Sync_Init();
  MenuItemTask_Open();
  MenuItem_Open();
  PushButton_Init();
  Weapon_InitEvents();
  SimBoneDynCubeObj_Init();
  Param_Init();
  CameraBase_Init();
  ParamEnum_InitTypes();
  LevelScript_Init();
  SkyTask_Init();
  PhysicsObjType_Open();
  PhysicsObj_Open();
  PhysicsMagicObj_Open();
  EditorRigidObj_Open();
  DiscardTerrain_Init();
  DiscardTerrainArea_Init();
  CubeModifier_Init();
  AnimTask_Open();
  TagItem_Init();
  SplineObj_Open();
  AnimTask_InitType();
  EditRigidObj_Open();
  TextureModifier_Init();
  Water_Open();
  EditHazeLayer_Init();
  LODSettings_Init();
  EditRigidObjAttachedToBone_Open();
  CutScene_Open();
  AnimScaleTask_Open();
  AnimObj_Open();
  Graph_Open();
  GraphNode_Open();
  AnimCam_Open();
  AreaActivate_Open();
  Debug_Log();
  Vehicle_Open();
  GlobalLight_Open();
  Dirlight_Init();
  LightmapInfo_Init();
  Lensflare_Init();
  Container_Init();
  Origo_Init();
  NoiseQTask_Init();
  MoveRigidObj_Open();
  SmoothQTask_Open();
  MipMapControl_Open();
  ScreenGrab_Open();
  FlatSky_Open();
  FlatWater_Open();
  Debug_Log();
  Debug_Log();
  Debug_Log();
  Debug_Log();
  Debug_Log();
  SoundManager_Open();
  EditCamera_Init();
  LevelTimer_Open();
  EditorMagicObj_Open();
  AnimSound_Open();
  RainObj_Open();
  TerrainLightMap_Init();
  SimpointObj_Open();
  SplinePathNode_Open();
  SplinePath_Open();
  SplinePathGuide_Open();
  HeightMap_Init();
  ShadowTask_Open();
  GFXCapsViewer_Open();
  return 0;
}
