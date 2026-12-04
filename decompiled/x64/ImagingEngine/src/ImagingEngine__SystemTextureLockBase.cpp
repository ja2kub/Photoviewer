// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::SystemTextureLockBase
#include "../types.h"

// ==========================================================================
// ImagingEngine::SystemTextureLockBase::SystemTextureLockBase
// Address: 18009f900   Size: 257 bytes
// Mangled: ??0SystemTextureLockBase@ImagingEngine@@IEAA@_NPEAVSystemTexture@1@PEBUtagRECT@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: __cdecl ImagingEngine::SystemTextureLockBase::SystemTextureLockBase(bool,class
   ImagingEngine::SystemTexture * __ptr64,struct tagRECT const * __ptr64) __ptr64 */

SystemTextureLockBase * __thiscall
ImagingEngine::SystemTextureLockBase::SystemTextureLockBase
          (SystemTextureLockBase *this,bool param_1,SystemTexture *param_2,tagRECT *param_3)

{
  tagSIZE *ptVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 *puVar4;
  RectT<ImagingEngine::IntegerTypes> *pRVar5;
  undefined1 auStack_88 [32];
  int local_68;
  tagPOINT local_58;
  SystemTextureLockBase *local_50;
  RectT<ImagingEngine::IntegerTypes> local_48;
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStack_88;
  this->field_0x20 = param_2;
  if (param_2 != (SystemTexture *)0x0) {
    *(int *)(param_2->pad_0x0 + 8) = *(int *)(param_2->pad_0x0 + 8) + 1;
  }
  ptVar1 = (tagSIZE *)((longlong)&this->field_0x10 + 4);
  *(undefined8 *)ptVar1 = *(undefined8 *)(param_2->pad_0x0 + 0x18);
  local_58.x = 0;
  local_58.y = 0;
  local_50 = this;
  RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>(&local_48,&local_58,ptVar1)
  ;
  pRVar5 = (RectT<ImagingEngine::IntegerTypes> *)0x0;
  if (param_3 != (tagRECT *)0x0) {
    RectT<ImagingEngine::IntegerTypes>::Intersect(&local_48,param_3);
    puVar4 = (undefined8 *)RectT<ImagingEngine::IntegerTypes>::Size(&local_48);
    uVar2 = *puVar4;
    *(undefined8 *)ptVar1 = uVar2;
    if (((int)uVar2 < 1) || (*(int *)&this->field_0x18 < 1)) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7ff8ffa9);
    }
    pRVar5 = &local_48;
  }
  Texture::Allocate((Texture *)param_2);
  local_68 = (uint)param_1 << 4;
  lVar3 = (**(code **)(**(longlong **)(param_2->pad_0x0 + 0x28) + 0x98))
                    (*(longlong **)(param_2->pad_0x0 + 0x28),0,this,pRVar5);
  Errors::CheckD3DHrOrThrow(lVar3);
  *(undefined4 *)&this->field_0x10 =
       *(undefined4 *)(&DAT_18019c4f0 + (longlong)*(int *)(param_2->pad_0x0 + 0x20) * 4);
  return this;
}

// ==========================================================================
// ImagingEngine::SystemTextureLockBase::~SystemTextureLockBase
// Address: 18009fae0   Size: 61 bytes
// Mangled: ??1SystemTextureLockBase@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ImagingEngine::SystemTextureLockBase::~SystemTextureLockBase(void) __ptr64 */

void __thiscall
ImagingEngine::SystemTextureLockBase::~SystemTextureLockBase(SystemTextureLockBase *this)

{
  undefined8 *this_00;
  longlong *plVar1;
  
  this_00 = &this->field_0x20;
  if (*this_00 != 0) {
    plVar1 = *(longlong **)(*this_00 + 0x28);
    (**(code **)(*plVar1 + 0xa0))(plVar1,0);
    Base::PtrRef<ImagingEngine::VideoImageWriter>::~PtrRef<ImagingEngine::VideoImageWriter>
              ((PtrRef<ImagingEngine::VideoImageWriter> *)this_00);
  }
  Base::PtrRef<ImagingEngine::VideoImageWriter>::~PtrRef<ImagingEngine::VideoImageWriter>
            ((PtrRef<ImagingEngine::VideoImageWriter> *)this_00);
  return;
}

