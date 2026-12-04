// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::ImageSkeleton
#include "../types.h"

// ==========================================================================
// ImagingEngine::ImageSkeleton::~ImageSkeleton
// Address: 18006d1d4   Size: 54 bytes
// Mangled: ??1ImageSkeleton@ImagingEngine@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl ImagingEngine::ImageSkeleton::~ImageSkeleton(void) __ptr64 */

void __thiscall ImagingEngine::ImageSkeleton::~ImageSkeleton(ImageSkeleton *this)

{
  if ((RefCountBaseMultiThreaded *)this->field_0x58 != (RefCountBaseMultiThreaded *)0x0) {
    Base::RefCountBaseMultiThreaded::BaseRelease((RefCountBaseMultiThreaded *)this->field_0x58);
    this->field_0x58 = 0;
  }
  *(undefined ***)this->pad_0x0 = &Base::RefCountBase::_vftable_;
                    /* WARNING: Could not recover jumptable at 0x00018006d203. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DeleteCriticalSection((LPCRITICAL_SECTION)&this->field_0x10);
  return;
}

// ==========================================================================
// ImagingEngine::ImageSkeleton::`scalar_deleting_destructor'
// Address: 18006d250   Size: 52 bytes
// Mangled: ??_GImageSkeleton@ImagingEngine@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ImagingEngine::ImageSkeleton::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::ImageSkeleton::_scalar_deleting_destructor_(ImageSkeleton *this,uint param_1)

{
  ~ImageSkeleton(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x68);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::ImageSkeleton::AssureTileInMemory
// Address: 18006d28c   Size: 127 bytes
// Mangled: ?AssureTileInMemory@ImageSkeleton@ImagingEngine@@AEAAXAEBVTileRef@2@_N@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine::ImageSkeleton::AssureTileInMemory(class
   ImagingEngine::TileRef const & __ptr64,bool) __ptr64 */

void __thiscall
ImagingEngine::ImageSkeleton::AssureTileInMemory(ImageSkeleton *this,TileRef *param_1,bool param_2)

{
  longlong lVar1;
  bool bVar2;
  uint uVar3;
  MemoryMappedFilePointer *local_res8;
  
  bVar2 = ImageLevelInfo::IsValidTileRef((ImageLevelInfo *)&this->field_0x38,param_1);
  if (bVar2) {
    lVar1 = *(longlong *)(this->field_0x58 + 0x38);
    uVar3 = ImageLevelInfo::GetTileOffsetFromTileRef
                      ((ImageLevelInfo *)(this->field_0x58 + 0x10),param_1);
    if (*(char *)(lVar1 + (ulonglong)uVar3) == '\0') {
      local_res8 = (MemoryMappedFilePointer *)0x0;
      GetTile(this,param_1,&local_res8,param_2);
      Base::PtrRef<ImagingEngine::MemoryManager>::~PtrRef<ImagingEngine::MemoryManager>
                ((PtrRef<ImagingEngine::MemoryManager> *)&local_res8);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine::ImageSkeleton::CanTileBeInterpolatedFrom
// Address: 18006d314   Size: 87 bytes
// Mangled: ?CanTileBeInterpolatedFrom@ImageSkeleton@ImagingEngine@@AEAA_NAEBVTileRef@2@@Z
// ==========================================================================
/* private: bool __cdecl ImagingEngine::ImageSkeleton::CanTileBeInterpolatedFrom(class
   ImagingEngine::TileRef const & __ptr64) __ptr64 */

bool __thiscall
ImagingEngine::ImageSkeleton::CanTileBeInterpolatedFrom(ImageSkeleton *this,TileRef *param_1)

{
  longlong lVar1;
  bool bVar2;
  uint uVar3;
  
  bVar2 = ImageLevelInfo::IsValidTileRef((ImageLevelInfo *)&this->field_0x38,param_1);
  if ((bVar2) &&
     (lVar1 = this->field_0x58,
     uVar3 = ImageLevelInfo::GetTileOffsetFromTileRef((ImageLevelInfo *)(lVar1 + 0x10),param_1),
     *(char *)((ulonglong)uVar3 + *(longlong *)(lVar1 + 0x38)) == '\0')) {
    return false;
  }
  return true;
}

// ==========================================================================
// ImagingEngine::ImageSkeleton::CreateTileFromMemoryChildren
// Address: 18006d374   Size: 241 bytes
// Mangled: ?CreateTileFromMemoryChildren@ImageSkeleton@ImagingEngine@@AEAAXAEBVTileRef@2@PEAPEAVMemoryMappedFilePointer@2@@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine::ImageSkeleton::CreateTileFromMemoryChildren(class
   ImagingEngine::TileRef const & __ptr64,class ImagingEngine::MemoryMappedFilePointer * __ptr64 *
   __ptr64) __ptr64 */

void __thiscall
ImagingEngine::ImageSkeleton::CreateTileFromMemoryChildren
          (ImageSkeleton *this,TileRef *param_1,MemoryMappedFilePointer **param_2)

{
  ImageTileCache *this_00;
  longlong lVar1;
  uint uVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined1 uVar3;
  undefined8 *puVar4;
  MemoryMappedFilePointer *local_res8;
  MemoryMappedFilePointer *local_res20;
  
  puVar4 = &this->field_0x10;
  lpCriticalSection =
       (LPCRITICAL_SECTION)(-(ulonglong)(this != (ImageSkeleton *)0x0) & (ulonglong)puVar4);
  EnterCriticalSection(lpCriticalSection);
  uVar3 = SUB81(puVar4,0);
  this_00 = (ImageTileCache *)this->field_0x58;
  lVar1 = this_00->field_0x38;
  uVar2 = ImageLevelInfo::GetTileOffsetFromTileRef((ImageLevelInfo *)&this_00->field_0x10,param_1);
  if (*(char *)(lVar1 + (ulonglong)uVar2) == '\0') {
    local_res8 = (MemoryMappedFilePointer *)0x0;
    ImageTileCache::GetNewTile(this_00,param_1,&local_res8);
    GenerateTileFromMemoryChildren
              (this,param_1,(void *)local_res8->field_0x10,*(uint *)&local_res8->field_0x18);
    Base::PtrRef<ImagingEngine::MemoryMappedFilePointer>::
    PtrRef<ImagingEngine::MemoryMappedFilePointer>
              ((PtrRef<ImagingEngine::MemoryMappedFilePointer> *)&local_res20,
               (PtrRef<class_ImagingEngine::MemoryMappedFilePointer> *)&local_res8);
    *param_2 = local_res20;
    if (local_res20 != (MemoryMappedFilePointer *)0x0) {
      LOCK();
      *(int *)(local_res20->pad_0x0 + 8) = *(int *)(local_res20->pad_0x0 + 8) + 1;
      UNLOCK();
    }
    Base::PtrRef<ImagingEngine::MemoryManager>::~PtrRef<ImagingEngine::MemoryManager>
              ((PtrRef<ImagingEngine::MemoryManager> *)&local_res20);
    Base::PtrRef<ImagingEngine::MemoryManager>::~PtrRef<ImagingEngine::MemoryManager>
              ((PtrRef<ImagingEngine::MemoryManager> *)&local_res8);
  }
  else {
    ImageTileCache::GetTileBase(this_00,param_1,param_2,(bool)uVar3);
  }
                    /* WARNING: Could not recover jumptable at 0x00018006d45e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection(lpCriticalSection);
  return;
}

// ==========================================================================
// ImagingEngine::ImageSkeleton::CreateTileSectionFromChildren
// Address: 18006d470   Size: 211 bytes
// Mangled: ?CreateTileSectionFromChildren@ImageSkeleton@ImagingEngine@@AEAAXAEBVTileRef@2@U?$RectT@UIntegerTypes@ImagingEngine@@@2@PEAPEAVMemoryMappedFilePointer@2@@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine::ImageSkeleton::CreateTileSectionFromChildren(class
   ImagingEngine::TileRef const & __ptr64,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes>,class ImagingEngine::MemoryMappedFilePointer * __ptr64 * __ptr64)
   __ptr64 */

void __thiscall
ImagingEngine::ImageSkeleton::CreateTileSectionFromChildren
          (ImageSkeleton *this,TileRef *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          MemoryMappedFilePointer **param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  MemoryMappedFilePointer *local_res8;
  MemoryMappedFilePointer *local_res18 [2];
  RectT<ImagingEngine::IntegerTypes> local_38;
  
  lpCriticalSection =
       (LPCRITICAL_SECTION)
       (-(ulonglong)(this != (ImageSkeleton *)0x0) & (ulonglong)&this->field_0x10);
  EnterCriticalSection(lpCriticalSection);
  local_res8 = (MemoryMappedFilePointer *)0x0;
  ImageTileCache::GetNewTile((ImageTileCache *)this->field_0x58,param_1,&local_res8);
  local_38.pad_0x0 = *&param_2->pad_0x0;
  local_38.field_0x8 = param_2->field_0x8;
  GenerateTileSectionFromChildren
            (this,param_1,&local_38,(void *)local_res8->field_0x10,*(uint *)&local_res8->field_0x18)
  ;
  Base::PtrRef<ImagingEngine::MemoryMappedFilePointer>::
  PtrRef<ImagingEngine::MemoryMappedFilePointer>
            ((PtrRef<ImagingEngine::MemoryMappedFilePointer> *)local_res18,
             (PtrRef<class_ImagingEngine::MemoryMappedFilePointer> *)&local_res8);
  *param_3 = local_res18[0];
  if (local_res18[0] != (MemoryMappedFilePointer *)0x0) {
    LOCK();
    *(int *)(local_res18[0]->pad_0x0 + 8) = *(int *)(local_res18[0]->pad_0x0 + 8) + 1;
    UNLOCK();
  }
  Base::PtrRef<ImagingEngine::MemoryManager>::~PtrRef<ImagingEngine::MemoryManager>
            ((PtrRef<ImagingEngine::MemoryManager> *)local_res18);
  Base::PtrRef<ImagingEngine::MemoryManager>::~PtrRef<ImagingEngine::MemoryManager>
            ((PtrRef<ImagingEngine::MemoryManager> *)&local_res8);
                    /* WARNING: Could not recover jumptable at 0x00018006d53c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection(lpCriticalSection);
  return;
}

// ==========================================================================
// ImagingEngine::ImageSkeleton::GenerateTileFromMemoryChildren
// Address: 18006d550   Size: 249 bytes
// Mangled: ?GenerateTileFromMemoryChildren@ImageSkeleton@ImagingEngine@@IEAAXAEBVTileRef@2@PEAXI@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine::ImageSkeleton::GenerateTileFromMemoryChildren(class
   ImagingEngine::TileRef const & __ptr64,void * __ptr64,unsigned int) __ptr64 */

void __thiscall
ImagingEngine::ImageSkeleton::GenerateTileFromMemoryChildren
          (ImageSkeleton *this,TileRef *param_1,void *param_2,uint param_3)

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
  GetChildPagesIfInMemoryCache(this,param_1,&local_20,&local_28,&local_30,&local_38);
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
            (this,(void *)local_20->field_0x10,pvVar2,pvVar3,pvVar1,*(uint *)&local_20->field_0x18,
             param_1,param_2,param_3);
  Base::PtrRef<ImagingEngine::MemoryManager>::~PtrRef<ImagingEngine::MemoryManager>
            ((PtrRef<ImagingEngine::MemoryManager> *)&local_38);
  Base::PtrRef<ImagingEngine::MemoryManager>::~PtrRef<ImagingEngine::MemoryManager>
            ((PtrRef<ImagingEngine::MemoryManager> *)&local_30);
  Base::PtrRef<ImagingEngine::MemoryManager>::~PtrRef<ImagingEngine::MemoryManager>
            ((PtrRef<ImagingEngine::MemoryManager> *)&local_28);
  Base::PtrRef<ImagingEngine::MemoryManager>::~PtrRef<ImagingEngine::MemoryManager>
            ((PtrRef<ImagingEngine::MemoryManager> *)&local_20);
  return;
}

// ==========================================================================
// ImagingEngine::ImageSkeleton::GenerateTileSection
// Address: 18006d650   Size: 268 bytes
// Mangled: ?GenerateTileSection@ImageSkeleton@ImagingEngine@@AEAAXAEBVTileRef@2@U?$RectT@UIntegerTypes@ImagingEngine@@@2@PEAXI@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine::ImageSkeleton::GenerateTileSection(class
   ImagingEngine::TileRef const & __ptr64,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes>,void * __ptr64,unsigned int) __ptr64 */

void __thiscall
ImagingEngine::ImageSkeleton::GenerateTileSection
          (ImageSkeleton *this,TileRef *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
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
  RectT<ImagingEngine::IntegerTypes> local_48;
  
  this_00 = &this->field_0x38;
  pvVar8 = param_3;
  bVar4 = ImageLevelInfo::IsValidTileRef((ImageLevelInfo *)this_00,param_1);
  uVar7 = (uint)pvVar8;
  if (bVar4) {
    this_01 = (ImageTileCache *)this->field_0x58;
    lVar2 = this_01->field_0x38;
    uVar5 = ImageLevelInfo::GetTileOffsetFromTileRef((ImageLevelInfo *)&this_01->field_0x10,param_1)
    ;
    if (*(char *)(lVar2 + (ulonglong)uVar5) == '\0') {
      local_48.pad_0x0 = *&param_2->pad_0x0;
      local_48.field_0x8 = param_2->field_0x8;
      GenerateTileSectionFromChildren(this,param_1,&local_48,param_3,param_4);
    }
    else {
      local_48.pad_0x0 = (undefined1  [8])0x0;
      pTVar6 = param_1;
      ImageTileCache::GetTileBase
                (this_01,param_1,(MemoryMappedFilePointer **)&local_48,SUB41(uVar7,0));
      pfVar3 = *(float **)((longlong)local_48.pad_0x0 + 0x10);
      iVar1 = *(int *)&this->field_0x40;
      uVar5 = (uint)pTVar6;
      if (iVar1 == 0) {
        InterpolateRectFromChild<unsigned_char,int>
                  (param_3,uVar5,(uchar *)pfVar3,uVar7,param_2,param_1,(ImageLevelInfo *)this_00);
      }
      else if (iVar1 == 2) {
        InterpolateRectFromChild<unsigned_short,int>
                  (param_3,uVar5,(ushort *)pfVar3,uVar7,param_2,param_1,(ImageLevelInfo *)this_00);
      }
      else if (iVar1 == 3) {
        InterpolateRectFromChild<float,float>
                  (param_3,uVar5,pfVar3,uVar7,param_2,param_1,(ImageLevelInfo *)this_00);
      }
      Base::PtrRef<ImagingEngine::MemoryManager>::~PtrRef<ImagingEngine::MemoryManager>
                ((PtrRef<ImagingEngine::MemoryManager> *)&local_48);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine::ImageSkeleton::GenerateTileSectionFromChildren
// Address: 18006d764   Size: 593 bytes
// Mangled: ?GenerateTileSectionFromChildren@ImageSkeleton@ImagingEngine@@AEAAXAEBVTileRef@2@U?$RectT@UIntegerTypes@ImagingEngine@@@2@PEAXI@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine::ImageSkeleton::GenerateTileSectionFromChildren(class
   ImagingEngine::TileRef const & __ptr64,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes>,void * __ptr64,unsigned int) __ptr64 */

void __thiscall
ImagingEngine::ImageSkeleton::GenerateTileSectionFromChildren
          (ImageSkeleton *this,TileRef *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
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
  RectT<ImagingEngine::IntegerTypes> local_58;
  RectT<ImagingEngine::IntegerTypes> local_48;
  
  iVar3 = RectT<ImagingEngine::IntegerTypes>::Height(param_2);
  local_res10 = RectT<ImagingEngine::IntegerTypes>::Width(param_2);
  iVar1 = *(int *)param_2->pad_0x0;
  iVar2 = *(int *)(param_2->pad_0x0 + 4);
  local_res10 = local_res10 >> 1;
  local_res14 = iVar3 >> 1;
  local_res18.x = iVar1;
  local_res18.y = iVar2;
  pauVar5 = (undefined1 (*) [8])
            RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>
                      (&local_48,&local_res18,(tagSIZE *)&local_res10);
  local_58.pad_0x0 = *pauVar5;
  local_58.field_0x8 = pauVar5[1];
  local_68 = *(int *)param_1 * 2;
  local_64 = *(int *)(param_1 + 4) * 2;
  local_60 = *(int *)(param_1 + 8) + -1;
  GenerateTileSection(this,(TileRef *)&local_68,&local_58,param_3,param_4);
  iVar3 = RectT<ImagingEngine::IntegerTypes>::Height(param_2);
  local_res10 = RectT<ImagingEngine::IntegerTypes>::Width(param_2);
  local_res10 = local_res10 >> 1;
  local_res14 = iVar3 >> 1;
  iVar3 = RectT<ImagingEngine::IntegerTypes>::Width(param_2);
  local_res18.x = (iVar3 >> 1) + iVar1;
  local_res18.y = iVar2;
  pauVar5 = (undefined1 (*) [8])
            RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>
                      (&local_48,&local_res18,(tagSIZE *)&local_res10);
  local_58.pad_0x0 = *pauVar5;
  local_58.field_0x8 = pauVar5[1];
  local_68 = *(int *)param_1 * 2 + 1;
  local_64 = *(int *)(param_1 + 4) * 2;
  local_60 = *(int *)(param_1 + 8) + -1;
  GenerateTileSection(this,(TileRef *)&local_68,&local_58,param_3,param_4);
  iVar3 = RectT<ImagingEngine::IntegerTypes>::Height(param_2);
  local_res10 = RectT<ImagingEngine::IntegerTypes>::Width(param_2);
  local_res10 = local_res10 >> 1;
  local_res14 = iVar3 >> 1;
  local_res18.x = iVar1;
  iVar3 = RectT<ImagingEngine::IntegerTypes>::Height(param_2);
  local_res18.y = (iVar3 >> 1) + iVar2;
  pauVar5 = (undefined1 (*) [8])
            RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>
                      (&local_48,&local_res18,(tagSIZE *)&local_res10);
  local_58.pad_0x0 = *pauVar5;
  local_58.field_0x8 = pauVar5[1];
  local_68 = *(int *)param_1 * 2;
  local_64 = *(int *)(param_1 + 4) * 2 + 1;
  local_60 = *(int *)(param_1 + 8) + -1;
  GenerateTileSection(this,(TileRef *)&local_68,&local_58,param_3,param_4);
  iVar3 = RectT<ImagingEngine::IntegerTypes>::Height(param_2);
  local_res10 = RectT<ImagingEngine::IntegerTypes>::Width(param_2);
  local_res10 = local_res10 >> 1;
  local_res14 = iVar3 >> 1;
  iVar3 = RectT<ImagingEngine::IntegerTypes>::Height(param_2);
  iVar4 = RectT<ImagingEngine::IntegerTypes>::Width(param_2);
  local_res18.x = (iVar4 >> 1) + iVar1;
  local_res18.y = (iVar3 >> 1) + iVar2;
  pauVar5 = (undefined1 (*) [8])
            RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>
                      (&local_48,&local_res18,(tagSIZE *)&local_res10);
  local_58.pad_0x0 = *pauVar5;
  local_58.field_0x8 = pauVar5[1];
  local_68 = *(int *)param_1 * 2 + 1;
  local_64 = *(int *)(param_1 + 4) * 2 + 1;
  local_60 = *(int *)(param_1 + 8) + -1;
  GenerateTileSection(this,(TileRef *)&local_68,&local_58,param_3,param_4);
  return;
}

// ==========================================================================
// ImagingEngine::ImageSkeleton::GetChildPagesIfInMemoryCache
// Address: 18006d9bc   Size: 221 bytes
// Mangled: ?GetChildPagesIfInMemoryCache@ImageSkeleton@ImagingEngine@@AEAAXAEBVTileRef@2@PEAPEAVMemoryMappedFilePointer@2@111@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine::ImageSkeleton::GetChildPagesIfInMemoryCache(class
   ImagingEngine::TileRef const & __ptr64,class ImagingEngine::MemoryMappedFilePointer * __ptr64 *
   __ptr64,class ImagingEngine::MemoryMappedFilePointer * __ptr64 * __ptr64,class
   ImagingEngine::MemoryMappedFilePointer * __ptr64 * __ptr64,class
   ImagingEngine::MemoryMappedFilePointer * __ptr64 * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::ImageSkeleton::GetChildPagesIfInMemoryCache
          (ImageSkeleton *this,TileRef *param_1,MemoryMappedFilePointer **param_2,
          MemoryMappedFilePointer **param_3,MemoryMappedFilePointer **param_4,
          MemoryMappedFilePointer **param_5)

{
  int local_18;
  int local_14;
  int local_10;
  
  local_18 = *(int *)param_1 * 2;
  local_14 = *(int *)(param_1 + 4) * 2;
  local_10 = *(int *)(param_1 + 8) + -1;
  GetTileIfExists(this,(TileRef *)&local_18,param_2);
  local_18 = *(int *)param_1 * 2 + 1;
  local_14 = *(int *)(param_1 + 4) * 2;
  local_10 = *(int *)(param_1 + 8) + -1;
  GetTileIfExists(this,(TileRef *)&local_18,param_3);
  local_18 = *(int *)param_1 * 2;
  local_14 = *(int *)(param_1 + 4) * 2 + 1;
  local_10 = *(int *)(param_1 + 8) + -1;
  GetTileIfExists(this,(TileRef *)&local_18,param_4);
  local_18 = *(int *)param_1 * 2 + 1;
  local_14 = *(int *)(param_1 + 4) * 2 + 1;
  local_10 = *(int *)(param_1 + 8) + -1;
  GetTileIfExists(this,(TileRef *)&local_18,param_5);
  return;
}

// ==========================================================================
// ImagingEngine::ImageSkeleton::GetSkipLevelDistanceNeeded
// Address: 18006daa0   Size: 374 bytes
// Mangled: ?GetSkipLevelDistanceNeeded@ImageSkeleton@ImagingEngine@@AEAAIAEBVTileRef@2@@Z
// ==========================================================================
/* private: unsigned int __cdecl ImagingEngine::ImageSkeleton::GetSkipLevelDistanceNeeded(class
   ImagingEngine::TileRef const & __ptr64) __ptr64 */

uint __thiscall
ImagingEngine::ImageSkeleton::GetSkipLevelDistanceNeeded(ImageSkeleton *this,TileRef *param_1)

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
  
  bVar1 = CanTileBeInterpolatedFrom(this,param_1);
  if (bVar1) {
    uVar2 = 0;
  }
  else {
    local_28 = *(int *)param_1 * 2;
    local_24 = *(int *)(param_1 + 4) * 2;
    local_20 = *(int *)(param_1 + 8) + -1;
    uVar2 = GetSkipLevelDistanceNeeded(this,(TileRef *)&local_28);
    local_28 = *(int *)param_1 * 2;
    local_24 = *(int *)(param_1 + 4) * 2 + 1;
    local_20 = *(int *)(param_1 + 8) + -1;
    uVar3 = GetSkipLevelDistanceNeeded(this,(TileRef *)&local_28);
    if (uVar2 <= uVar3) {
      local_1c = *(int *)param_1 * 2;
      local_18 = *(int *)(param_1 + 4) * 2 + 1;
      local_14 = *(int *)(param_1 + 8) + -1;
      uVar2 = GetSkipLevelDistanceNeeded(this,(TileRef *)&local_1c);
    }
    local_1c = *(int *)param_1 * 2 + 1;
    local_18 = *(int *)(param_1 + 4) * 2;
    local_14 = *(int *)(param_1 + 8) + -1;
    uVar3 = GetSkipLevelDistanceNeeded(this,(TileRef *)&local_1c);
    if (uVar2 <= uVar3) {
      local_28 = *(int *)param_1 * 2 + 1;
      local_24 = *(int *)(param_1 + 4) * 2;
      local_20 = *(int *)(param_1 + 8) + -1;
      uVar2 = GetSkipLevelDistanceNeeded(this,(TileRef *)&local_28);
    }
    local_1c = *(int *)param_1 * 2 + 1;
    local_18 = *(int *)(param_1 + 4) * 2 + 1;
    local_14 = *(int *)(param_1 + 8) + -1;
    uVar3 = GetSkipLevelDistanceNeeded(this,(TileRef *)&local_1c);
    if (uVar2 <= uVar3) {
      local_28 = *(int *)param_1 * 2 + 1;
      local_24 = *(int *)(param_1 + 4) * 2 + 1;
      local_20 = *(int *)(param_1 + 8) + -1;
      uVar2 = GetSkipLevelDistanceNeeded(this,(TileRef *)&local_28);
    }
    uVar2 = uVar2 + 1;
  }
  return uVar2;
}

// ==========================================================================
// ImagingEngine::ImageSkeleton::GetTile
// Address: 18006dc20   Size: 591 bytes
// Mangled: ?GetTile@ImageSkeleton@ImagingEngine@@QEAAXAEBVTileRef@2@PEAPEAVMemoryMappedFilePointer@2@_N@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine::ImageSkeleton::GetTile(class ImagingEngine::TileRef const &
   __ptr64,class ImagingEngine::MemoryMappedFilePointer * __ptr64 * __ptr64,bool) __ptr64 */

void __thiscall
ImagingEngine::ImageSkeleton::GetTile
          (ImageSkeleton *this,TileRef *param_1,MemoryMappedFilePointer **param_2,bool param_3)

{
  ImageTileCache *this_00;
  longlong lVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined1 uVar8;
  LPCRITICAL_SECTION lpCriticalSection;
  RectT<ImagingEngine::IntegerTypes> local_58;
  LPCRITICAL_SECTION local_48;
  undefined1 local_40;
  
  lpCriticalSection =
       (LPCRITICAL_SECTION)
       (-(ulonglong)(this != (ImageSkeleton *)0x0) & (ulonglong)&this->field_0x10);
  local_48 = lpCriticalSection;
  uVar8 = param_3;
  EnterCriticalSection(lpCriticalSection);
  local_40 = 1;
  this_00 = (ImageTileCache *)this->field_0x58;
  lVar1 = this_00->field_0x38;
  uVar5 = ImageLevelInfo::GetTileOffsetFromTileRef((ImageLevelInfo *)&this_00->field_0x10,param_1);
  if (*(char *)(lVar1 + (ulonglong)uVar5) != '\0') {
    ImageTileCache::GetTileBase(this_00,param_1,param_2,(bool)uVar8);
    goto LAB_18006de4e;
  }
  if (*(int *)&this->field_0x40 == 0) {
    uVar5 = 7;
  }
  else {
    uVar5 = 6;
  }
  uVar6 = GetSkipLevelDistanceNeeded(this,param_1);
  if ((param_3) || (uVar5 < uVar6)) {
LAB_18006dd93:
    local_58.field_0x8._0_4_ = *(int *)(param_1 + 8) + -1;
    local_58.pad_0x0._4_4_ = *(int *)(param_1 + 4) * 2;
    local_58.pad_0x0._0_4_ = *(int *)param_1 * 2;
    AssureTileInMemory(this,(TileRef *)&local_58,param_3);
    local_58.field_0x8._0_4_ = *(int *)(param_1 + 8) + -1;
    local_58.pad_0x0._4_4_ = *(int *)(param_1 + 4) * 2 + 1;
    local_58.pad_0x0._0_4_ = *(int *)param_1 * 2;
    AssureTileInMemory(this,(TileRef *)&local_58,param_3);
    local_58.field_0x8._0_4_ = *(int *)(param_1 + 8) + -1;
    local_58.pad_0x0._4_4_ = *(int *)(param_1 + 4) * 2;
    local_58.pad_0x0._0_4_ = *(int *)param_1 * 2 + 1;
    AssureTileInMemory(this,(TileRef *)&local_58,param_3);
    local_58.field_0x8._0_4_ = *(int *)(param_1 + 8) + -1;
    local_58.pad_0x0._4_4_ = *(int *)(param_1 + 4) * 2 + 1;
    local_58.pad_0x0._0_4_ = *(int *)param_1 * 2 + 1;
    AssureTileInMemory(this,(TileRef *)&local_58,param_3);
    CreateTileFromMemoryChildren(this,param_1,param_2);
  }
  else {
    iVar7 = *(int *)(param_1 + 8) + -1;
    iVar2 = *(int *)(param_1 + 4) * 2;
    iVar3 = *(int *)param_1 * 2;
    local_58.pad_0x0._0_4_ = iVar3;
    local_58.pad_0x0._4_4_ = iVar2;
    local_58.field_0x8._0_4_ = iVar7;
    bVar4 = CanTileBeInterpolatedFrom(this,(TileRef *)&local_58);
    if (bVar4) {
      local_58.pad_0x0._0_4_ = iVar3;
      local_58.pad_0x0._4_4_ = iVar2 + 1;
      local_58.field_0x8._0_4_ = iVar7;
      bVar4 = CanTileBeInterpolatedFrom(this,(TileRef *)&local_58);
      if (bVar4) {
        local_58.pad_0x0._0_4_ = iVar3 + 1;
        local_58.pad_0x0._4_4_ = iVar2;
        local_58.field_0x8._0_4_ = iVar7;
        bVar4 = CanTileBeInterpolatedFrom(this,(TileRef *)&local_58);
        if ((bVar4) &&
           (local_58.pad_0x0._0_4_ = iVar3 + 1, local_58.pad_0x0._4_4_ = iVar2 + 1,
           local_58.field_0x8._0_4_ = iVar7,
           bVar4 = CanTileBeInterpolatedFrom(this,(TileRef *)&local_58), bVar4)) goto LAB_18006dd93;
      }
    }
    local_58.field_0x8._4_4_ = *(undefined4 *)&this->field_0x48;
    local_58.field_0x8._0_4_ = *(int *)((longlong)&this->field_0x40 + 4);
    local_58.pad_0x0._0_4_ = 0;
    local_58.pad_0x0._4_4_ = 0;
    CreateTileSectionFromChildren(this,param_1,&local_58,param_2);
  }
LAB_18006de4e:
                    /* WARNING: Could not recover jumptable at 0x00018006de68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection(lpCriticalSection);
  return;
}

// ==========================================================================
// ImagingEngine::ImageSkeleton::GetTileIfExists
// Address: 18006de7c   Size: 76 bytes
// Mangled: ?GetTileIfExists@ImageSkeleton@ImagingEngine@@AEAAXAEBVTileRef@2@PEAPEAVMemoryMappedFilePointer@2@@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine::ImageSkeleton::GetTileIfExists(class ImagingEngine::TileRef
   const & __ptr64,class ImagingEngine::MemoryMappedFilePointer * __ptr64 * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::ImageSkeleton::GetTileIfExists
          (ImageSkeleton *this,TileRef *param_1,MemoryMappedFilePointer **param_2)

{
  bool bVar1;
  
  bVar1 = ImageLevelInfo::IsValidTileRef((ImageLevelInfo *)&this->field_0x38,param_1);
  if (bVar1) {
    GetTile(this,param_1,param_2,false);
  }
  else {
    *param_2 = (MemoryMappedFilePointer *)0x0;
  }
  return;
}

// ==========================================================================
// ImagingEngine::ImageSkeleton::InterpolateFromChildren
// Address: 18006ded0   Size: 321 bytes
// Mangled: ?InterpolateFromChildren@ImageSkeleton@ImagingEngine@@QEAAXPEBX000IAEBVTileRef@2@PEAXI@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine::ImageSkeleton::InterpolateFromChildren(void const *
   __ptr64,void const * __ptr64,void const * __ptr64,void const * __ptr64,unsigned int,class
   ImagingEngine::TileRef const & __ptr64,void * __ptr64,unsigned int) __ptr64 */

void __thiscall
ImagingEngine::ImageSkeleton::InterpolateFromChildren
          (ImageSkeleton *this,void *param_1,void *param_2,void *param_3,void *param_4,uint param_5,
          TileRef *param_6,void *param_7,uint param_8)

{
  int iVar1;
  
  iVar1 = *(int *)&this->field_0x40;
  if (iVar1 == 0) {
    if (*(char *)&this->field_0x60 == '\0') {
      InterpolateTileTemplate<unsigned_char,unsigned_long,0>
                (param_7,param_8,param_1,param_2,param_3,param_4,param_5,param_6,
                 (ImageLevelInfo *)&this->field_0x38);
    }
    else {
      InterpolateTileTemplate<unsigned_char,unsigned_long,1>
                (param_7,param_8,param_1,param_2,param_3,param_4,param_5,param_6,
                 (ImageLevelInfo *)&this->field_0x38);
    }
  }
  else if (iVar1 == 2) {
    if (*(char *)&this->field_0x60 == '\0') {
      InterpolateTileTemplate<unsigned_short,unsigned_long,0>
                (param_7,param_8,param_1,param_2,param_3,param_4,param_5,param_6,
                 (ImageLevelInfo *)&this->field_0x38);
    }
    else {
      InterpolateTileTemplate<unsigned_short,unsigned_long,1>
                (param_7,param_8,param_1,param_2,param_3,param_4,param_5,param_6,
                 (ImageLevelInfo *)&this->field_0x38);
    }
  }
  else if (iVar1 == 3) {
    if (*(char *)&this->field_0x60 == '\0') {
      InterpolateTileTemplate<float,float,0>
                (param_7,param_8,param_1,param_2,param_3,param_4,param_5,param_6,
                 (ImageLevelInfo *)&this->field_0x38);
    }
    else {
      InterpolateTileTemplate<float,float,1>
                (param_7,param_8,param_1,param_2,param_3,param_4,param_5,param_6,
                 (ImageLevelInfo *)&this->field_0x38);
    }
  }
  return;
}

