/*
 * 32-bit guest-layout views of recovered structures used by native C11
 * implementations running on a 64-bit host.
 *
 * The US retail IGI.EXE uses 32-bit guest pointers (4 bytes); the host C
 * pointer in recovered_types.h is 8 bytes, which shifts every later field on
 * a 64-bit build.  These views keep guest pointer fields as uint32_t guest
 * addresses and are static-asserted against the US/IGI-RE layouts before any
 * native implementation uses them.
 */
#ifndef IGI_US_GUEST_TYPES_H
#define IGI_US_GUEST_TYPES_H

#include <stddef.h>
#include <stdint.h>

/* boneobj/boneobjtypes.h:7 (US 0xA542F0, stride 12) */
typedef struct GuestSkeleton {
    int32_t count;
    uint32_t parents;   /* guest pointer (int *) */
    uint32_t offsets;   /* guest pointer (Vec3f *) */
} GuestSkeleton;
_Static_assert(sizeof(GuestSkeleton) == 12, "GuestSkeleton");
_Static_assert(offsetof(GuestSkeleton, count) == 0x0, "GuestSkeleton.count");
_Static_assert(offsetof(GuestSkeleton, parents) == 0x4, "GuestSkeleton.parents");
_Static_assert(offsetof(GuestSkeleton, offsets) == 0x8, "GuestSkeleton.offsets");

/* types.h Pool (24 bytes on the 32-bit guest) */
typedef struct GuestPool {
    uint32_t data;      /* guest pointer (char *) */
    uint32_t free;      /* guest pointer (int *) */
    int32_t used;
    int32_t count;
    int32_t stride;
    int32_t size;
} GuestPool;
_Static_assert(sizeof(GuestPool) == 24, "GuestPool");

/* boneobj/boneobjtypes.h:52 (US 0xA538F0, stride 40) */
typedef struct GuestAnimSet {
    uint32_t descs;     /* guest pointer (AnimDesc *) */
    uint32_t byId;      /* guest pointer (AnimDesc **) */
    GuestPool caches;
    int32_t hasCaches;
    int32_t count;
} GuestAnimSet;
_Static_assert(sizeof(GuestAnimSet) == 0x28, "GuestAnimSet");
_Static_assert(offsetof(GuestAnimSet, byId) == 0x4, "GuestAnimSet.byId");
_Static_assert(offsetof(GuestAnimSet, hasCaches) == 0x20, "GuestAnimSet.hasCaches");
_Static_assert(offsetof(GuestAnimSet, count) == 0x24, "GuestAnimSet.count");

/* boneobj/boneobjtypes.h:76 (12 bytes on the 32-bit guest) */
typedef struct GuestBoneObj {
    int32_t skel;
    int32_t unk4;
    uint32_t bones;     /* guest pointer (Bone *) */
} GuestBoneObj;
_Static_assert(sizeof(GuestBoneObj) == 12, "GuestBoneObj");
_Static_assert(offsetof(GuestBoneObj, bones) == 0x8, "GuestBoneObj.bones");

/* d3d/d3d.h:20 (US 0xBCAD20, stride 8) */
typedef struct GuestD3DCallback {
    uint32_t next;      /* guest pointer (D3DCallback *) */
    uint32_t fn;        /* guest code pointer */
} GuestD3DCallback;
_Static_assert(sizeof(GuestD3DCallback) == 8, "GuestD3DCallback");
_Static_assert(offsetof(GuestD3DCallback, next) == 0x0, "GuestD3DCallback.next");
_Static_assert(offsetof(GuestD3DCallback, fn) == 0x4, "GuestD3DCallback.fn");

/* editcam/heightmap.c:52 (US 0x506DE0 offsets, size 0x100) */
typedef struct GuestVec3d {
    double x, y, z;
} GuestVec3d;
_Static_assert(sizeof(GuestVec3d) == 0x18, "GuestVec3d");

typedef struct GuestHeightMap {
    uint8_t obj[0x68];      /* DynCubeObj prefix, not touched by Create */
    uint32_t world;         /* guest pointer (Terrain *) */
    int32_t unk6C;
    GuestVec3d place;
    GuestVec3d min;
    GuestVec3d max;
    int32_t shift;          /* cell size is 2^31 >> shift */
    int32_t hmpIndex;       /* .hmp table entry, -1 none */
    int32_t lastHmp;
    int32_t unkC4;
    int32_t texShift;
    int32_t sizeShift;
    int32_t unkD0, unkD4, unkD8;
    uint8_t exclusive;
    uint8_t unkDD;
    uint8_t shared;
    uint8_t moved;
    uint8_t isChild;
    uint8_t dropToGround;
    uint8_t unkE2;
    uint8_t unkE3;
    int32_t size;           /* map width in cells */
    int32_t shown;
    int32_t unkEC, unkF0, unkF4;
    int32_t slot;           /* in gHeightMaps and gCollBumps */
    uint32_t children;      /* guest pointer (Task *) */
} GuestHeightMap;
_Static_assert(sizeof(GuestHeightMap) == 0x100, "GuestHeightMap");
_Static_assert(offsetof(GuestHeightMap, world) == 0x68, "GuestHeightMap.world");
_Static_assert(offsetof(GuestHeightMap, place) == 0x70, "GuestHeightMap.place");
_Static_assert(offsetof(GuestHeightMap, shift) == 0xB8, "GuestHeightMap.shift");
_Static_assert(offsetof(GuestHeightMap, hmpIndex) == 0xBC, "GuestHeightMap.hmpIndex");
_Static_assert(offsetof(GuestHeightMap, lastHmp) == 0xC0, "GuestHeightMap.lastHmp");
_Static_assert(offsetof(GuestHeightMap, exclusive) == 0xDC, "GuestHeightMap.exclusive");
_Static_assert(offsetof(GuestHeightMap, size) == 0xE4, "GuestHeightMap.size");
_Static_assert(offsetof(GuestHeightMap, slot) == 0xF8, "GuestHeightMap.slot");
_Static_assert(offsetof(GuestHeightMap, children) == 0xFC, "GuestHeightMap.children");

/* core/rendermode.c (US 0xA950A0, stride 0x208) */
typedef struct GuestRenderMode {
    uint32_t name;      /* guest pointer (const char *) */
    uint32_t methods[128];
    uint8_t used;
    uint8_t pad[3];
} GuestRenderMode;
_Static_assert(sizeof(GuestRenderMode) == 0x208, "GuestRenderMode");
_Static_assert(offsetof(GuestRenderMode, used) == 0x204, "GuestRenderMode.used");

/* core/rendermode.c (US 0xA94A80, stride 8) */
typedef struct GuestRenderModeMethod {
    uint32_t name;      /* guest pointer (const char *) */
    uint8_t used;
    uint8_t pad[3];
} GuestRenderModeMethod;
_Static_assert(sizeof(GuestRenderModeMethod) == 8, "GuestRenderModeMethod");
_Static_assert(offsetof(GuestRenderModeMethod, used) == 4, "GuestRenderModeMethod.used");

/* res/restypes.h Palette (12 bytes on the 32-bit guest) */
typedef struct GuestPalette {
    int32_t device;
    int32_t slot;
    uint32_t colors;    /* guest pointer (void *) */
} GuestPalette;
_Static_assert(sizeof(GuestPalette) == 12, "GuestPalette");
_Static_assert(offsetof(GuestPalette, slot) == 4, "GuestPalette.slot");

/* core/file.h FileAlias (US 0x942330, stride 0x94) */
typedef struct GuestFileAlias {
    char name[16];
    char path[0x80];
    int32_t device;
} GuestFileAlias;
_Static_assert(sizeof(GuestFileAlias) == 0x94, "GuestFileAlias");
_Static_assert(offsetof(GuestFileAlias, device) == 0x90, "GuestFileAlias.device");

/* camera/cameratypes.h HumanCameraEntry (US 0x5C1188, stride 8) */
typedef struct GuestHumanCameraEntry {
    uint32_t ref;       /* guest pointer (Task **) */
    uint8_t unk4;
    uint8_t used;
    uint8_t pad6[2];
} GuestHumanCameraEntry;
_Static_assert(sizeof(GuestHumanCameraEntry) == 8, "GuestHumanCameraEntry");
_Static_assert(offsetof(GuestHumanCameraEntry, used) == 5, "GuestHumanCameraEntry.used");

/* viewport/debugtext.c TextWin (US 0xA5EBD0 points to it, size 0x28) */
typedef struct GuestTextWin {
    uint32_t grid;      /* guest pointer (void *) */
    int32_t visible;
    int32_t x, y;
    int32_t cols, rows;
    int32_t curX, curY;
    int32_t unk20;
} GuestTextWin;
_Static_assert(sizeof(GuestTextWin) == 0x24, "GuestTextWin");

/* file/filetypes.h Device (US 0x9436B0, stride 0x8C) */
typedef struct GuestDevice {
    uint32_t init, shutdown, open, close;
    uint32_t read, write, seek, tell;
    uint32_t size, eof;
    uint32_t unk28;
    uint32_t unused, error, control, load, enumdir, gettime;
    int32_t unk44[2];
    uint32_t remove, unload;
    int32_t index;
    int32_t present;
    char unk5C[32];
    char name[16];
} GuestDevice;
_Static_assert(sizeof(GuestDevice) == 0x8C, "GuestDevice");
_Static_assert(offsetof(GuestDevice, present) == 0x58, "GuestDevice.present");
_Static_assert(offsetof(GuestDevice, name) == 0x7C, "GuestDevice.name");

/* Recovered from the US binary and IGI-RE weapon/weapontypes.h. */
#define US_WEAPON_TYPE_SIZE 0x6E8u
#define US_WEAPON_TYPES_BASE 0x0056E258u
#define US_SKELETONS_BASE 0x00A542F0u
#define US_ANIM_SETS_BASE 0x00A538F0u
#define US_D3D_CALLBACK_POOL_BASE 0x00BCAD20u
#define US_HEIGHTMAP_RANDOM_BASE 0x00A7B138u
#define US_RENDER_MODES_BASE 0x00A950A0u
#define US_RENDER_MODE_MAX 8u
#define US_RENDER_MODE_METHOD_MAX 128u
#define US_RENDER_METHODS_BASE 0x00A94A80u
#define US_PARAM_EVENT_USED_BASE 0x00A758C8u
#define US_PALETTE_SLOTS_BASE 0x00A7CEC8u
#define US_FILE_ALIASES_BASE 0x00942330u
#define US_FILE_ALIAS_MAX 32u
#define US_HUMAN_CAMERA_LIST_BASE 0x005C1188u
#define US_HUMAN_CAMERA_LIST_SIZE 128u
#define US_SCRIPT_WARNING_STACK_BASE 0x00A965C0u
#define US_SCRIPT_REF_FREE_LIST_BASE 0x00A43EB0u
#define US_SCRIPT_REF_COUNT_ADDR 0x00A43E8Cu
#define US_EMPTY_STRING_ADDR 0x00567C74u
#define US_DEBUG_TEXT_FONT_ADDR 0x00A5EBD4u
#define US_DEBUG_TEXT_WIN_ADDR 0x00A5EBD0u
#define US_DEBUG_TEXT_OWN_SCENE_ADDR 0x005488D8u
#define US_DEBUG_TEXT_SCENE_ADDR 0x00A5EB80u
#define US_DEBUG_TEXT_TASK_ADDR 0x00A5EA70u
#define US_CUBE_MODIFIERS_BASE 0x00A843ACu
#define US_DEVICES_BASE 0x009436B0u
#define US_DEVICE_SIZE 0x8Cu

/* core/resource.c: US 0x943E20 pool, 0x943E38 list, 0x943B90 unused int */
typedef struct GuestResourceList {
    uint32_t head;
    uint32_t tail;
    uint32_t tailpred;
} GuestResourceList;
_Static_assert(sizeof(GuestResourceList) == 12, "GuestResourceList");
_Static_assert(offsetof(GuestResourceList, tail) == 4, "GuestResourceList.tail");
_Static_assert(offsetof(GuestResourceList, tailpred) == 8, "GuestResourceList.tailpred");

/* boneobj/boneobjtypes.h AnimDesc / PosTrack / PosKey (32-bit guest layout) */
typedef struct GuestAnimDesc {
    uint32_t length;
    uint32_t flags;
    uint32_t pos;       /* guest pointer (PosTrack *) */
    uint32_t rot;       /* guest pointer (RotTrack *) */
    uint32_t events;    /* guest pointer (EventTrack *) */
} GuestAnimDesc;
_Static_assert(sizeof(GuestAnimDesc) == 20, "GuestAnimDesc");
_Static_assert(offsetof(GuestAnimDesc, pos) == 8, "GuestAnimDesc.pos");

typedef struct GuestAnimPosTrack {
    int32_t count;
    uint32_t keys;      /* guest pointer (PosKey *) */
} GuestAnimPosTrack;
_Static_assert(sizeof(GuestAnimPosTrack) == 8, "GuestAnimPosTrack");
_Static_assert(offsetof(GuestAnimPosTrack, keys) == 4, "GuestAnimPosTrack.keys");

typedef struct GuestAnimPosKey {
    uint32_t position[3];   /* raw float bits at offsets 0, 4, 8 */
    uint32_t time;          /* raw float bits at offset 0x0C */
    uint8_t pad[0x18];
} GuestAnimPosKey;
_Static_assert(sizeof(GuestAnimPosKey) == 0x28, "GuestAnimPosKey");
_Static_assert(offsetof(GuestAnimPosKey, time) == 0x0C, "GuestAnimPosKey.time");

/* editobj/areaactivate.c Criteria (US 0xA7A640, stride 0x0C) */
typedef struct GuestAreaCriterion {
    uint8_t used;
    uint8_t pad[3];
    uint32_t name;      /* guest pointer (const char *) */
    uint32_t callback;  /* guest pointer (fn) */
} GuestAreaCriterion;
_Static_assert(sizeof(GuestAreaCriterion) == 12, "GuestAreaCriterion");
_Static_assert(offsetof(GuestAreaCriterion, name) == 4, "GuestAreaCriterion.name");
_Static_assert(offsetof(GuestAreaCriterion, callback) == 8, "GuestAreaCriterion.callback");

/* terrain/terraintypes.h TerrainMap (stride 0xC) */
typedef struct GuestTerrainMap {
    uint32_t data;      /* guest pointer (uint8_t *) */
    uint8_t flag;
    uint8_t pad5[3];
    int32_t size;
} GuestTerrainMap;
_Static_assert(sizeof(GuestTerrainMap) == 12, "GuestTerrainMap");

/* terrain/terraintypes.h Terrain only up to its hmp table pointer at 0xDD0 */
typedef struct GuestTerrainHmpState {
    uint8_t pad[0xDD0];
    uint32_t hmp;       /* guest pointer (TerrainMap *) */
} GuestTerrainHmpState;
_Static_assert(offsetof(GuestTerrainHmpState, hmp) == 0xDD0, "GuestTerrainHmpState.hmp");

/* object/qcube.c QCacheEntry (US 0xB04350, stride 0x1C) */
typedef struct GuestQCubeCacheEntry {
    int32_t frame;
    int32_t pad4;
    uint32_t data;
    uint8_t pad[0x10];
} GuestQCubeCacheEntry;
_Static_assert(sizeof(GuestQCubeCacheEntry) == 0x1C, "GuestQCubeCacheEntry");
_Static_assert(offsetof(GuestQCubeCacheEntry, data) == 8, "GuestQCubeCacheEntry.data");

#define US_CELLMASK_POOL_ADDR 0x00B019E0u
#define US_CELLMASK_EVENT_ADDR 0x00A5E408u
#define US_D3DTEX_POOL_ADDR 0x00A7C128u
#define US_LIGHT_POOL_ADDR 0x00B041E0u
#define US_RESOURCE_POOL_ADDR 0x00943E20u
#define US_RESOURCE_LIST_ADDR 0x00943E38u
#define US_RESOURCE_UNUSED_ADDR 0x00943B90u
#define US_BONEOBJ_SMOOTH_ADDR 0x00A54678u
#define US_BONEOBJ_FADE_POOL_ADDR 0x00A54640u
#define US_BONEOBJ_INST_POOL_ADDR 0x00A54620u
#define US_BONEOBJ_ORIENT_POOL_ADDR 0x00A54608u
#define US_BONEOBJ_NODE_POOL_ADDR 0x00A54660u
#define US_BONEOBJ_SOURCE_POOL_ADDR 0x00A545F0u
#define US_BONEOBJ_UNUSED0_ADDR 0x00A54684u
#define US_BONEOBJ_UNUSED1_ADDR 0x00A54688u
#define US_BONEOBJ_TICKS_ADDR 0x00A54658u
#define US_LENSFLARE_POOL_ADDR 0x00A800D0u
#define US_LENSFLARE_GLOW_POOL_ADDR 0x00B015A0u
#define US_BONE_COUNT 64u
#define US_AREA_CRITERIA_BASE 0x00A7A640u
#define US_COLL_BUMP_LIST_BASE 0x00B97D40u
#define US_COLL_BUMP_DEPTH_ADDR 0x00B97DF4u
#define US_COLL_BUMP_TOP_ADDR 0x00BA2058u
#define US_QCUBE_CACHE_BASE 0x00B04350u
#define US_QCUBE_CACHE_COUNT 2048u
#define US_QCUBE_POOL0_ADDR 0x00B12B60u
#define US_QCUBE_POOL1_ADDR 0x00B12C40u
#define US_QCUBE_POOL2_ADDR 0x00B16CC0u

#endif
