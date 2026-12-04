// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::SystemTextureReadLock
#include "../types.h"

// ==========================================================================
// ImagingEngine::SystemTextureReadLock::SystemTextureReadLock
// Address: 100edc50   Size: 322 bytes
// Mangled: ??0SystemTextureReadLock@ImagingEngine@@QAE@ABVSystemTexture@1@PBUtagRECT@@@Z
// ==========================================================================
/* public: __thiscall ImagingEngine::SystemTextureReadLock::SystemTextureReadLock(class
   ImagingEngine::SystemTexture const &,struct tagRECT const *) */

SystemTextureReadLock * __thiscall
ImagingEngine::SystemTextureReadLock::SystemTextureReadLock
          (SystemTextureReadLock *this,SystemTexture *param_1,tagRECT *param_2)

{
  int iVar1;
  int iVar2;
  SystemTextureLockBase *pSVar3;
  int *piVar4;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint uVar5;
  SystemTextureLockBase *this_00;
  RectT<ImagingEngine::IntegerTypes> local_34;
  tagPOINT local_24;
  SystemTextureLockBase *local_18;
  SystemTextureReadLock *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c412c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_24.y = local_24.y & 0xffffff00;
  local_24.x = (int)&param_1->field_0x20 + 4;
  local_14 = this;
  ATL::CCritSecLock::Lock((CCritSecLock *)&local_24);
  local_8 = 0;
  this_00 = *(SystemTextureLockBase **)(param_1->pad_0x28 + 0x14);
  if (this_00 == (SystemTextureLockBase *)0x0) {
    pSVar3 = BasePrivate::New(0x18,true);
    local_8 = CONCAT31(local_8._1_3_,1);
    local_18 = pSVar3;
    if (pSVar3 == (SystemTextureLockBase *)0x0) {
      pSVar3 = (SystemTextureLockBase *)0x0;
      uVar5 = extraout_ECX;
    }
    else {
      SystemTextureLockBase::SystemTextureLockBase(pSVar3,true,param_1,(tagRECT *)0x0);
      uVar5 = extraout_ECX_00;
    }
    this_00 = *(SystemTextureLockBase **)(param_1->pad_0x28 + 0x14);
    if (this_00 != pSVar3) {
      if (this_00 != (SystemTextureLockBase *)0x0) {
        SystemTextureReadLockInternal::_scalar_deleting_destructor_
                  ((SystemTextureReadLockInternal *)this_00,uVar5);
      }
      *(SystemTextureLockBase **)(param_1->pad_0x28 + 0x14) = pSVar3;
      this_00 = pSVar3;
    }
    this = local_14;
  }
  *(int *)&param_1->field_0x40 = *(int *)&param_1->field_0x40 + 1;
  local_8 = 0xffffffff;
  if ((char)local_24.y != '\0') {
    LeaveCriticalSection((LPCRITICAL_SECTION)local_24.x);
  }
  *(SystemTextureLockBase **)((int)&this->field_0x10 + 4) = this_00;
  *(undefined4 *)this->pad_0x0 = *(undefined4 *)this_00->pad_0x0;
  *(undefined4 *)&this->field_0x8 = *(undefined4 *)&this_00->field_0x8;
  local_24.x = 0;
  local_24.y = 0;
  RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>
            (&local_34,&local_24,(tagSIZE *)(param_1->pad_0x0 + 0xc));
  if (param_2 != (tagRECT *)0x0) {
    RectT<ImagingEngine::IntegerTypes>::Intersect(&local_34,param_2);
  }
  piVar4 = *(int **)((int)&this->field_0x10 + 4);
  *(int *)(this->pad_0x0 + 4) =
       piVar4[2] * local_34.pad_0x0._0_4_ + *piVar4 * local_34.pad_0x0._4_4_ + piVar4[1];
  piVar4 = (int *)RectT<ImagingEngine::IntegerTypes>::Size(&local_34);
  iVar1 = *piVar4;
  iVar2 = piVar4[1];
  *(int *)((int)&this->field_0x8 + 4) = iVar1;
  *(int *)&this->field_0x10 = iVar2;
  if ((iVar1 < 1) || (iVar2 < 1)) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  ExceptionList = local_10;
  return this;
}

// ==========================================================================
// ImagingEngine::SystemTextureReadLock::~SystemTextureReadLock
// Address: 100edda0   Size: 128 bytes
// Mangled: ??1SystemTextureReadLock@ImagingEngine@@QAE@XZ
// ==========================================================================
/* public: __thiscall ImagingEngine::SystemTextureReadLock::~SystemTextureReadLock(void) */

void __thiscall
ImagingEngine::SystemTextureReadLock::~SystemTextureReadLock(SystemTextureReadLock *this)

{
  int *piVar1;
  int iVar2;
  SystemTextureReadLockInternal *this_00;
  LPCRITICAL_SECTION local_18;
  char local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bd7a0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + 0x14);
  local_8 = 0;
  local_18 = (LPCRITICAL_SECTION)(iVar2 + 0x24);
  local_14 = '\0';
  ATL::CCritSecLock::Lock((CCritSecLock *)&local_18);
  piVar1 = (int *)(iVar2 + 0x40);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) &&
     (this_00 = *(SystemTextureReadLockInternal **)(iVar2 + 0x3c),
     this_00 != (SystemTextureReadLockInternal *)0x0)) {
    SystemTextureReadLockInternal::_scalar_deleting_destructor_(this_00,(uint)this_00);
    *(undefined4 *)(iVar2 + 0x3c) = 0;
  }
  if (local_14 != '\0') {
    LeaveCriticalSection(local_18);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::SystemTextureReadLock::`scalar_deleting_destructor'
// Address: 100f6020   Size: 147 bytes
// Mangled: ??_GSystemTextureReadLock@ImagingEngine@@QAEPAXI@Z
// ==========================================================================
/* public: void * __thiscall ImagingEngine::SystemTextureReadLock::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::SystemTextureReadLock::_scalar_deleting_destructor_
          (SystemTextureReadLock *this,uint param_1)

{
  int *piVar1;
  int iVar2;
  SystemTextureReadLockInternal *this_00;
  LPCRITICAL_SECTION local_18;
  char local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c21b0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + 0x14);
  local_8 = 0;
  local_18 = (LPCRITICAL_SECTION)(iVar2 + 0x24);
  local_14 = '\0';
  ATL::CCritSecLock::Lock((CCritSecLock *)&local_18);
  piVar1 = (int *)(iVar2 + 0x40);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) &&
     (this_00 = *(SystemTextureReadLockInternal **)(iVar2 + 0x3c),
     this_00 != (SystemTextureReadLockInternal *)0x0)) {
    SystemTextureReadLockInternal::_scalar_deleting_destructor_(this_00,(uint)this_00);
    *(undefined4 *)(iVar2 + 0x3c) = 0;
  }
  if (local_14 != '\0') {
    LeaveCriticalSection(local_18);
  }
  operator_delete(this,0x18);
  ExceptionList = local_10;
  return this;
}

