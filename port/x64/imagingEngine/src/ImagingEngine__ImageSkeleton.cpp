// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__ImageSkeleton
#include "../types.h"

void __thiscall ImagingEngine__ImageSkeleton__dtor_ImageSkeleton(ImageSkeleton *self);
void __thiscall ImagingEngine__ImageSkeleton__GetTile(ImageSkeleton *self,TileRef *param_1,MemoryMappedFilePointer **param_2,bool param_3);
void __thiscall ImagingEngine__ImageSkeleton__CreateTileFromMemoryChildren(ImageSkeleton *self,TileRef *param_1,MemoryMappedFilePointer **param_2);
void __thiscall ImagingEngine__ImageSkeleton__CreateTileSectionFromChildren(ImageSkeleton *self,TileRef *param_1,RectT__ImagingEngine_IntegerTypes *param_2,MemoryMappedFilePointer **param_3);

// ==========================================================================
// ImagingEngine__ImageSkeleton__dtor_ImageSkeleton
// Address: 18006d1d4   Size: 54 bytes
// Mangled: ??1ImageSkeleton@ImagingEngine@@UEAA@XZ
// ==========================================================================
void __thiscall ImagingEngine__ImageSkeleton__dtor_ImageSkeleton(ImageSkeleton *self)
{
  if ((RefCountBaseMultiThreaded *)self->field_0x58 != (RefCountBaseMultiThreaded *)0x0) {
    Base__RefCountBaseMultiThreaded__BaseRelease((RefCountBaseMultiThreaded *)self->field_0x58);
    self->field_0x58 = 0;
  }
  *(undefined ***)self->pad_0x0 = &Base__RefCountBase___vftable_;
  DeleteCriticalSection((LPCRITICAL_SECTION)&self->field_0x10);
  return;
}

// ==========================================================================
// ImagingEngine__ImageSkeleton::GhidraQ_scalar_deleting_destructor
// Address: 18006d250   Size: 52 bytes
// Mangled: ??_GImageSkeleton@ImagingEngine@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ImagingEngine__ImageSkeleton::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__ImageSkeleton___scalar_deleting_destructor_(ImageSkeleton *self,uint param_1)

{
  ImagingEngine__ImageSkeleton__dtor_ImageSkeleton(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x68);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__ImageSkeleton__AssureTileInMemory
// Address: 18006d28c   Size: 127 bytes
// Mangled: ?AssureTileInMemory@ImageSkeleton@ImagingEngine@@AEAAXAEBVTileRef@2@_N@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine__ImageSkeleton__AssureTileInMemory(class
   ImagingEngine__TileRef const & __ptr64,bool) __ptr64 */

void __thiscall
ImagingEngine__ImageSkeleton__AssureTileInMemory(ImageSkeleton *self,TileRef *param_1,bool param_2)

{
  longlong lVar1;
  bool bVar2;
  uint uVar3;
  MemoryMappedFilePointer *local_res8;
  
  bVar2 = ImageLevelInfo__IsValidTileRef((ImageLevelInfo *)&self->field_0x38,param_1);
  if (bVar2) {
    lVar1 = *(longlong *)(self->field_0x58 + 0x38);
    uVar3 = ImageLevelInfo__GetTileOffsetFromTileRef
                      ((ImageLevelInfo *)(self->field_0x58 + 0x10),param_1);
    if (*(char *)(lVar1 + (ulonglong)uVar3) == '\0') {
      local_res8 = (MemoryMappedFilePointer *)0x0;
      ImagingEngine__ImageSkeleton__GetTile(self,param_1,&local_res8,param_2);
      Base__PtrRef__ImagingEngine_MemoryManager__dtor_PtrRef__ImagingEngine_MemoryManager
                ((PtrRef__ImagingEngine_MemoryManager *)&local_res8);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine__ImageSkeleton__CanTileBeInterpolatedFrom
// Address: 18006d314   Size: 87 bytes
// Mangled: ?CanTileBeInterpolatedFrom@ImageSkeleton@ImagingEngine@@AEAA_NAEBVTileRef@2@@Z
// ==========================================================================
/* private: bool __cdecl ImagingEngine__ImageSkeleton__CanTileBeInterpolatedFrom(class
   ImagingEngine__TileRef const & __ptr64) __ptr64 */

bool __thiscall
ImagingEngine__ImageSkeleton__CanTileBeInterpolatedFrom(ImageSkeleton *self,TileRef *param_1)

{
  longlong lVar1;
  bool bVar2;
  uint uVar3;
  
  bVar2 = ImageLevelInfo__IsValidTileRef((ImageLevelInfo *)&self->field_0x38,param_1);
  if ((bVar2) &&
     (lVar1 = self->field_0x58,
     uVar3 = ImageLevelInfo__GetTileOffsetFromTileRef((ImageLevelInfo *)(lVar1 + 0x10),param_1),
     *(char *)((ulonglong)uVar3 + *(longlong *)(lVar1 + 0x38)) == '\0')) {
    return false;
  }
  return true;
}

// ==========================================================================
// ImagingEngine__ImageSkeleton__GenerateTileFromMemoryChildren
// Address: 18006d550   Size: 249 bytes
// Mangled: ?GenerateTileFromMemoryChildren@ImageSkeleton@ImagingEngine@@IEAAXAEBVTileRef@2@PEAXI@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__ImageSkeleton__GenerateTileFromMemoryChildren(class
   ImagingEngine__TileRef const & __ptr64,void * __ptr64,unsigned int) __ptr64 */

void __thiscall
ImagingEngine__ImageSkeleton__GenerateTileFromMemoryChildren
          (ImageSkeleton *self,TileRef *param_1,void *param_2,uint param_3)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  MemoryMappedFilePointer *local_38;
  MemoryMappedFilePointer *local_30;
  MemoryMappedFilePointer *local_28;
  MemoryMappedFilePointer *local_20;
  
  pvVar2 = (void *)0x0;
  local_20 = (MemoryMappedFilePointer *)0x0;
  local_28 = (MemoryMappedFilePointer *)0x0;
  local_30 = (MemoryMappedFilePointer *)0x0;
  local_38 = (MemoryMappedFilePointer *)0x0;
  GetChildPagesIfInMemoryCache(self,param_1,&local_20,&local_28,&local_30,&local_38);
  if (local_38 == (MemoryMappedFilePointer *)0x0) {
    pvVar1 = (void *)0x0;
  }
  else {
    pvVar1 = (void *)local_38->field_0x10;
  }
  if (local_30 == (MemoryMappedFilePointer *)0x0) {
    pvVar3 = (void *)0x0;
  }
  else {
    pvVar3 = (void *)local_30->field_0x10;
  }
  if (local_28 != (MemoryMappedFilePointer *)0x0) {
    pvVar2 = (void *)local_28->field_0x10;
  }
  InterpolateFromChildren
            (self,(void *)local_20->field_0x10,pvVar2,pvVar3,pvVar1,*(uint *)&local_20->field_0x18,
             param_1,param_2,param_3);
  Base__PtrRef__ImagingEngine_MemoryManager__dtor_PtrRef__ImagingEngine_MemoryManager
            ((PtrRef__ImagingEngine_MemoryManager *)&local_38);
  Base__PtrRef__ImagingEngine_MemoryManager__dtor_PtrRef__ImagingEngine_MemoryManager
            ((PtrRef__ImagingEngine_MemoryManager *)&local_30);
  Base__PtrRef__ImagingEngine_MemoryManager__dtor_PtrRef__ImagingEngine_MemoryManager
            ((PtrRef__ImagingEngine_MemoryManager *)&local_28);
  Base__PtrRef__ImagingEngine_MemoryManager__dtor_PtrRef__ImagingEngine_MemoryManager
            ((PtrRef__ImagingEngine_MemoryManager *)&local_20);
  return;
}

// ==========================================================================
// ImagingEngine__ImageSkeleton__GenerateTileSection
// Address: 18006d650   Size: 268 bytes
// Mangled: ?GenerateTileSection@ImageSkeleton@ImagingEngine@@AEAAXAEBVTileRef@2@U?$RectT@UIntegerTypes@ImagingEngine@@@2@PEAXI@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine__ImageSkeleton__GenerateTileSection(class
   ImagingEngine__TileRef const & __ptr64,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes>,void * __ptr64,unsigned int) __ptr64 */

void __thiscall
ImagingEngine__ImageSkeleton__GenerateTileSection
          (ImageSkeleton *self,TileRef *param_1,RectT__ImagingEngine_IntegerTypes *param_2,
          void *param_3,uint param_4)

{
  undefined8 *this_00;
  int iVar1;
  ImageTileCache *this_01;
  longlong lVar2;
  float *pfVar3;
  bool bVar4;
  uint uVar5;
  TileRef *pTVar6;
  uint uVar7;
  void *pvVar8;
  RectT__ImagingEngine_IntegerTypes local_48;
  
  this_00 = &self->field_0x38;
  pvVar8 = param_3;
  bVar4 = ImageLevelInfo__IsValidTileRef((ImageLevelInfo *)this_00,param_1);
  uVar7 = (uint)pvVar8;
  if (bVar4) {
    this_01 = (ImageTileCache *)self->field_0x58;
    lVar2 = this_01->field_0x38;
    uVar5 = ImageLevelInfo__GetTileOffsetFromTileRef((ImageLevelInfo *)&this_01->field_0x10,param_1)
    ;
    if (*(char *)(lVar2 + (ulonglong)uVar5) == '\0') {
      memcpy(&(local_48.pad_0x0), *&param_2->pad_0x0, sizeof(local_48.pad_0x0));
      local_48.field_0x8 = param_2->field_0x8;
      GenerateTileSectionFromChildren(self,param_1,&local_48,param_3,param_4);
    }
    else {
      MemoryMappedFilePointer *pTile = (MemoryMappedFilePointer *)0x0;
      pTVar6 = param_1;
      ImageTileCache__GetTileBase
                (this_01,param_1,&pTile,SUB41(uVar7,0));
      pfVar3 = *(float **)((char *)pTile + 0x10);
      iVar1 = *(int *)&self->field_0x40;
      uVar5 = (uint)pTVar6;
      if (iVar1 == 0) {
        ImagingEngine__InterpolateRectFromChild__unsigned_char_int
                  ((uchar *)param_3,uVar5,(uchar *)pfVar3,uVar7,param_2,param_1,(ImageLevelInfo *)this_00);
      }
      else if (iVar1 == 2) {
        ImagingEngine__InterpolateRectFromChild__unsigned_short_int
                  ((ushort *)param_3,uVar5,(ushort *)pfVar3,uVar7,param_2,param_1,(ImageLevelInfo *)this_00);
      }
      else if (iVar1 == 3) {
        ImagingEngine__InterpolateRectFromChild__float_float
                  ((float *)param_3,uVar5,pfVar3,uVar7,param_2,param_1,(ImageLevelInfo *)this_00);
      }
      Base__PtrRef__ImagingEngine_MemoryManager__dtor_PtrRef__ImagingEngine_MemoryManager
                ((PtrRef__ImagingEngine_MemoryManager *)&pTile);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine__ImageSkeleton__GenerateTileSectionFromChildren
// Address: 18006d764   Size: 593 bytes
// Mangled: ?GenerateTileSectionFromChildren@ImageSkeleton@ImagingEngine@@AEAAXAEBVTileRef@2@U?$RectT@UIntegerTypes@ImagingEngine@@@2@PEAXI@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine__ImageSkeleton__GenerateTileSectionFromChildren(class
   ImagingEngine__TileRef const & __ptr64,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes>,void * __ptr64,unsigned int) __ptr64 */

void __thiscall
ImagingEngine__ImageSkeleton__GenerateTileSectionFromChildren
          (ImageSkeleton *self,TileRef *param_1,RectT__ImagingEngine_IntegerTypes *param_2,
          void *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 (*pauVar5) [8];
  int local_res10;
  int local_res14;
  tagPOINT local_res18;
  int local_68;
  int local_64;
  int local_60;
  RectT__ImagingEngine_IntegerTypes local_58;
  RectT__ImagingEngine_IntegerTypes local_48;
  
  tagSIZE sz;
  int tref[3];
  iVar3 = RectT__ImagingEngine_IntegerTypes__Height(param_2);
  sz.cx = RectT__ImagingEngine_IntegerTypes__Width(param_2) >> 1;
  sz.cy = iVar3 >> 1;
  iVar1 = *(int *)param_2->pad_0x0;
  iVar2 = *(int *)(param_2->pad_0x0 + 4);
  local_res18.x = iVar1;
  local_res18.y = iVar2;
  pauVar5 = (undefined1 (*) [8])
            RectT__ImagingEngine_IntegerTypes__RectT__ImagingEngine_IntegerTypes
                      (&local_48,&local_res18,&sz);
  memcpy(&local_58, pauVar5, 16);
  tref[0] = *(int *)param_1 * 2;
  tref[1] = *(int *)(param_1 + 4) * 2;
  tref[2] = *(int *)(param_1 + 8) + -1;
  GenerateTileSection(self,(TileRef *)tref,&local_58,param_3,param_4);
  iVar3 = RectT__ImagingEngine_IntegerTypes__Height(param_2);
  sz.cx = RectT__ImagingEngine_IntegerTypes__Width(param_2) >> 1;
  sz.cy = iVar3 >> 1;
  iVar3 = RectT__ImagingEngine_IntegerTypes__Width(param_2);
  local_res18.x = (iVar3 >> 1) + iVar1;
  local_res18.y = iVar2;
  pauVar5 = (undefined1 (*) [8])
            RectT__ImagingEngine_IntegerTypes__RectT__ImagingEngine_IntegerTypes
                      (&local_48,&local_res18,&sz);
  memcpy(&local_58, pauVar5, 16);
  tref[0] = *(int *)param_1 * 2 + 1;
  tref[1] = *(int *)(param_1 + 4) * 2;
  tref[2] = *(int *)(param_1 + 8) + -1;
  GenerateTileSection(self,(TileRef *)tref,&local_58,param_3,param_4);
  iVar3 = RectT__ImagingEngine_IntegerTypes__Height(param_2);
  sz.cx = RectT__ImagingEngine_IntegerTypes__Width(param_2) >> 1;
  sz.cy = iVar3 >> 1;
  local_res18.x = iVar1;
  iVar3 = RectT__ImagingEngine_IntegerTypes__Height(param_2);
  local_res18.y = (iVar3 >> 1) + iVar2;
  pauVar5 = (undefined1 (*) [8])
            RectT__ImagingEngine_IntegerTypes__RectT__ImagingEngine_IntegerTypes
                      (&local_48,&local_res18,&sz);
  memcpy(&local_58, pauVar5, 16);
  tref[0] = *(int *)param_1 * 2;
  tref[1] = *(int *)(param_1 + 4) * 2 + 1;
  tref[2] = *(int *)(param_1 + 8) + -1;
  GenerateTileSection(self,(TileRef *)tref,&local_58,param_3,param_4);
  iVar3 = RectT__ImagingEngine_IntegerTypes__Height(param_2);
  sz.cx = RectT__ImagingEngine_IntegerTypes__Width(param_2) >> 1;
  sz.cy = iVar3 >> 1;
  iVar3 = RectT__ImagingEngine_IntegerTypes__Height(param_2);
  iVar4 = RectT__ImagingEngine_IntegerTypes__Width(param_2);
  local_res18.x = (iVar4 >> 1) + iVar1;
  local_res18.y = (iVar3 >> 1) + iVar2;
  pauVar5 = (undefined1 (*) [8])
            RectT__ImagingEngine_IntegerTypes__RectT__ImagingEngine_IntegerTypes
                      (&local_48,&local_res18,&sz);
  memcpy(&local_58, pauVar5, 16);
  tref[0] = *(int *)param_1 * 2 + 1;
  tref[1] = *(int *)(param_1 + 4) * 2 + 1;
  tref[2] = *(int *)(param_1 + 8) + -1;
  GenerateTileSection(self,(TileRef *)tref,&local_58,param_3,param_4);
  return;
}

// ==========================================================================
// ImagingEngine__ImageSkeleton__GetChildPagesIfInMemoryCache
// Address: 18006d9bc   Size: 221 bytes
// Mangled: ?GetChildPagesIfInMemoryCache@ImageSkeleton@ImagingEngine@@AEAAXAEBVTileRef@2@PEAPEAVMemoryMappedFilePointer@2@111@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine__ImageSkeleton__GetChildPagesIfInMemoryCache(class
   ImagingEngine__TileRef const & __ptr64,class ImagingEngine__MemoryMappedFilePointer * __ptr64 *
   __ptr64,class ImagingEngine__MemoryMappedFilePointer * __ptr64 * __ptr64,class
   ImagingEngine__MemoryMappedFilePointer * __ptr64 * __ptr64,class
   ImagingEngine__MemoryMappedFilePointer * __ptr64 * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__ImageSkeleton__GetChildPagesIfInMemoryCache
          (ImageSkeleton *self,TileRef *param_1,MemoryMappedFilePointer **param_2,
          MemoryMappedFilePointer **param_3,MemoryMappedFilePointer **param_4,
          MemoryMappedFilePointer **param_5)

{
  int local_18;
  int local_14;
  int local_10;
  
  int tref[3];
  tref[0] = *(int *)param_1 * 2;
  tref[1] = *(int *)(param_1 + 4) * 2;
  tref[2] = *(int *)(param_1 + 8) + -1;
  GetTileIfExists(self,(TileRef *)tref,param_2);
  tref[0] = *(int *)param_1 * 2 + 1;
  tref[1] = *(int *)(param_1 + 4) * 2;
  tref[2] = *(int *)(param_1 + 8) + -1;
  GetTileIfExists(self,(TileRef *)tref,param_3);
  tref[0] = *(int *)param_1 * 2;
  tref[1] = *(int *)(param_1 + 4) * 2 + 1;
  tref[2] = *(int *)(param_1 + 8) + -1;
  GetTileIfExists(self,(TileRef *)tref,param_4);
  tref[0] = *(int *)param_1 * 2 + 1;
  tref[1] = *(int *)(param_1 + 4) * 2 + 1;
  tref[2] = *(int *)(param_1 + 8) + -1;
  GetTileIfExists(self,(TileRef *)tref,param_5);
  return;
}

// ==========================================================================
// ImagingEngine__ImageSkeleton__GetSkipLevelDistanceNeeded
// Address: 18006daa0   Size: 374 bytes
// Mangled: ?GetSkipLevelDistanceNeeded@ImageSkeleton@ImagingEngine@@AEAAIAEBVTileRef@2@@Z
// ==========================================================================
/* private: unsigned int __cdecl ImagingEngine__ImageSkeleton__GetSkipLevelDistanceNeeded(class
   ImagingEngine__TileRef const & __ptr64) __ptr64 */

uint __thiscall
ImagingEngine__ImageSkeleton__GetSkipLevelDistanceNeeded(ImageSkeleton *self,TileRef *param_1)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  bVar1 = CanTileBeInterpolatedFrom(self,param_1);
  if (bVar1) {
    uVar2 = 0;
  }
  else {
    int tref[3];
    tref[0] = *(int *)param_1 * 2;
    tref[1] = *(int *)(param_1 + 4) * 2;
    tref[2] = *(int *)(param_1 + 8) + -1;
    uVar2 = GetSkipLevelDistanceNeeded(self,(TileRef *)tref);
    tref[0] = *(int *)param_1 * 2;
    tref[1] = *(int *)(param_1 + 4) * 2 + 1;
    tref[2] = *(int *)(param_1 + 8) + -1;
    uVar3 = GetSkipLevelDistanceNeeded(self,(TileRef *)tref);
    if (uVar2 <= uVar3) {
      uVar2 = uVar3;
    }
    tref[0] = *(int *)param_1 * 2 + 1;
    tref[1] = *(int *)(param_1 + 4) * 2;
    tref[2] = *(int *)(param_1 + 8) + -1;
    uVar3 = GetSkipLevelDistanceNeeded(self,(TileRef *)tref);
    if (uVar2 <= uVar3) {
      uVar2 = uVar3;
    }
    tref[0] = *(int *)param_1 * 2 + 1;
    tref[1] = *(int *)(param_1 + 4) * 2 + 1;
    tref[2] = *(int *)(param_1 + 8) + -1;
    uVar3 = GetSkipLevelDistanceNeeded(self,(TileRef *)tref);
    if (uVar2 <= uVar3) {
      uVar2 = uVar3;
    }
    uVar2 = uVar2 + 1;
  }
  return uVar2;
}

// ==========================================================================
// ImagingEngine__ImageSkeleton__GetTileIfExists
// Address: 18006de7c   Size: 76 bytes
// Mangled: ?GetTileIfExists@ImageSkeleton@ImagingEngine@@AEAAXAEBVTileRef@2@PEAPEAVMemoryMappedFilePointer@2@@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine__ImageSkeleton__GetTileIfExists(class ImagingEngine__TileRef
   const & __ptr64,class ImagingEngine__MemoryMappedFilePointer * __ptr64 * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__ImageSkeleton__GetTileIfExists
          (ImageSkeleton *self,TileRef *param_1,MemoryMappedFilePointer **param_2)

{
  bool bVar1;
  
  bVar1 = ImageLevelInfo__IsValidTileRef((ImageLevelInfo *)&self->field_0x38,param_1);
  if (bVar1) {
    ImagingEngine__ImageSkeleton__GetTile(self,param_1,param_2,false);
  }
  else {
    *param_2 = (MemoryMappedFilePointer *)0x0;
  }
  return;
}

// ==========================================================================
// ImagingEngine__ImageSkeleton__CreateTileFromMemoryChildren
// Address: 18006d374   Size: 241 bytes
// ==========================================================================
void __thiscall
ImagingEngine__ImageSkeleton__CreateTileFromMemoryChildren
          (ImageSkeleton *self,TileRef *param_1,MemoryMappedFilePointer **param_2)
{
  ImageTileCache *this_00;
  longlong lVar1;
  uint uVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined1 uVar3;
  undefined8 *puVar4;
  MemoryMappedFilePointer *local_res8;
  MemoryMappedFilePointer *local_res20;

  puVar4 = &self->field_0x10;
  lpCriticalSection =
       (LPCRITICAL_SECTION)(-(ulonglong)(self != (ImageSkeleton *)0x0) & (ulonglong)puVar4);
  EnterCriticalSection(lpCriticalSection);
  uVar3 = SUB81(puVar4,0);
  this_00 = (ImageTileCache *)self->field_0x58;
  lVar1 = this_00->field_0x38;
  uVar2 = ImageLevelInfo__GetTileOffsetFromTileRef((ImageLevelInfo *)&this_00->field_0x10,param_1);
  if (*(char *)(lVar1 + (ulonglong)uVar2) == '\0') {
    local_res8 = (MemoryMappedFilePointer *)0x0;
    ImageTileCache__GetNewTile(this_00,param_1,&local_res8);
    ImagingEngine__ImageSkeleton__GenerateTileFromMemoryChildren
              (self,param_1,(void *)local_res8->field_0x10,*(uint *)&local_res8->field_0x18);
    local_res20 = local_res8;
    if (local_res20 != (MemoryMappedFilePointer *)0x0) {
      LOCK();
      *(int *)(local_res20->pad_0x0 + 8) = *(int *)(local_res20->pad_0x0 + 8) + 1;
      UNLOCK();
    }
    *param_2 = local_res20;
    if (local_res20 != (MemoryMappedFilePointer *)0x0) {
      LOCK();
      *(int *)(local_res20->pad_0x0 + 8) = *(int *)(local_res20->pad_0x0 + 8) + 1;
      UNLOCK();
    }
    Base__PtrRef__ImagingEngine_MemoryManager__dtor_PtrRef__ImagingEngine_MemoryManager
              ((PtrRef__ImagingEngine_MemoryManager *)&local_res20);
    Base__PtrRef__ImagingEngine_MemoryManager__dtor_PtrRef__ImagingEngine_MemoryManager
              ((PtrRef__ImagingEngine_MemoryManager *)&local_res8);
  }
  else {
    ImageTileCache__GetTileBase(this_00,param_1,param_2,(bool)uVar3);
  }
  LeaveCriticalSection(lpCriticalSection);
  return;
}

// ==========================================================================
// ImagingEngine__ImageSkeleton__CreateTileSectionFromChildren
// Address: 18006d470   Size: 211 bytes
// ==========================================================================
void __thiscall
ImagingEngine__ImageSkeleton__CreateTileSectionFromChildren
          (ImageSkeleton *self,TileRef *param_1,RectT__ImagingEngine_IntegerTypes *param_2,
          MemoryMappedFilePointer **param_3)
{
  LPCRITICAL_SECTION lpCriticalSection;
  MemoryMappedFilePointer *local_res8;
  MemoryMappedFilePointer *local_res18;
  RectT__ImagingEngine_IntegerTypes local_38;

  lpCriticalSection =
       (LPCRITICAL_SECTION)
       (-(ulonglong)(self != (ImageSkeleton *)0x0) & (ulonglong)&self->field_0x10);
  EnterCriticalSection(lpCriticalSection);
  local_res8 = (MemoryMappedFilePointer *)0x0;
  ImageTileCache__GetNewTile((ImageTileCache *)self->field_0x58,param_1,&local_res8);
  memcpy(&local_38, param_2, sizeof(local_38));
  ImagingEngine__ImageSkeleton__GenerateTileSectionFromChildren
            (self,param_1,&local_38,(void *)local_res8->field_0x10,*(uint *)&local_res8->field_0x18);
  local_res18 = local_res8;
  if (local_res18 != (MemoryMappedFilePointer *)0x0) {
    LOCK();
    *(int *)(local_res18->pad_0x0 + 8) = *(int *)(local_res18->pad_0x0 + 8) + 1;
    UNLOCK();
  }
  *param_3 = local_res18;
  if (local_res18 != (MemoryMappedFilePointer *)0x0) {
    LOCK();
    *(int *)(local_res18->pad_0x0 + 8) = *(int *)(local_res18->pad_0x0 + 8) + 1;
    UNLOCK();
  }
  Base__PtrRef__ImagingEngine_MemoryManager__dtor_PtrRef__ImagingEngine_MemoryManager
            ((PtrRef__ImagingEngine_MemoryManager *)&local_res18);
  Base__PtrRef__ImagingEngine_MemoryManager__dtor_PtrRef__ImagingEngine_MemoryManager
            ((PtrRef__ImagingEngine_MemoryManager *)&local_res8);
  LeaveCriticalSection(lpCriticalSection);
  return;
}

// ==========================================================================
// ImagingEngine__ImageSkeleton__GetTile
// Address: 18006dc20   Size: 591 bytes
// ==========================================================================
void __thiscall
ImagingEngine__ImageSkeleton__GetTile
          (ImageSkeleton *self,TileRef *param_1,MemoryMappedFilePointer **param_2,bool param_3)
{
  ImageTileCache *this_00;
  longlong lVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  LPCRITICAL_SECTION lpCriticalSection;
  RectT__ImagingEngine_IntegerTypes local_58;

  lpCriticalSection =
       (LPCRITICAL_SECTION)
       (-(ulonglong)(self != (ImageSkeleton *)0x0) & (ulonglong)&self->field_0x10);
  EnterCriticalSection(lpCriticalSection);
  this_00 = (ImageTileCache *)self->field_0x58;
  lVar1 = this_00->field_0x38;
  uVar5 = ImageLevelInfo__GetTileOffsetFromTileRef((ImageLevelInfo *)&this_00->field_0x10,param_1);
  if (*(char *)(lVar1 + (ulonglong)uVar5) != '\0') {
    ImageTileCache__GetTileBase(this_00,param_1,param_2,param_3);
    LeaveCriticalSection(lpCriticalSection);
    return;
  }
  uVar5 = (*(int *)&self->field_0x40 == 0) ? 7u : 6u;
  uVar6 = ImagingEngine__ImageSkeleton__GetSkipLevelDistanceNeeded(self,param_1);
  if ((param_3) || (uVar5 < uVar6)) {
LAB_mem_children:
    GhidraSub((void *)&local_58.field_0x8, 0, 4) = *(int *)(param_1 + 8) + -1;
    GhidraSub((void *)&local_58.pad_0x0, 4, 4) = *(int *)(param_1 + 4) * 2;
    GhidraSub((void *)&local_58.pad_0x0, 0, 4) = *(int *)param_1 * 2;
    ImagingEngine__ImageSkeleton__AssureTileInMemory(self,(TileRef *)&local_58,param_3);
    GhidraSub((void *)&local_58.field_0x8, 0, 4) = *(int *)(param_1 + 8) + -1;
    GhidraSub((void *)&local_58.pad_0x0, 4, 4) = *(int *)(param_1 + 4) * 2 + 1;
    GhidraSub((void *)&local_58.pad_0x0, 0, 4) = *(int *)param_1 * 2;
    ImagingEngine__ImageSkeleton__AssureTileInMemory(self,(TileRef *)&local_58,param_3);
    GhidraSub((void *)&local_58.field_0x8, 0, 4) = *(int *)(param_1 + 8) + -1;
    GhidraSub((void *)&local_58.pad_0x0, 4, 4) = *(int *)(param_1 + 4) * 2;
    GhidraSub((void *)&local_58.pad_0x0, 0, 4) = *(int *)param_1 * 2 + 1;
    ImagingEngine__ImageSkeleton__AssureTileInMemory(self,(TileRef *)&local_58,param_3);
    GhidraSub((void *)&local_58.field_0x8, 0, 4) = *(int *)(param_1 + 8) + -1;
    GhidraSub((void *)&local_58.pad_0x0, 4, 4) = *(int *)(param_1 + 4) * 2 + 1;
    GhidraSub((void *)&local_58.pad_0x0, 0, 4) = *(int *)param_1 * 2 + 1;
    ImagingEngine__ImageSkeleton__AssureTileInMemory(self,(TileRef *)&local_58,param_3);
    ImagingEngine__ImageSkeleton__CreateTileFromMemoryChildren(self,param_1,param_2);
  }
  else {
    iVar7 = *(int *)(param_1 + 8) + -1;
    iVar2 = *(int *)(param_1 + 4) * 2;
    iVar3 = *(int *)param_1 * 2;
    GhidraSub((void *)&local_58.pad_0x0, 0, 4) = iVar3;
    GhidraSub((void *)&local_58.pad_0x0, 4, 4) = iVar2;
    GhidraSub((void *)&local_58.field_0x8, 0, 4) = iVar7;
    bVar4 = ImagingEngine__ImageSkeleton__CanTileBeInterpolatedFrom(self,(TileRef *)&local_58);
    if (bVar4) {
      GhidraSub((void *)&local_58.pad_0x0, 0, 4) = iVar3;
      GhidraSub((void *)&local_58.pad_0x0, 4, 4) = iVar2 + 1;
      GhidraSub((void *)&local_58.field_0x8, 0, 4) = iVar7;
      bVar4 = ImagingEngine__ImageSkeleton__CanTileBeInterpolatedFrom(self,(TileRef *)&local_58);
      if (bVar4) {
        GhidraSub((void *)&local_58.pad_0x0, 0, 4) = iVar3 + 1;
        GhidraSub((void *)&local_58.pad_0x0, 4, 4) = iVar2;
        GhidraSub((void *)&local_58.field_0x8, 0, 4) = iVar7;
        bVar4 = ImagingEngine__ImageSkeleton__CanTileBeInterpolatedFrom(self,(TileRef *)&local_58);
        if (bVar4) {
          GhidraSub((void *)&local_58.pad_0x0, 0, 4) = iVar3 + 1;
          GhidraSub((void *)&local_58.pad_0x0, 4, 4) = iVar2 + 1;
          GhidraSub((void *)&local_58.field_0x8, 0, 4) = iVar7;
          bVar4 = ImagingEngine__ImageSkeleton__CanTileBeInterpolatedFrom(self,(TileRef *)&local_58);
          if (bVar4) goto LAB_mem_children;
        }
      }
    }
    GhidraSub((void *)&local_58.field_0x8, 4, 4) = *(undefined4 *)&self->field_0x48;
    GhidraSub((void *)&local_58.field_0x8, 0, 4) = *(int *)((longlong)&self->field_0x40 + 4);
    GhidraSub((void *)&local_58.pad_0x0, 0, 4) = 0;
    GhidraSub((void *)&local_58.pad_0x0, 4, 4) = 0;
    ImagingEngine__ImageSkeleton__CreateTileSectionFromChildren(self,param_1,&local_58,param_2);
  }
  LeaveCriticalSection(lpCriticalSection);
  return;
}

// ==========================================================================
// ImagingEngine__ImageSkeleton__InterpolateFromChildren
// Address: 18006ded0   Size: 321 bytes
// Mangled: ?InterpolateFromChildren@ImageSkeleton@ImagingEngine@@QEAAXPEBX000IAEBVTileRef@2@PEAXI@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine__ImageSkeleton__InterpolateFromChildren(void const *
   __ptr64,void const * __ptr64,void const * __ptr64,void const * __ptr64,unsigned int,class
   ImagingEngine__TileRef const & __ptr64,void * __ptr64,unsigned int) __ptr64 */

void __thiscall
ImagingEngine__ImageSkeleton__InterpolateFromChildren
          (ImageSkeleton *self,void *param_1,void *param_2,void *param_3,void *param_4,uint param_5,
          TileRef *param_6,void *param_7,uint param_8)

{
  int iVar1;
  
  iVar1 = *(int *)&self->field_0x40;
  if (iVar1 == 0) {
    if (*(char *)&self->field_0x60 == '\0') {
      InterpolateTileTemplate__unsigned_char_unsigned_long_0
                (param_7,param_8,param_1,param_2,param_3,param_4,param_5,param_6,
                 (ImageLevelInfo *)&self->field_0x38);
    }
    else {
      InterpolateTileTemplate__unsigned_char_unsigned_long_1
                (param_7,param_8,param_1,param_2,param_3,param_4,param_5,param_6,
                 (ImageLevelInfo *)&self->field_0x38);
    }
  }
  else if (iVar1 == 2) {
    if (*(char *)&self->field_0x60 == '\0') {
      InterpolateTileTemplate__unsigned_short_unsigned_long_0
                (param_7,param_8,param_1,param_2,param_3,param_4,param_5,param_6,
                 (ImageLevelInfo *)&self->field_0x38);
    }
    else {
      InterpolateTileTemplate__unsigned_short_unsigned_long_1
                (param_7,param_8,param_1,param_2,param_3,param_4,param_5,param_6,
                 (ImageLevelInfo *)&self->field_0x38);
    }
  }
  else if (iVar1 == 3) {
    if (*(char *)&self->field_0x60 == '\0') {
      InterpolateTileTemplate__float_float_0
                (param_7,param_8,param_1,param_2,param_3,param_4,param_5,param_6,
                 (ImageLevelInfo *)&self->field_0x38);
    }
    else {
      InterpolateTileTemplate__float_float_1
                (param_7,param_8,param_1,param_2,param_3,param_4,param_5,param_6,
                 (ImageLevelInfo *)&self->field_0x38);
    }
  }
  return;
}

