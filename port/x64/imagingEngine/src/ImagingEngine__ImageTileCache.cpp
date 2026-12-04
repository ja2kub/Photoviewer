// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__ImageTileCache
#include "../types.h"

// ==========================================================================
// ImagingEngine__ImageTileCache__dtor_ImageTileCache
// Address: 18006e110   Size: 166 bytes
// Mangled: ??1ImageTileCache@ImagingEngine@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ImagingEngine__ImageTileCache__dtor_ImageTileCache(void) __ptr64 */

void __thiscall ImagingEngine__ImageTileCache__dtor_ImageTileCache(ImageTileCache *self)

{
  __uint64 *p_Var1;
  void *pvVar2;
  undefined8 *puVar3;
  
  ATL__CAtlList__unsigned_int_ATL_CElementTraits_unsigned_int__RemoveAll
            ((CAtlList__unsigned_int_ATL_CElementTraits_unsigned_int *)&self->field_0x50);
  pvVar2 = (void *)self->field_0x48;
  if (pvVar2 != (void *)0x0) {
    p_Var1 = (__uint64 *)((longlong)pvVar2 + -8);
    _eh_vector_destructor_iterator_
              (pvVar2,0x10,*p_Var1,
               Base__PtrRef__ImagingEngine_MemoryMappedFilePointer__dtor_PtrRef__ImagingEngine_MemoryMappedFilePointer);
    operator_delete__(p_Var1,*p_Var1 * 0x10 + 8);
    self->field_0x48 = 0;
  }
  Base__FileHandle__dtor_FileHandle((FileHandle *)&self->field_0x40);
  if ((void *)self->field_0x38 != (void *)0x0) {
    BasePrivate__Delete((void *)self->field_0x38);
    self->field_0x38 = 0;
  }
  puVar3 = (undefined8 *)self->field_0x30;
  if (puVar3 != (undefined8 *)0x0) {
    (**(code **)*puVar3)(puVar3,1);
    self->field_0x30 = 0;
  }
  *(undefined ***)self->pad_0x0 = &Base__RefCountBase___vftable_;
  return;
}

// ==========================================================================
// ImagingEngine__ImageTileCache::GhidraQ_scalar_deleting_destructor
// Address: 18006e260   Size: 52 bytes
// Mangled: ??_GImageTileCache@ImagingEngine@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ImagingEngine__ImageTileCache::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__ImageTileCache___scalar_deleting_destructor_(ImageTileCache *self,uint param_1)

{
  ImageTileCache__dtor_ImageTileCache(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x80);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__ImageTileCache__AddTileToCache
// Address: 18006e2dc   Size: 153 bytes
// Mangled: ?AddTileToCache@ImageTileCache@ImagingEngine@@AEAAXPEAVMemoryMappedFilePointer@2@@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine__ImageTileCache__AddTileToCache(class
   ImagingEngine__MemoryMappedFilePointer * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__ImageTileCache__AddTileToCache(ImageTileCache *self,MemoryMappedFilePointer *param_1)

{
  uint uVar1;
  CNode *pCVar2;
  undefined8 *puVar3;
  PtrRef__ImagingEngine_LargeMultiResImage *this_00;
  CNode *in_R8;
  PtrRef__ImagingEngine_MemoryMappedFilePointer local_res8 [8];
  
  if (999999 < (ulonglong)self->field_0x60) {
    RemoveOldestTile(self);
  }
  uVar1 = *(uint *)((longlong)&param_1->field_0x20 + 4);
  puVar3 = &self->field_0x50;
  pCVar2 = ATL__CAtlList__unsigned_int_ATL_CElementTraits_unsigned_int__NewNode
                     ((CAtlList__unsigned_int_ATL_CElementTraits_unsigned_int *)puVar3,uVar1,
                      in_R8,(CNode *)*puVar3);
  if (*puVar3 == 0) {
    self->field_0x58 = pCVar2;
  }
  else {
    *(CNode **)(*puVar3 + 8) = pCVar2;
  }
  *puVar3 = pCVar2;
  this_00 = (PtrRef__ImagingEngine_LargeMultiResImage *)
            ((ulonglong)uVar1 * 0x10 + self->field_0x48);
  puVar3 = (undefined8 *)
           Base__PtrRef__ImagingEngine_MemoryMappedFilePointer__PtrRef__ImagingEngine_MemoryMappedFilePointer(local_res8,param_1);
  Base__PtrRef__ImagingEngine_LargeMultiResImage__operator_assign(this_00,(LargeMultiResImage *)*puVar3);
  *(CNode **)(this_00 + 8) = pCVar2;
  Base__PtrRef__ImagingEngine_MemoryManager__dtor_PtrRef__ImagingEngine_MemoryManager
            ((PtrRef__ImagingEngine_MemoryManager *)local_res8);
  return;
}

// ==========================================================================
// ImagingEngine__ImageTileCache__Create
// Address: 18006e3d0   Size: 253 bytes
// Mangled: ?Create@ImageTileCache@ImagingEngine@@SAXIIW4PixelFormat@IImageBuffer@API@@PEAPEAV12@@Z
// ==========================================================================
/* public: static void __cdecl ImagingEngine__ImageTileCache__Create(unsigned int,unsigned int,enum
   API__IImageBuffer__PixelFormat,class ImagingEngine__ImageTileCache * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine__ImageTileCache__Create
          (uint param_1,uint param_2,PixelFormat param_3,ImageTileCache **param_4)

{
  ImageTileCache *self;
  int *piVar1;
  
  self = BasePrivate__New(0x80,true);
  if (self == (ImageTileCache *)0x0) {
    self = (ImageTileCache *)0x0;
  }
  else {
    *(undefined4 *)((longlong)self->pad_0x0 + 8) = 0;
    *(undefined ***)self->pad_0x0 = &ImagingEngine_ImageTileCache___vftable_;
    self->field_0x10 = 0;
    *(undefined4 *)&self->field_0x18 = 0;
    *(undefined4 *)((longlong)&self->field_0x18 + 4) = 0x80;
    *(undefined4 *)&self->field_0x20 = 0x80;
    *(undefined4 *)((longlong)&self->field_0x20 + 4) = 7;
    *(undefined4 *)&self->field_0x28 = 4;
    self->field_0x30 = 0;
    self->field_0x38 = 0;
    self->field_0x40 = 0xffffffffffffffff;
    self->field_0x48 = 0;
    self->field_0x50 = 0;
    self->field_0x58 = 0;
    self->field_0x60 = 0;
    *(undefined8 *)self[1].pad_0x0 = 0;
    *(undefined8 *)(self[1].pad_0x0 + 8) = 0;
    *(undefined4 *)&self[1].field_0x10 = 10;
    if (self != (ImageTileCache *)0x0) {
      piVar1 = (int *)((longlong)self->pad_0x0 + 8);
      LOCK();
      *piVar1 = *piVar1 + 1;
      UNLOCK();
      goto LAB_18006e48d;
    }
  }
  piVar1 = (int *)0x8;
LAB_18006e48d:
  ImagingEngine__ImageTileCache__Initialize(self,param_1,param_2,param_3);
  *param_4 = self;
  if (self != (ImageTileCache *)0x0) {
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
    Base__RefCountBaseMultiThreaded__BaseRelease((RefCountBaseMultiThreaded *)self);
  }
  return;
}

// ==========================================================================
// ImagingEngine__ImageTileCache__CreateMemoryMappedFilePointer
// Address: 18006e4d4   Size: 75 bytes
// Mangled: ?CreateMemoryMappedFilePointer@ImageTileCache@ImagingEngine@@AEAAXIIIIPEAPEAVMemoryMappedFilePointer@2@@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine__ImageTileCache__CreateMemoryMappedFilePointer(unsigned
   int,unsigned int,unsigned int,unsigned int,class ImagingEngine__MemoryMappedFilePointer * __ptr64
   * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__ImageTileCache__CreateMemoryMappedFilePointer
          (ImageTileCache *self,uint param_1,uint param_2,uint param_3,uint param_4,
          MemoryMappedFilePointer **param_5)

{
  MemoryMappedFilePointer__Create
            ((void *)self->field_0x40,param_1,param_2,param_3,
             *(uint *)((longlong)&self->field_0x28 + 4),param_4,param_5);
  return;
}

// ==========================================================================
// ImagingEngine__ImageTileCache__FindExistingTile
// Address: 18006e5f4   Size: 224 bytes
// Mangled: ?FindExistingTile@ImageTileCache@ImagingEngine@@AEAA_NIPEAPEAVMemoryMappedFilePointer@2@@Z
// ==========================================================================
/* private: bool __cdecl ImagingEngine__ImageTileCache__FindExistingTile(unsigned int,class
   ImagingEngine__MemoryMappedFilePointer * __ptr64 * __ptr64) __ptr64 */

bool __thiscall
ImagingEngine__ImageTileCache__FindExistingTile
          (ImageTileCache *self,uint param_1,MemoryMappedFilePointer **param_2)

{
  longlong *plVar1;
  code *pcVar2;
  undefined1 uVar3;
  bool bVar4;
  longlong lVar5;
  longlong local_res8;
  MemoryMappedFilePointer *local_res20;
  
  lVar5 = (ulonglong)param_1 * 0x10;
  Base__PtrRef__ImagingEngine_MemoryMappedFilePointer__PtrRef__ImagingEngine_MemoryMappedFilePointer
            ((PtrRef__ImagingEngine_MemoryMappedFilePointer *)&local_res8,
             (PtrRef__class_ImagingEngine_MemoryMappedFilePointer *)(self->field_0x48 + lVar5));
  Base__PtrRef__ImagingEngine_MemoryManager__dtor_PtrRef__ImagingEngine_MemoryManager
            ((PtrRef__ImagingEngine_MemoryManager *)&local_res8);
  if (local_res8 == 0) {
    bVar4 = false;
  }
  else {
    Base__PtrRef__ImagingEngine_MemoryMappedFilePointer__PtrRef__ImagingEngine_MemoryMappedFilePointer
              ((PtrRef__ImagingEngine_MemoryMappedFilePointer *)&local_res20,
               (PtrRef__class_ImagingEngine_MemoryMappedFilePointer *)(self->field_0x48 + lVar5));
    *param_2 = local_res20;
    if (local_res20 != (MemoryMappedFilePointer *)0x0) {
      LOCK();
      *(int *)(local_res20->pad_0x0 + 8) = *(int *)(local_res20->pad_0x0 + 8) + 1;
      UNLOCK();
    }
    Base__PtrRef__ImagingEngine_MemoryManager__dtor_PtrRef__ImagingEngine_MemoryManager
              ((PtrRef__ImagingEngine_MemoryManager *)&local_res20);
    plVar1 = *(longlong **)(self->field_0x48 + 8 + lVar5);
    if (plVar1 == (longlong *)0x0) {
      ATL__BaseAtlThrow(-0x7fffbffb);
      pcVar2 = (code *)swi(3);
      uVar3 = (*pcVar2)();
      return (bool)uVar3;
    }
    if (plVar1 != (longlong *)self->field_0x50) {
      if (*plVar1 == 0) {
        self->field_0x58 = plVar1[1];
      }
      else {
        *(longlong *)(*plVar1 + 8) = plVar1[1];
      }
      *(longlong *)plVar1[1] = *plVar1;
      *(longlong **)(self->field_0x50 + 8) = plVar1;
      lVar5 = self->field_0x50;
      plVar1[1] = 0;
      *plVar1 = lVar5;
      self->field_0x50 = plVar1;
    }
    bVar4 = true;
  }
  return bVar4;
}

// ==========================================================================
// ImagingEngine__ImageTileCache__GetNewTile
// Address: 18006e8b0   Size: 134 bytes
// Mangled: ?GetNewTile@ImageTileCache@ImagingEngine@@QEAAXAEBVTileRef@2@PEAPEAVMemoryMappedFilePointer@2@@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine__ImageTileCache__GetNewTile(class ImagingEngine__TileRef const
   & __ptr64,class ImagingEngine__MemoryMappedFilePointer * __ptr64 * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__ImageTileCache__GetNewTile
          (ImageTileCache *self,TileRef *param_1,MemoryMappedFilePointer **param_2)

{
  uint uVar1;
  longlong lVar2;
  
  uVar1 = ImageLevelInfo__GetTileOffsetFromTileRef((ImageLevelInfo *)&self->field_0x10,param_1);
  lVar2 = (ulonglong)*(uint *)((longlong)&self->field_0x28 + 4) * (ulonglong)uVar1;
  CreateMemoryMappedFilePointer(self,uVar1,(uint)((ulonglong)lVar2 >> 0x20),(uint)lVar2,2,param_2);
  uVar1 = ImageLevelInfo__GetTileOffsetFromTileRef((ImageLevelInfo *)&self->field_0x10,param_1);
  *(undefined1 *)((ulonglong)uVar1 + self->field_0x38) = 1;
  AddTileToCache(self,*param_2);
  return;
}

// ==========================================================================
// ImagingEngine__ImageTileCache__GetTileBase
// Address: 18006e93c   Size: 114 bytes
// Mangled: ?GetTileBase@ImageTileCache@ImagingEngine@@AEAAXAEBVTileRef@2@PEAPEAVMemoryMappedFilePointer@2@_N@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine__ImageTileCache__GetTileBase(class ImagingEngine__TileRef
   const & __ptr64,class ImagingEngine__MemoryMappedFilePointer * __ptr64 * __ptr64,bool) __ptr64 */

void __thiscall
ImagingEngine__ImageTileCache__GetTileBase
          (ImageTileCache *self,TileRef *param_1,MemoryMappedFilePointer **param_2,bool param_3)

{
  bool bVar1;
  uint uVar2;
  longlong lVar3;
  
  uVar2 = ImageLevelInfo__GetTileOffsetFromTileRef((ImageLevelInfo *)&self->field_0x10,param_1);
  bVar1 = FindExistingTile(self,uVar2,param_2);
  if (!bVar1) {
    lVar3 = (ulonglong)*(uint *)((longlong)&self->field_0x28 + 4) * (ulonglong)uVar2;
    CreateMemoryMappedFilePointer(self,uVar2,(uint)((ulonglong)lVar3 >> 0x20),(uint)lVar3,4,param_2)
    ;
    AddTileToCache(self,*param_2);
  }
  return;
}

// ==========================================================================
// ImagingEngine__ImageTileCache__Initialize
// Address: 18006e9b8   Size: 543 bytes
// Mangled: ?Initialize@ImageTileCache@ImagingEngine@@IEAAXIIW4PixelFormat@IImageBuffer@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: void __cdecl ImagingEngine__ImageTileCache__Initialize(unsigned int,unsigned int,enum
   API__IImageBuffer__PixelFormat) __ptr64 */

void __thiscall
ImagingEngine__ImageTileCache__Initialize
          (ImageTileCache *self,uint param_1,uint param_2,PixelFormat param_3)

{
  undefined1 auVar1[16];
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
  ImageInfoCached__ImageInfoCached(&local_38,param_1,param_2,param_3);
  this_00 = (ImageLevelInfo *)&self->field_0x10;
  memcpy(&(*(undefined1 (*) [8])this_00), &(local_38.pad_0x0), sizeof(*(undefined1 (*) [8])this_00));
  self->field_0x18 = local_38.field_0x8;
  self->field_0x20 = local_38.field_0x10;
  *(undefined4 *)&self->field_0x28 = (undefined4)local_38.field_0x18;
  *(int *)((longlong)&self->field_0x28 + 4) =
       *(int *)&self->field_0x28 * *(int *)&self->field_0x20 *
       *(int *)((longlong)&self->field_0x18 + 4);
  plVar4 = BasePrivate__New(0x20,true);
  if (plVar4 == (longlong *)0x0) {
    plVar4 = (longlong *)0x0;
  }
  else {
    *plVar4 = (longlong)&Base__File___vftable_;
    plVar4[1] = -1;
    pCVar5 = Base__String__GetBaseStringManager();
    ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
              ((CSimpleStringT__unsigned_short_0 *)(plVar4 + 2),(IAtlStringMgr *)pCVar5);
    *plVar4 = (longlong)&Base__TempFile___vftable_;
    *(undefined2 *)(plVar4 + 3) = 0;
  }
  plVar12 = (longlong *)self->field_0x30;
  if (plVar12 != plVar4) {
    if (plVar12 != (longlong *)0x0) {
      (**(code **)*plVar12)(plVar12,1);
    }
    self->field_0x30 = plVar4;
    plVar12 = plVar4;
  }
  (**(code **)(*plVar12 + 0x10))
            (plVar12,0xc0000000,0,0,CONCAT44(uVar13,2),CONCAT44(uVar14,0x4000000),0);
  uVar2 = ImageLevelInfo__GetLevelCount(this_00);
  uVar2 = ImageLevelInfo__GetOffsetFromLevel(this_00,uVar2);
  _Size = CONCAT44(0,uVar2);
  pvVar6 = BasePrivate__New((ulonglong)uVar2,true);
  self->field_0x38 = pvVar6;
  GhidraSub((void *)&(auVar1), 8, 8) = 0;
  GhidraSub((void *)&(auVar1), 0, 8) = _Size;
  uVar7 = SUB168(ZEXT816(0x10) * auVar1,0);
  if (SUB168(ZEXT816(0x10) * auVar1,8) != 0) {
    uVar7 = 0xffffffffffffffff;
  }
  _Var8 = uVar7 + 8;
  if (0xfffffffffffffff7 < uVar7) {
    _Var8 = 0xffffffffffffffff;
  }
  puVar9 = BasePrivate__New(_Var8,true);
  if (puVar9 == (ulonglong *)0x0) {
    puVar9 = (ulonglong *)0x0;
  }
  else {
    *puVar9 = _Size;
    puVar9 = puVar9 + 1;
    _eh_vector_constructor_iterator_
              (puVar9,0x10,(ulonglong)uVar2,ImagingEngine__MemoryMappedPointerInfo__MemoryMappedPointerInfo,
               Base__PtrRef__ImagingEngine_MemoryMappedFilePointer__dtor_PtrRef__ImagingEngine_MemoryMappedFilePointer);
  }
  self->field_0x48 = puVar9;
  lVar10 = *(uint *)((longlong)&self->field_0x28 + 4) * _Size;
  pvVar11 = CreateFileMappingW(*(HANDLE *)(self->field_0x30 + 8),(LPSECURITY_ATTRIBUTES)0x0,4,
                               (DWORD)((ulonglong)lVar10 >> 0x20),(DWORD)lVar10,(LPCWSTR)0x0);
  if (pvVar11 != (HANDLE)0x0) {
    self->field_0x40 = pvVar11;
    memset((void *)self->field_0x38,0,_Size);
    memset((void *)self->field_0x48,0,_Size << 4);
    return;
  }
  DVar3 = GetLastError();
  if (DVar3 == 0x70) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x79eafcee);
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(DVar3 & 0xffff | 0x80070000);
}

// ==========================================================================
// ImagingEngine__ImageTileCache__RemoveOldestTile
// Address: 18006ed9c   Size: 129 bytes
// Mangled: ?RemoveOldestTile@ImageTileCache@ImagingEngine@@AEAA_NXZ
// ==========================================================================
/* private: bool __cdecl ImagingEngine__ImageTileCache__RemoveOldestTile(void) __ptr64 */

bool __thiscall ImagingEngine__ImageTileCache__RemoveOldestTile(ImageTileCache *self)

{
  uint uVar1;
  CNode *pCVar2;
  code *pcVar3;
  undefined1 uVar4;
  bool bVar5;
  undefined8 *puVar6;
  
  if (self->field_0x60 == 0) {
    bVar5 = false;
  }
  else {
    pCVar2 = (CNode *)self->field_0x58;
    if (pCVar2 == (CNode *)0x0) {
      ATL__BaseAtlThrow(-0x7fffbffb);
      pcVar3 = (code *)swi(3);
      uVar4 = (*pcVar3)();
      return (bool)uVar4;
    }
    puVar6 = *(undefined8 **)(pCVar2 + 8);
    uVar1 = *(uint *)(pCVar2 + 0x10);
    self->field_0x58 = puVar6;
    if (puVar6 == (undefined8 *)0x0) {
      self->field_0x50 = 0;
    }
    else {
      *puVar6 = 0;
    }
    ATL__CAtlList__unsigned_int_ATL_CElementTraits_unsigned_int__FreeNode
              ((CAtlList__unsigned_int_ATL_CElementTraits_unsigned_int *)&self->field_0x50,pCVar2
              );
    puVar6 = (undefined8 *)((ulonglong)uVar1 * 0x10 + self->field_0x48);
    if ((RefCountBaseMultiThreaded *)*puVar6 != (RefCountBaseMultiThreaded *)0x0) {
      Base__RefCountBaseMultiThreaded__BaseRelease((RefCountBaseMultiThreaded *)*puVar6);
    }
    *puVar6 = 0;
    bVar5 = true;
    puVar6[1] = 0;
  }
  return bVar5;
}

