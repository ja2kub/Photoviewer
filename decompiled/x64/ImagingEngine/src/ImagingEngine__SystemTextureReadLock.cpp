// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::SystemTextureReadLock
#include "../types.h"

// ==========================================================================
// ImagingEngine::SystemTextureReadLock::SystemTextureReadLock
// Address: 18009fa10   Size: 193 bytes
// Mangled: ??0SystemTextureReadLock@ImagingEngine@@QEAA@AEBVSystemTexture@1@PEBUtagRECT@@@Z
// ==========================================================================
/* public: __cdecl ImagingEngine::SystemTextureReadLock::SystemTextureReadLock(class
   ImagingEngine::SystemTexture const & __ptr64,struct tagRECT const * __ptr64) __ptr64 */

SystemTextureReadLock * __thiscall
ImagingEngine::SystemTextureReadLock::SystemTextureReadLock
          (SystemTextureReadLock *this,SystemTexture *param_1,tagRECT *param_2)

{
  int *piVar1;
  undefined8 uVar2;
  SystemTextureReadLockInternal *pSVar3;
  undefined8 *puVar4;
  tagPOINT local_res8;
  RectT<ImagingEngine::IntegerTypes> local_18;
  
  pSVar3 = SystemTexture::Lock(param_1);
  local_res8.x = 0;
  local_res8.y = 0;
  this->field_0x20 = pSVar3;
  *(undefined4 *)this->pad_0x0 = *(undefined4 *)pSVar3;
  *(undefined4 *)&this->field_0x10 = *(undefined4 *)(pSVar3 + 0x10);
  RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>
            (&local_18,&local_res8,(tagSIZE *)(param_1->pad_0x0 + 0x18));
  if (param_2 != (tagRECT *)0x0) {
    RectT<ImagingEngine::IntegerTypes>::Intersect(&local_18,param_2);
  }
  piVar1 = (int *)this->field_0x20;
  this->field_0x8 =
       (longlong)(local_18.pad_0x0._0_4_ * piVar1[4]) + (longlong)(local_18.pad_0x0._4_4_ * *piVar1)
       + *(longlong *)(piVar1 + 2);
  puVar4 = (undefined8 *)RectT<ImagingEngine::IntegerTypes>::Size(&local_18);
  uVar2 = *puVar4;
  *(undefined8 *)((longlong)&this->field_0x10 + 4) = uVar2;
  if (((int)uVar2 < 1) || (*(int *)&this->field_0x18 < 1)) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::SystemTextureReadLock::~SystemTextureReadLock
// Address: 18009fb24   Size: 60 bytes
// Mangled: ??1SystemTextureReadLock@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ImagingEngine::SystemTextureReadLock::~SystemTextureReadLock(void) __ptr64 */

void __thiscall
ImagingEngine::SystemTextureReadLock::~SystemTextureReadLock(SystemTextureReadLock *this)

{
  int *piVar1;
  longlong lVar2;
  bool in_R8B;
  CCritSecLock local_18;
  
  lVar2 = *(longlong *)(this->field_0x20 + 0x20);
  ATL::CCritSecLock::CCritSecLock(&local_18,(_RTL_CRITICAL_SECTION *)(lVar2 + 0x38),in_R8B);
  piVar1 = (int *)(lVar2 + 0x68);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    Base::Ptr<ImagingEngine::SystemTextureReadLockInternal>::Release
              ((Ptr<ImagingEngine::SystemTextureReadLockInternal> *)(lVar2 + 0x60));
  }
  ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
            ((CComCritSecLock<ATL::CComCriticalSection> *)&local_18);
  return;
}

// ==========================================================================
// ImagingEngine::SystemTextureReadLock::`scalar_deleting_destructor'
// Address: 1800a5cdc   Size: 36 bytes
// Mangled: ??_GSystemTextureReadLock@ImagingEngine@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl ImagingEngine::SystemTextureReadLock::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::SystemTextureReadLock::_scalar_deleting_destructor_
          (SystemTextureReadLock *this,uint param_1)

{
  ~SystemTextureReadLock(this);
  operator_delete__(this,0x28);
  return this;
}

