/*
 * Project I.G.I. (2000) - decompiled function 005183D0
 *
 * Name      : TaskTypes_Open
 * Module    : qtask
 * Signature : void TaskTypes_Open(void)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

void TaskTypes_Open(void)
{
  CamTask_Process();
  Particle2DDynCubeObjTask_Init();
  CamTask_Init();
  Controller_Init();
  InputPort_Init();
  Sync_Init();
  MenuItemTask_Init();
  MenuItem_Init();
  PushButton_Init();
  Weapon_InitEvents();
  SimBoneDynCubeObj_Init();
  Param_Init();
  CameraBase_Init();
  Script_Enumint32();
  LevelScript_Init();
  SkyTask_Init();
  SoundSys_Definephysicsobjtype();
  PhysicsObj_Init();
  PhysicsMagicObj_Init();
  EditorRigidObj_Init();
  DiscardTerrain_Init();
  DiscardTerrainArea_Init();
  CubeModifier_Init();
  AnimTask_Init();
  TagItem_Init();
  SplineObj_Init();
  AnimTask_InitType();
  EditRigidObj_Init();
  TextureModifier_Init();
  Water_Init();
  EditHazinglayer_Init();
  LODSettings_Init();
  EditRigidObjAttachedToBone_Init();
  CutScene_TaskCreate();
  AnimScaleTask_Init();
  AnimRigidDynCubeObj_Init();
  Graph_Init();
  GraphNode_Init();
  AnimCam_Init();
  AreaActivate_Init();
  AnimSound_LoadParameters();
  Vehicle_Init();
  GlobalLight_Init();
  Dirlight_Init();
  LightmapInfo_Init();
  Lensflare_Init();
  Container_Init();
  Origo_Init();
  NoiseQTask_Init();
  MoveRigidObj_Init();
  SmoothQTask_Init();
  MipMapControl_Init();
  ScreenGrab_Init();
  FlatSky_Init();
  FlatWater_Init();
  AnimSound_LoadParameters();
  AnimSound_LoadParameters();
  AnimSound_LoadParameters();
  AnimSound_LoadParameters();
  AnimSound_LoadParameters();
  SoundManager_Init();
  EditCamera_Init();
  LevelTimer_Init();
  EditorMagicObj_Init();
  AnimSound_Init();
  RainDynCubeObj_Init();
  TerrainLightMap_Init();
  SimpointObj_Init();
  SplinePathNodeQTask_Init();
  SplinePathDynCubeObj_Init();
  SplinePathGuideQTask_Init();
  HeightMap_Init();
  ShadowTask_Init();
  GFXCapsViewer_Init();
  return;
}
