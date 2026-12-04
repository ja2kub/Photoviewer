// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::ImageTileCache
#include "../types.h"

// ==========================================================================
// ImagingEngine::ImageTileCache::~ImageTileCache
// Address: 18006e110   Size: 166 bytes
// Mangled: ??1ImageTileCache@ImagingEngine@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ImagingEngine::ImageTileCache::~ImageTileCache(void) __ptr64 */

void __thiscall ImagingEngine::ImageTileCache::~ImageTileCache(ImageTileCache *this)

{
  __uint64 *p_Var1;
  void *pvVar2;
  undefined8 *puVar3;
  
  ATL::CAtlList<unsigned_int,ATL::CElementTraits<unsigned_int>_>::RemoveAll
            ((CAtlList<unsigned_int,ATL::CElementTraits<unsigned_int>_> *)&this->field_0x50);
  pvVar2 = (void *)this->field_0x48;
  if (pvVar2 != (void *)0x0) {
    p_Var1 = (__uint64 *)((longlong)pvVar2 + -8);
    _eh_vector_destructor_iterator_
              (pvVar2,0x10,*p_Var1,
               Base::PtrRef<ImagingEngine::MemoryMappedFilePointer>::
               ~PtrRef<ImagingEngine::MemoryMappedFilePointer>);
    operator_delete__(p_Var1,*p_Var1 * 0x10 + 8);
    this->field_0x48 = 0;
  }
  Base::FileHandle::~FileHandle((FileHandle *)&this->field_0x40);
  if ((void *)this->field_0x38 != (void *)0x0) {
    BasePrivate::Delete((void *)this->field_0x38);
    this->field_0x38 = 0;
  }
  puVar3 = (undefined8 *)this->field_0x30;
  if (puVar3 != (undefined8 *)0x0) {
    (**(code **)*puVar3)(puVar3,1);
    this->field_0x30 = 0;
  }
  *(undefined ***)this->pad_0x0 = &Base::RefCountBase::_vftable_;
  return;
}

// ==========================================================================
// ImagingEngine::ImageTileCache::`scalar_deleting_destructor'
// Address: 18006e260   Size: 52 bytes
// Mangled: ??_GImageTileCache@ImagingEngine@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ImagingEngine::ImageTileCache::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::ImageTileCache::_scalar_deleting_destructor_(ImageTileCache *this,uint param_1)

{
  ~ImageTileCache(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x80);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::ImageTileCache::AddTileToCache
// Address: 18006e2dc   Size: 153 bytes
// Mangled: ?AddTileToCache@ImageTileCache@ImagingEngine@@AEAAXPEAVMemoryMappedFilePointer@2@@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine::ImageTileCache::AddTileToCache(class
   ImagingEngine::MemoryMappedFilePointer * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::ImageTileCache::AddTileToCache(ImageTileCache *this,MemoryMappedFilePointer *param_1)

{
  uint uVar1;
  CNode *pCVar2;
  undefined8 *puVar3;
  PtrRef<ImagingEngine::LargeMultiResImage> *this_00;
  CNode *in_R8;
  PtrRef<ImagingEngine::MemoryMappedFilePointer> local_res8 [8];
  
  if (999999 < (ulonglong)this->field_0x60) {
    RemoveOldestTile(this);
  }
  uVar1 = *(uint *)((longlong)&param_1->field_0x20 + 4);
  puVar3 = &this->field_0x50;
  pCVar2 = ATL::CAtlList<unsigned_int,ATL::CElementTraits<unsigned_int>_>::NewNode
                     ((CAtlList<unsigned_int,ATL::CElementTraits<unsigned_int>_> *)puVar3,uVar1,
                      in_R8,(CNode *)*puVar3);
  if (*puVar3 == 0) {
    this->field_0x58 = pCVar2;
  }
  else {
    *(CNode **)(*puVar3 + 8) = pCVar2;
  }
  *puVar3 = pCVar2;
  this_00 = (PtrRef<ImagingEngine::LargeMultiResImage> *)
            ((ulonglong)uVar1 * 0x10 + this->field_0x48);
  puVar3 = (undefined8 *)
           Base::PtrRef<ImagingEngine::MemoryMappedFilePointer>::
           PtrRef<ImagingEngine::MemoryMappedFilePointer>(local_res8,param_1);
  Base::PtrRef<ImagingEngine::LargeMultiResImage>::operator=(this_00,(LargeMultiResImage *)*puVar3);
  *(CNode **)(this_00 + 8) = pCVar2;
  Base::PtrRef<ImagingEngine::MemoryManager>::~PtrRef<ImagingEngine::MemoryManager>
            ((PtrRef<ImagingEngine::MemoryManager> *)local_res8);
  return;
}

// ==========================================================================
// ImagingEngine::ImageTileCache::Create
// Address: 18006e3d0   Size: 253 bytes
// Mangled: ?Create@ImageTileCache@ImagingEngine@@SAXIIW4PixelFormat@IImageBuffer@API@@PEAPEAV12@@Z
// ==========================================================================
/* public: static void __cdecl ImagingEngine::ImageTileCache::Create(unsigned int,unsigned int,enum
   API::IImageBuffer::PixelFormat,class ImagingEngine::ImageTileCache * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine::ImageTileCache::Create
          (uint param_1,uint param_2,PixelFormat param_3,ImageTileCache **param_4)

{
  ImageTileCache *this;
  int *piVar1;
  
  this = BasePrivate::New(0x80,true);
  if (this == (ImageTileCache *)0x0) {
    this = (ImageTileCache *)0x0;
  }
  else {
    *(undefined4 *)((longlong)this->pad_0x0 + 8) = 0;
    *(undefined ***)this->pad_0x0 = &_vftable_;
    this->field_0x10 = 0;
    *(undefined4 *)&this->field_0x18 = 0;
    *(undefined4 *)((longlong)&this->field_0x18 + 4) = 0x80;
    *(undefined4 *)&this->field_0x20 = 0x80;
    *(undefined4 *)((longlong)&this->field_0x20 + 4) = 7;
    *(undefined4 *)&this->field_0x28 = 4;
    this->field_0x30 = 0;
    this->field_0x38 = 0;
    this->field_0x40 = 0xffffffffffffffff;
    this->field_0x48 = 0;
    this->field_0x50 = 0;
    this->field_0x58 = 0;
    this->field_0x60 = 0;
    *(undefined8 *)this[1].pad_0x0 = 0;
    *(undefined8 *)(this[1].pad_0x0 + 8) = 0;
    *(undefined4 *)&this[1].field_0x10 = 10;
    if (this != (ImageTileCache *)0x0) {
      piVar1 = (int *)((longlong)this->pad_0x0 + 8);
      LOCK();
      *piVar1 = *piVar1 + 1;
      UNLOCK();
      goto LAB_18006e48d;
    }
  }
  piVar1 = (int *)0x8;
LAB_18006e48d:
  Initialize(this,param_1,param_2,param_3);
  *param_4 = this;
  if (this != (ImageTileCache *)0x0) {
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
    Base::RefCountBaseMultiThreaded::BaseRelease((RefCountBaseMultiThreaded *)this);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ImageTileCache::CreateMemoryMappedFilePointer
// Address: 18006e4d4   Size: 75 bytes
// Mangled: ?CreateMemoryMappedFilePointer@ImageTileCache@ImagingEngine@@AEAAXIIIIPEAPEAVMemoryMappedFilePointer@2@@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine::ImageTileCache::CreateMemoryMappedFilePointer(unsigned
   int,unsigned int,unsigned int,unsigned int,class ImagingEngine::MemoryMappedFilePointer * __ptr64
   * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::ImageTileCache::CreateMemoryMappedFilePointer
          (ImageTileCache *this,uint param_1,uint param_2,uint param_3,uint param_4,
          MemoryMappedFilePointer **param_5)

{
  MemoryMappedFilePointer::Create
            ((void *)this->field_0x40,param_1,param_2,param_3,
             *(uint *)((longlong)&this->field_0x28 + 4),param_4,param_5);
  return;
}

// ==========================================================================
// ImagingEngine::ImageTileCache::FindExistingTile
// Address: 18006e5f4   Size: 224 bytes
// Mangled: ?FindExistingTile@ImageTileCache@ImagingEngine@@AEAA_NIPEAPEAVMemoryMappedFilePointer@2@@Z
// ==========================================================================
/* private: bool __cdecl ImagingEngine::ImageTileCache::FindExistingTile(unsigned int,class
   ImagingEngine::MemoryMappedFilePointer * __ptr64 * __ptr64) __ptr64 */

bool __thiscall
ImagingEngine::ImageTileCache::FindExistingTile
          (ImageTileCache *this,uint param_1,MemoryMappedFilePointer **param_2)

{
  longlong *plVar1;
  code *pcVar2;
  undefined1 uVar3;
  bool bVar4;
  longlong lVar5;
  longlong local_res8;
  MemoryMappedFilePointer *local_res20;
  
  lVar5 = (ulonglong)param_1 * 0x10;
  Base::PtrRef<ImagingEngine::MemoryMappedFilePointer>::
  PtrRef<ImagingEngine::MemoryMappedFilePointer>
            ((PtrRef<ImagingEngine::MemoryMappedFilePointer> *)&local_res8,
             (PtrRef<class_ImagingEngine::MemoryMappedFilePointer> *)(this->field_0x48 + lVar5));
  Base::PtrRef<ImagingEngine::MemoryManager>::~PtrRef<ImagingEngine::MemoryManager>
            ((PtrRef<ImagingEngine::MemoryManager> *)&local_res8);
  if (local_res8 == 0) {
    bVar4 = false;
  }
  else {
    Base::PtrRef<ImagingEngine::MemoryMappedFilePointer>::
    PtrRef<ImagingEngine::MemoryMappedFilePointer>
              ((PtrRef<ImagingEngine::MemoryMappedFilePointer> *)&local_res20,
               (PtrRef<class_ImagingEngine::MemoryMappedFilePointer> *)(this->field_0x48 + lVar5));
    *param_2 = local_res20;
    if (local_res20 != (MemoryMappedFilePointer *)0x0) {
      LOCK();
      *(int *)(local_res20->pad_0x0 + 8) = *(int *)(local_res20->pad_0x0 + 8) + 1;
      UNLOCK();
    }
    Base::PtrRef<ImagingEngine::MemoryManager>::~PtrRef<ImagingEngine::MemoryManager>
              ((PtrRef<ImagingEngine::MemoryManager> *)&local_res20);
    plVar1 = *(longlong **)(this->field_0x48 + 8 + lVar5);
    if (plVar1 == (longlong *)0x0) {
      ATL::BaseAtlThrow(-0x7fffbffb);
      pcVar2 = (code *)swi(3);
      uVar3 = (*pcVar2)();
      return (bool)uVar3;
    }
    if (plVar1 != (longlong *)this->field_0x50) {
      if (*plVar1 == 0) {
        this->field_0x58 = plVar1[1];
      }
      else {
        *(longlong *)(*plVar1 + 8) = plVar1[1];
      }
      *(longlong *)plVar1[1] = *plVar1;
      *(longlong **)(this->field_0x50 + 8) = plVar1;
      lVar5 = this->field_0x50;
      plVar1[1] = 0;
      *plVar1 = lVar5;
      this->field_0x50 = plVar1;
    }
    bVar4 = true;
  }
  return bVar4;
}

// ==========================================================================
// ImagingEngine::ImageTileCache::GetNewTile
// Address: 18006e8b0   Size: 134 bytes
// Mangled: ?GetNewTile@ImageTileCache@ImagingEngine@@QEAAXAEBVTileRef@2@PEAPEAVMemoryMappedFilePointer@2@@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine::ImageTileCache::GetNewTile(class ImagingEngine::TileRef const
   & __ptr64,class ImagingEngine::MemoryMappedFilePointer * __ptr64 * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::ImageTileCache::GetNewTile
          (ImageTileCache *this,TileRef *param_1,MemoryMappedFilePointer **param_2)

{
  uint uVar1;
  longlong lVar2;
  
  uVar1 = ImageLevelInfo::GetTileOffsetFromTileRef((ImageLevelInfo *)&this->field_0x10,param_1);
  lVar2 = (ulonglong)*(uint *)((longlong)&this->field_0x28 + 4) * (ulonglong)uVar1;
  CreateMemoryMappedFilePointer(this,uVar1,(uint)((ulonglong)lVar2 >> 0x20),(uint)lVar2,2,param_2);
  uVar1 = ImageLevelInfo::GetTileOffsetFromTileRef((ImageLevelInfo *)&this->field_0x10,param_1);
  *(undefined1 *)((ulonglong)uVar1 + this->field_0x38) = 1;
  AddTileToCache(this,*param_2);
  return;
}

// ==========================================================================
// ImagingEngine::ImageTileCache::GetTileBase
// Address: 18006e93c   Size: 114 bytes
// Mangled: ?GetTileBase@ImageTileCache@ImagingEngine@@AEAAXAEBVTileRef@2@PEAPEAVMemoryMappedFilePointer@2@_N@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine::ImageTileCache::GetTileBase(class ImagingEngine::TileRef
   const & __ptr64,class ImagingEngine::MemoryMappedFilePointer * __ptr64 * __ptr64,bool) __ptr64 */

void __thiscall
ImagingEngine::ImageTileCache::GetTileBase
          (ImageTileCache *this,TileRef *param_1,MemoryMappedFilePointer **param_2,bool param_3)

{
  bool bVar1;
  uint uVar2;
  longlong lVar3;
  
  uVar2 = ImageLevelInfo::GetTileOffsetFromTileRef((ImageLevelInfo *)&this->field_0x10,param_1);
  bVar1 = FindExistingTile(this,uVar2,param_2);
  if (!bVar1) {
    lVar3 = (ulonglong)*(uint *)((longlong)&this->field_0x28 + 4) * (ulonglong)uVar2;
    CreateMemoryMappedFilePointer(this,uVar2,(uint)((ulonglong)lVar3 >> 0x20),(uint)lVar3,4,param_2)
    ;
    AddTileToCache(this,*param_2);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ImageTileCache::Initialize
// Address: 18006e9b8   Size: 543 bytes
// Mangled: ?Initialize@ImageTileCache@ImagingEngine@@IEAAXIIW4PixelFormat@IImageBuffer@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: void __cdecl ImagingEngine::ImageTileCache::Initialize(unsigned int,unsigned int,enum
   API::IImageBuffer::PixelFormat) __ptr64 */

void __thiscall
ImagingEngine::ImageTileCache::Initialize
          (ImageTileCache *this,uint param_1,uint param_2,PixelFormat param_3)

{
  undefined1 auVar1 [16];
  uint uVar2;
  DWORD DVar3;
  longlong *plVar4;
  CAtlStringMgr *pCVar5;
  void *pvVar6;
  ulonglong uVar7;
  __uint64 _Var8;
  ulonglong *puVar9;
  longlong lVar10;
  HANDLE pvVar11;
  longlong *plVar12;
  ImageLevelInfo *this_00;
  ulonglong _Size;
  undefined8 in_stack_ffffffffffffffa8;
  undefined4 uVar13;
  undefined8 in_stack_ffffffffffffffb0;
  undefined4 uVar14;
  ImageInfoCached local_38;
  
  uVar13 = (undefined4)((ulonglong)in_stack_ffffffffffffffa8 >> 0x20);
  uVar14 = (undefined4)((ulonglong)in_stack_ffffffffffffffb0 >> 0x20);
  ImageInfoCached::ImageInfoCached(&local_38,param_1,param_2,param_3);
  this_00 = (ImageLevelInfo *)&this->field_0x10;
  *(undefined1 (*) [8])this_00 = local_38.pad_0x0;
  this->field_0x18 = local_38.field_0x8;
  this->field_0x20 = local_38.field_0x10;
  *(undefined4 *)&this->field_0x28 = (undefined4)local_38.field_0x18;
  *(int *)((longlong)&this->field_0x28 + 4) =
       *(int *)&this->field_0x28 * *(int *)&this->field_0x20 *
       *(int *)((longlong)&this->field_0x18 + 4);
  plVar4 = BasePrivate::New(0x20,true);
  if (plVar4 == (longlong *)0x0) {
    plVar4 = (longlong *)0x0;
  }
  else {
    *plVar4 = (longlong)&Base::File::_vftable_;
    plVar4[1] = -1;
    pCVar5 = Base::String::GetBaseStringManager();
    ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
              ((CSimpleStringT<unsigned_short,0> *)(plVar4 + 2),(IAtlStringMgr *)pCVar5);
    *plVar4 = (longlong)&Base::TempFile::_vftable_;
    *(undefined2 *)(plVar4 + 3) = 0;
  }
  plVar12 = (longlong *)this->field_0x30;
  if (plVar12 != plVar4) {
    if (plVar12 != (longlong *)0x0) {
      (**(code **)*plVar12)(plVar12,1);
    }
    this->field_0x30 = plVar4;
    plVar12 = plVar4;
  }
  (**(code **)(*plVar12 + 0x10))
            (plVar12,0xc0000000,0,0,CONCAT44(uVar13,2),CONCAT44(uVar14,0x4000000),0);
  uVar2 = ImageLevelInfo::GetLevelCount(this_00);
  uVar2 = ImageLevelInfo::GetOffsetFromLevel(this_00,uVar2);
  _Size = CONCAT44(0,uVar2);
  pvVar6 = BasePrivate::New((ulonglong)uVar2,true);
  this->field_0x38 = pvVar6;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = _Size;
  uVar7 = SUB168(ZEXT816(0x10) * auVar1,0);
  if (SUB168(ZEXT816(0x10) * auVar1,8) != 0) {
    uVar7 = 0xffffffffffffffff;
  }
  _Var8 = uVar7 + 8;
  if (0xfffffffffffffff7 < uVar7) {
    _Var8 = 0xffffffffffffffff;
  }
  puVar9 = BasePrivate::New(_Var8,true);
  if (puVar9 == (ulonglong *)0x0) {
    puVar9 = (ulonglong *)0x0;
  }
  else {
    *puVar9 = _Size;
    puVar9 = puVar9 + 1;
    _eh_vector_constructor_iterator_
              (puVar9,0x10,(ulonglong)uVar2,MemoryMappedPointerInfo::MemoryMappedPointerInfo,
               Base::PtrRef<ImagingEngine::MemoryMappedFilePointer>::
               ~PtrRef<ImagingEngine::MemoryMappedFilePointer>);
  }
  this->field_0x48 = puVar9;
  lVar10 = *(uint *)((longlong)&this->field_0x28 + 4) * _Size;
  pvVar11 = CreateFileMappingW(*(HANDLE *)(this->field_0x30 + 8),(LPSECURITY_ATTRIBUTES)0x0,4,
                               (DWORD)((ulonglong)lVar10 >> 0x20),(DWORD)lVar10,(LPCWSTR)0x0);
  if (pvVar11 != (HANDLE)0x0) {
    this->field_0x40 = pvVar11;
    memset((void *)this->field_0x38,0,_Size);
    memset((void *)this->field_0x48,0,_Size << 4);
    return;
  }
  DVar3 = GetLastError();
  if (DVar3 == 0x70) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafcee);
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(DVar3 & 0xffff | 0x80070000);
}

// ==========================================================================
// ImagingEngine::ImageTileCache::RemoveOldestTile
// Address: 18006ed9c   Size: 129 bytes
// Mangled: ?RemoveOldestTile@ImageTileCache@ImagingEngine@@AEAA_NXZ
// ==========================================================================
/* private: bool __cdecl ImagingEngine::ImageTileCache::RemoveOldestTile(void) __ptr64 */

bool __thiscall ImagingEngine::ImageTileCache::RemoveOldestTile(ImageTileCache *this)

{
  uint uVar1;
  CNode *pCVar2;
  code *pcVar3;
  undefined1 uVar4;
  bool bVar5;
  undefined8 *puVar6;
  
  if (this->field_0x60 == 0) {
    bVar5 = false;
  }
  else {
    pCVar2 = (CNode *)this->field_0x58;
    if (pCVar2 == (CNode *)0x0) {
      ATL::BaseAtlThrow(-0x7fffbffb);
      pcVar3 = (code *)swi(3);
      uVar4 = (*pcVar3)();
      return (bool)uVar4;
    }
    puVar6 = *(undefined8 **)(pCVar2 + 8);
    uVar1 = *(uint *)(pCVar2 + 0x10);
    this->field_0x58 = puVar6;
    if (puVar6 == (undefined8 *)0x0) {
      this->field_0x50 = 0;
    }
    else {
      *puVar6 = 0;
    }
    ATL::CAtlList<unsigned_int,ATL::CElementTraits<unsigned_int>_>::FreeNode
              ((CAtlList<unsigned_int,ATL::CElementTraits<unsigned_int>_> *)&this->field_0x50,pCVar2
              );
    puVar6 = (undefined8 *)((ulonglong)uVar1 * 0x10 + this->field_0x48);
    if ((RefCountBaseMultiThreaded *)*puVar6 != (RefCountBaseMultiThreaded *)0x0) {
      Base::RefCountBaseMultiThreaded::BaseRelease((RefCountBaseMultiThreaded *)*puVar6);
    }
    *puVar6 = 0;
    bVar5 = true;
    puVar6[1] = 0;
  }
  return bVar5;
}

