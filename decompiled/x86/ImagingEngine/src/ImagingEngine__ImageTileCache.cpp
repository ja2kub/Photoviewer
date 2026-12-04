// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::ImageTileCache
#include "../types.h"

// ==========================================================================
// ImagingEngine::ImageTileCache::`vector_deleting_destructor'
// Address: 100b5210   Size: 230 bytes
// Mangled: ??_EImageTileCache@ImagingEngine@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ImagingEngine::ImageTileCache::`vector deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::ImageTileCache::_vector_deleting_destructor_(ImageTileCache *this,uint param_1)

{
  uint *puVar1;
  void *pvVar2;
  CNodeVariable *this_00;
  undefined4 uVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bd7a0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  ATL::CAtlList<double,ATL::CElementTraits<double>_>::RemoveAll
            ((CAtlList<double,ATL::CElementTraits<double>_> *)&this->field_0x38);
  pvVar2 = *(void **)((int)&this->field_0x30 + 4);
  if (pvVar2 != (void *)0x0) {
    puVar1 = (uint *)((int)pvVar2 + -4);
    local_8 = 0;
    _eh_vector_destructor_iterator_
              (pvVar2,8,*puVar1,Base::PtrRef<ImagingEngine::LargeMultiResImage>::Release);
    operator_delete(puVar1,*puVar1 * 8 + 4);
    *(undefined4 *)((int)&this->field_0x30 + 4) = 0;
  }
  if (*(HANDLE *)&this->field_0x30 != (HANDLE)0xffffffff) {
    CloseHandle(*(HANDLE *)&this->field_0x30);
    *(undefined4 *)&this->field_0x30 = 0xffffffff;
  }
  pvVar2 = *(void **)((int)&this->field_0x28 + 4);
  if (pvVar2 != (void *)0x0) {
    BasePrivate::Delete(pvVar2);
    *(undefined4 *)((int)&this->field_0x28 + 4) = 0;
  }
  if (*(undefined4 **)&this->field_0x28 != (undefined4 *)0x0) {
    uVar3 = 1;
    this_00 = *(CNodeVariable **)**(undefined4 **)&this->field_0x28;
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(uVar3);
    *(undefined4 *)&this->field_0x28 = 0;
  }
  *(undefined ***)this->pad_0x0 = &Base::RefCountBaseMultiThreaded::_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x50);
  }
  ExceptionList = local_10;
  return this;
}

// ==========================================================================
// ImagingEngine::ImageTileCache::Initialize
// Address: 100b5310   Size: 530 bytes
// Mangled: ?Initialize@ImageTileCache@ImagingEngine@@IAEXIIW4PixelFormat@IImageBuffer@API@@@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ImageTileCache::Initialize(unsigned int,unsigned
   int,enum API::IImageBuffer::PixelFormat) */

void __thiscall
ImagingEngine::ImageTileCache::Initialize
          (ImageTileCache *this,uint param_1,uint param_2,PixelFormat param_3)

{
  CNodeVariable *pCVar1;
  ImageTileCache *pIVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  void *pvVar6;
  uint *puVar7;
  ImageLevelInfo *pIVar8;
  HANDLE pvVar9;
  DWORD DVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined1 local_3c [32];
  ImageLevelInfo *local_1c;
  ImageTileCache *local_18;
  int *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c19e0;
  local_10 = ExceptionList;
  uVar3 = ___security_cookie ^ (uint)(local_3c + 0x38);
  ExceptionList = &local_10;
  local_18 = this;
  puVar4 = (undefined4 *)
           ImageLevelInfo::ImageLevelInfo((ImageLevelInfo *)local_3c,param_1,param_2,param_3);
  local_1c = (ImageLevelInfo *)&this->field_0x8;
  uVar16 = puVar4[1];
  uVar12 = puVar4[2];
  uVar13 = puVar4[3];
  *(undefined4 *)local_1c = *puVar4;
  *(undefined4 *)((int)&this->field_0x8 + 4) = uVar16;
  *(undefined4 *)&this->field_0x10 = uVar12;
  *(undefined4 *)((int)&this->field_0x10 + 4) = uVar13;
  this->field_0x18 = *(undefined8 *)(puVar4 + 4);
  *(undefined4 *)&this->field_0x20 = puVar4[6];
  local_3c._28_4_ = (int)&this->field_0x20 + 4;
  *(int *)local_3c._28_4_ =
       *(int *)&this->field_0x20 * *(int *)&this->field_0x18 * *(int *)((int)&this->field_0x10 + 4);
  piVar5 = BasePrivate::New(0x10,true);
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    *piVar5 = (int)&Base::File::_vftable_;
    piVar5[1] = -1;
    local_14 = piVar5;
    Base::String::String((String *)(piVar5 + 2));
    *piVar5 = (int)&Base::TempFile::_vftable_;
    *(undefined2 *)(piVar5 + 3) = 0;
  }
  local_14 = *(int **)&this->field_0x28;
  if (local_14 != piVar5) {
    if (local_14 != (int *)0x0) {
      uVar16 = 1;
      pCVar1 = *(CNodeVariable **)*local_14;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(uVar16,uVar3);
      this = local_18;
    }
    *(int **)&this->field_0x28 = piVar5;
    local_14 = piVar5;
  }
  uVar17 = 0;
  uVar15 = 0x4000000;
  uVar14 = 2;
  pCVar1 = *(CNodeVariable **)(*local_14 + 8);
  uVar13 = 0;
  uVar12 = 0;
  uVar16 = 0xc0000000;
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(uVar16,uVar12,uVar13,uVar14,uVar15,uVar17);
  uVar3 = 1;
  uVar11 = *(uint *)local_1c->pad_0x0;
  if (*(uint *)local_1c->pad_0x0 <= *(uint *)(local_1c->pad_0x0 + 4)) {
    uVar11 = *(uint *)(local_1c->pad_0x0 + 4);
  }
  for (; 1 < uVar11; uVar11 = uVar11 + 1 >> 1) {
    uVar3 = uVar3 + 1;
  }
  uVar3 = ImageLevelInfo::GetOffsetFromLevel(local_1c,uVar3);
  local_8 = 0;
  pvVar6 = BasePrivate::New(uVar3,true);
  pIVar2 = local_18;
  *(void **)((int)&local_18->field_0x28 + 4) = pvVar6;
  uVar11 = -(uint)((int)((ulonglong)uVar3 * 8 >> 0x20) != 0) | (uint)((ulonglong)uVar3 * 8);
  local_8 = 1;
  puVar7 = BasePrivate::New(-(uint)(0xfffffffb < uVar11) | uVar11 + 4,true);
  local_8 = 0xffffffff;
  if (puVar7 == (uint *)0x0) {
    pIVar8 = (ImageLevelInfo *)0x0;
  }
  else {
    *puVar7 = uVar3;
    local_1c = (ImageLevelInfo *)(puVar7 + 1);
    _eh_vector_constructor_iterator_
              (local_1c,8,uVar3,MemoryMappedPointerInfo::MemoryMappedPointerInfo,
               Base::PtrRef<ImagingEngine::LargeMultiResImage>::Release);
    pIVar8 = local_1c;
  }
  *(ImageLevelInfo **)((int)&pIVar2->field_0x30 + 4) = pIVar8;
  pvVar9 = CreateFileMappingW(*(HANDLE *)(*(int *)&pIVar2->field_0x28 + 4),
                              (LPSECURITY_ATTRIBUTES)0x0,4,
                              (DWORD)((ulonglong)uVar3 * (ulonglong)*(uint *)local_3c._28_4_ >> 0x20
                                     ),(DWORD)((ulonglong)uVar3 *
                                              (ulonglong)*(uint *)local_3c._28_4_),(LPCWSTR)0x0);
  if (pvVar9 != (HANDLE)0x0) {
    pvVar6 = *(void **)((int)&pIVar2->field_0x28 + 4);
    *(HANDLE *)&pIVar2->field_0x30 = pvVar9;
    memset(pvVar6,0,uVar3);
    memset(*(void **)((int)&pIVar2->field_0x30 + 4),0,uVar3 * 8);
    ExceptionList = local_10;
    return;
  }
  DVar10 = GetLastError();
  if (DVar10 == 0x70) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafcee);
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(DVar10 & 0xffff | 0x80070000);
}

// ==========================================================================
// ImagingEngine::ImageTileCache::RemoveOldestTile
// Address: 100b5530   Size: 159 bytes
// Mangled: ?RemoveOldestTile@ImageTileCache@ImagingEngine@@AAE_NXZ
// ==========================================================================
/* private: bool __thiscall ImagingEngine::ImageTileCache::RemoveOldestTile(void) */

bool __thiscall ImagingEngine::ImageTileCache::RemoveOldestTile(ImageTileCache *this)

{
  undefined8 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  CNodeVariable *this_00;
  CAtlList<double,ATL::CElementTraits<double>_> *extraout_ECX;
  CAtlList<double,ATL::CElementTraits<double>_> *this_01;
  undefined4 *extraout_EDX;
  undefined4 *puVar6;
  undefined4 uVar7;
  
  if (*(int *)&this->field_0x40 == 0) {
    return false;
  }
  puVar6 = *(undefined4 **)((int)&this->field_0x38 + 4);
  this_01 = (CAtlList<double,ATL::CElementTraits<double>_> *)&this->field_0x38;
  if (puVar6 == (undefined4 *)0x0) {
    ATL::BaseAtlThrow(-0x7fffbffb);
    this_01 = extraout_ECX;
    puVar6 = extraout_EDX;
  }
  puVar3 = (undefined4 *)puVar6[1];
  iVar4 = puVar6[2];
  *(undefined4 **)(this_01->pad_0x0 + 4) = puVar3;
  if (puVar3 == (undefined4 *)0x0) {
    *(undefined4 *)this_01->pad_0x0 = 0;
  }
  else {
    *puVar3 = 0;
  }
  *puVar6 = *(undefined4 *)&this_01->field_0x10;
  puVar1 = &this_01->field_0x8;
  *(int *)puVar1 = *(int *)puVar1 + -1;
  *(undefined4 **)&this_01->field_0x10 = puVar6;
  if (*(int *)puVar1 == 0) {
    ATL::CAtlList<double,ATL::CElementTraits<double>_>::RemoveAll(this_01);
  }
  iVar5 = *(int *)((int)&this->field_0x30 + 4);
  puVar3 = *(undefined4 **)(iVar5 + iVar4 * 8);
  puVar6 = (undefined4 *)(iVar5 + iVar4 * 8);
  if (puVar3 != (undefined4 *)0x0) {
    LOCK();
    piVar2 = puVar3 + 1;
    iVar4 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar4 == 1) {
      uVar7 = 1;
      this_00 = *(CNodeVariable **)*puVar3;
      D3DXShader::CNodeVariable::Print(this_00);
      (*(code *)this_00)(uVar7);
    }
  }
  *puVar6 = 0;
  puVar6[1] = 0;
  return true;
}

// ==========================================================================
// ImagingEngine::ImageTileCache::AddTileToCache
// Address: 100b55e0   Size: 299 bytes
// Mangled: ?AddTileToCache@ImageTileCache@ImagingEngine@@AAEXPAVMemoryMappedFilePointer@2@@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine::ImageTileCache::AddTileToCache(class
   ImagingEngine::MemoryMappedFilePointer *) */

void __thiscall
ImagingEngine::ImageTileCache::AddTileToCache(ImageTileCache *this,MemoryMappedFilePointer *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  CNodeVariable *pCVar6;
  longlong lVar7;
  uint uVar8;
  undefined4 *puVar9;
  MemoryMappedFilePointer *extraout_ECX;
  MemoryMappedFilePointer *pMVar10;
  undefined4 *unaff_EDI;
  undefined4 uVar11;
  
  if (3999 < *(uint *)&this->field_0x40) {
    RemoveOldestTile(this);
  }
  uVar11 = *(undefined4 *)&this->field_0x38;
  iVar3 = *(int *)&param_1[1].field_0x8;
  pMVar10 = param_1;
  if (*(int *)&this->field_0x48 == 0) {
    lVar7 = (ulonglong)*(uint *)((int)&this->field_0x48 + 4) * 0xc;
    uVar8 = (uint)lVar7;
    if ((((int)((ulonglong)lVar7 >> 0x20) == 0) && (3 < ~uVar8)) &&
       (puVar9 = (undefined4 *)o_malloc(uVar8 + 4), puVar9 != (undefined4 *)0x0)) {
      uVar4 = *(undefined4 *)((int)&this->field_0x40 + 4);
      *(undefined4 **)((int)&this->field_0x40 + 4) = puVar9;
      iVar5 = *(int *)((int)&this->field_0x48 + 4);
      *puVar9 = uVar4;
      puVar9 = puVar9 + iVar5 * 3 + -2;
      while (iVar5 = iVar5 + -1, -1 < iVar5) {
        *puVar9 = *(undefined4 *)&this->field_0x48;
        *(undefined4 **)&this->field_0x48 = puVar9;
        puVar9 = puVar9 + -3;
      }
      goto LAB_100b5668;
    }
    ATL::BaseAtlThrow(-0x7ff8fff2);
    pMVar10 = extraout_ECX;
  }
  else {
LAB_100b5668:
    unaff_EDI = *(undefined4 **)&this->field_0x48;
    unaff_EDI[2] = iVar3;
    *(undefined4 *)&this->field_0x48 = *unaff_EDI;
    unaff_EDI[1] = 0;
    *unaff_EDI = uVar11;
    *(int *)&this->field_0x40 = *(int *)&this->field_0x40 + 1;
    if (*(int *)&this->field_0x38 != 0) {
      *(undefined4 **)(*(int *)&this->field_0x38 + 4) = unaff_EDI;
      goto LAB_100b569c;
    }
  }
  *(undefined4 **)((int)&this->field_0x38 + 4) = unaff_EDI;
LAB_100b569c:
  *(undefined4 **)&this->field_0x38 = unaff_EDI;
  piVar1 = (int *)(pMVar10->pad_0x0 + 4);
  piVar2 = (int *)(*(int *)((int)&this->field_0x30 + 4) + iVar3 * 8);
  LOCK();
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  LOCK();
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  puVar9 = (undefined4 *)*piVar2;
  if (puVar9 != (undefined4 *)0x0) {
    LOCK();
    piVar1 = puVar9 + 1;
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 == 1) {
      uVar11 = 1;
      pCVar6 = *(CNodeVariable **)*puVar9;
      D3DXShader::CNodeVariable::Print(pCVar6);
      (*(code *)pCVar6)(uVar11);
      pMVar10 = param_1;
    }
  }
  *piVar2 = (int)pMVar10;
  piVar1 = (int *)(pMVar10->pad_0x0 + 4);
  piVar2[1] = (int)unaff_EDI;
  LOCK();
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 == 1) {
    uVar11 = 1;
    pCVar6 = (CNodeVariable *)**(undefined4 **)pMVar10->pad_0x0;
    D3DXShader::CNodeVariable::Print(pCVar6);
    (*(code *)pCVar6)(uVar11);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ImageTileCache::CreateMemoryMappedFilePointer
// Address: 100b5720   Size: 284 bytes
// Mangled: ?CreateMemoryMappedFilePointer@ImageTileCache@ImagingEngine@@AAEXIIIIPAPAVMemoryMappedFilePointer@2@@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine::ImageTileCache::CreateMemoryMappedFilePointer(unsigned
   int,unsigned int,unsigned int,unsigned int,class ImagingEngine::MemoryMappedFilePointer * *) */

void __thiscall
ImagingEngine::ImageTileCache::CreateMemoryMappedFilePointer
          (ImageTileCache *this,uint param_1,uint param_2,uint param_3,uint param_4,
          MemoryMappedFilePointer **param_5)

{
  int iVar1;
  HANDLE hFileMappingObject;
  SIZE_T dwNumberOfBytesToMap;
  CNodeVariable *this_00;
  bool bVar2;
  MemoryMappedFilePointer *pMVar3;
  LPVOID pvVar4;
  DWORD DVar5;
  MemoryMappedFilePointer *this_01;
  int *piVar6;
  undefined4 uVar7;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c1a26;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  hFileMappingObject = *(HANDLE *)&this->field_0x30;
  dwNumberOfBytesToMap = *(SIZE_T *)((int)&this->field_0x20 + 4);
  pMVar3 = BasePrivate::New(0x20,true);
  if (pMVar3 == (MemoryMappedFilePointer *)0x0) {
    pMVar3 = (MemoryMappedFilePointer *)0x0;
    piVar6 = (int *)&DAT_00000004;
  }
  else {
    *(undefined4 *)((int)pMVar3->pad_0x0 + 4) = 0;
    piVar6 = (int *)((int)pMVar3->pad_0x0 + 4);
    *(undefined ***)pMVar3->pad_0x0 = &MemoryMappedFilePointer::_vftable_;
    *(undefined4 *)&pMVar3->field_0x8 = 0;
    LOCK();
    *piVar6 = *piVar6 + 1;
    UNLOCK();
  }
  local_8 = CONCAT31(local_8._1_3_,1);
  pvVar4 = MapViewOfFile(hFileMappingObject,param_4,param_2,param_3,dwNumberOfBytesToMap);
  *(LPVOID *)&pMVar3->field_0x8 = pvVar4;
  bVar2 = MemoryMappedFilePointer::IsInvalidPointer(this_01,pvVar4,param_4);
  if (bVar2) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafceb);
  }
  if (*(int *)&pMVar3->field_0x8 == 0) {
    DVar5 = GetLastError();
                    /* WARNING: Subroutine does not return */
    Base::Throw(DVar5 & 0xffff | 0x80070000);
  }
  *(uint *)pMVar3[1].pad_0x0 = param_2;
  *(uint *)(pMVar3[1].pad_0x0 + 4) = param_3;
  *(uint *)&pMVar3[1].field_0x8 = param_1;
  *(uint *)((int)&pMVar3[1].field_0x8 + 4) = param_4;
  *(SIZE_T *)((int)&pMVar3->field_0x8 + 4) = dwNumberOfBytesToMap;
  *param_5 = pMVar3;
  LOCK();
  *piVar6 = *piVar6 + 1;
  UNLOCK();
  LOCK();
  iVar1 = *piVar6;
  *piVar6 = *piVar6 + -1;
  UNLOCK();
  if (iVar1 == 1) {
    uVar7 = 1;
    this_00 = (CNodeVariable *)**(undefined4 **)pMVar3->pad_0x0;
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(uVar7);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::ImageTileCache::GetTileBase
// Address: 100b58a0   Size: 328 bytes
// Mangled: ?GetTileBase@ImageTileCache@ImagingEngine@@AAEXABVTileRef@2@PAPAVMemoryMappedFilePointer@2@_N@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine::ImageTileCache::GetTileBase(class ImagingEngine::TileRef
   const &,class ImagingEngine::MemoryMappedFilePointer * *,bool) */

void __thiscall
ImagingEngine::ImageTileCache::GetTileBase
          (ImageTileCache *this,TileRef *param_1,MemoryMappedFilePointer **param_2,bool param_3)

{
  int iVar1;
  undefined4 *puVar2;
  CNodeVariable *pCVar3;
  MemoryMappedFilePointer *pMVar4;
  longlong lVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  int *extraout_EDX;
  int *piVar9;
  undefined4 uVar10;
  
  bVar8 = (byte)*(uint *)(param_1 + 8);
  uVar6 = ((((uint)(*(int *)&this->field_0x8 + (1 << (bVar8 & 0x1f)) + -1) >> (bVar8 & 0x1f)) - 1) +
          *(int *)((int)&this->field_0x10 + 4)) / *(uint *)((int)&this->field_0x10 + 4);
  if (uVar6 == 0) {
    uVar6 = 1;
  }
  uVar7 = ImageLevelInfo::GetOffsetFromLevel
                    ((ImageLevelInfo *)&this->field_0x8,*(uint *)(param_1 + 8));
  uVar6 = uVar6 * *(int *)(param_1 + 4) + uVar7 + *(int *)param_1;
  puVar2 = *(undefined4 **)(uVar6 * 8 + *(int *)((int)&this->field_0x30 + 4));
  piVar9 = puVar2 + 1;
  if (puVar2 == (undefined4 *)0x0) {
    lVar5 = (ulonglong)uVar6 * (ulonglong)*(uint *)((int)&this->field_0x20 + 4);
    CreateMemoryMappedFilePointer(this,uVar6,(uint)((ulonglong)lVar5 >> 0x20),(uint)lVar5,4,param_2)
    ;
    AddTileToCache(this,*param_2);
  }
  else {
    LOCK();
    *piVar9 = *piVar9 + 1;
    UNLOCK();
    LOCK();
    iVar1 = *piVar9;
    *piVar9 = *piVar9 + -1;
    UNLOCK();
    if (iVar1 == 1) {
      uVar10 = 1;
      pCVar3 = *(CNodeVariable **)*puVar2;
      D3DXShader::CNodeVariable::Print(pCVar3);
      (*(code *)pCVar3)(uVar10);
    }
    pMVar4 = *(MemoryMappedFilePointer **)(uVar6 * 8 + *(int *)((int)&this->field_0x30 + 4));
    piVar9 = (int *)(pMVar4->pad_0x0 + 4);
    if (pMVar4 == (MemoryMappedFilePointer *)0x0) {
      *param_2 = (MemoryMappedFilePointer *)0x0;
    }
    else {
      LOCK();
      *piVar9 = *piVar9 + 1;
      UNLOCK();
      *param_2 = pMVar4;
      LOCK();
      *piVar9 = *piVar9 + 1;
      UNLOCK();
      LOCK();
      iVar1 = *piVar9;
      *piVar9 = *piVar9 + -1;
      UNLOCK();
      if (iVar1 == 1) {
        uVar10 = 1;
        pCVar3 = (CNodeVariable *)**(undefined4 **)pMVar4->pad_0x0;
        D3DXShader::CNodeVariable::Print(pCVar3);
        (*(code *)pCVar3)(uVar10);
      }
    }
    piVar9 = *(int **)(*(int *)((int)&this->field_0x30 + 4) + 4 + uVar6 * 8);
    if (piVar9 == (int *)0x0) {
      ATL::BaseAtlThrow(-0x7fffbffb);
      piVar9 = extraout_EDX;
    }
    if (piVar9 != *(int **)&this->field_0x38) {
      if (*piVar9 == 0) {
        *(int *)((int)&this->field_0x38 + 4) = piVar9[1];
      }
      else {
        *(int *)(*piVar9 + 4) = piVar9[1];
      }
      *(int *)piVar9[1] = *piVar9;
      *(int **)(*(int *)&this->field_0x38 + 4) = piVar9;
      *piVar9 = *(int *)&this->field_0x38;
      piVar9[1] = 0;
      *(int **)&this->field_0x38 = piVar9;
      return;
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine::ImageTileCache::GetNewTile
// Address: 100b59f0   Size: 195 bytes
// Mangled: ?GetNewTile@ImageTileCache@ImagingEngine@@QAEXABVTileRef@2@PAPAVMemoryMappedFilePointer@2@@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine::ImageTileCache::GetNewTile(class ImagingEngine::TileRef
   const &,class ImagingEngine::MemoryMappedFilePointer * *) */

void __thiscall
ImagingEngine::ImageTileCache::GetNewTile
          (ImageTileCache *this,TileRef *param_1,MemoryMappedFilePointer **param_2)

{
  int iVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  
  bVar5 = (byte)*(uint *)(param_1 + 8);
  uVar3 = ((((uint)(*(int *)&this->field_0x8 + (1 << (bVar5 & 0x1f)) + -1) >> (bVar5 & 0x1f)) - 1) +
          *(int *)((int)&this->field_0x10 + 4)) / *(uint *)((int)&this->field_0x10 + 4);
  if (uVar3 == 0) {
    uVar3 = 1;
  }
  uVar4 = ImageLevelInfo::GetOffsetFromLevel
                    ((ImageLevelInfo *)&this->field_0x8,*(uint *)(param_1 + 8));
  uVar3 = uVar3 * *(int *)(param_1 + 4) + uVar4 + *(int *)param_1;
  lVar2 = (ulonglong)uVar3 * (ulonglong)*(uint *)((int)&this->field_0x20 + 4);
  CreateMemoryMappedFilePointer(this,uVar3,(uint)((ulonglong)lVar2 >> 0x20),(uint)lVar2,2,param_2);
  iVar1 = *(int *)((int)&this->field_0x28 + 4);
  uVar3 = *(uint *)((int)&this->field_0x10 + 4);
  bVar5 = (byte)*(uint *)(param_1 + 8);
  uVar3 = ((((uint)(*(int *)&this->field_0x8 + (1 << (bVar5 & 0x1f)) + -1) >> (bVar5 & 0x1f)) - 1) +
          uVar3) / uVar3;
  if (uVar3 == 0) {
    uVar3 = 1;
  }
  uVar4 = ImageLevelInfo::GetOffsetFromLevel
                    ((ImageLevelInfo *)&this->field_0x8,*(uint *)(param_1 + 8));
  *(undefined1 *)(uVar4 + uVar3 * *(int *)(param_1 + 4) + *(int *)param_1 + iVar1) = 1;
  AddTileToCache(this,*param_2);
  return;
}

