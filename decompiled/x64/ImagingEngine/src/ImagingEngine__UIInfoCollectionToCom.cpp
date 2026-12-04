// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::UIInfoCollectionToCom
#include "../types.h"

// ==========================================================================
// ImagingEngine::UIInfoCollectionToCom::`vector_deleting_destructor'
// Address: 18001a470   Size: 66 bytes
// Mangled: ??_EUIInfoCollectionToCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::UIInfoCollectionToCom::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::UIInfoCollectionToCom::_vector_deleting_destructor_
          (UIInfoCollectionToCom *this,uint param_1)

{
  this->vftable = (UIInfoCollectionToCom_vtbl *)&_vftable_;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x10);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x18);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::UIInfoCollectionToCom::GetUIInfo
// Address: 18001a880   Size: 227 bytes
// Mangled: ?GetUIInfo@UIInfoCollectionToCom@ImagingEngine@@UEBAJPEBXPEAUUIInfo@API@@PEAH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual long __cdecl ImagingEngine::UIInfoCollectionToCom::GetUIInfo(void const *
   __ptr64,struct API::UIInfo * __ptr64,int * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::UIInfoCollectionToCom::GetUIInfo
          (UIInfoCollectionToCom *this,void *param_1,UIInfo *param_2,int *param_3)

{
  char cVar1;
  long lVar2;
  undefined1 auStack_c8 [32];
  uint local_a8 [8];
  UIInfo local_88;
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStack_c8;
  if ((param_2 == (UIInfo *)0x0) || (param_3 == (int *)0x0)) {
    lVar2 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_a8,(ulong)param_1);
    UIInfo::UIInfo(&local_88);
    cVar1 = (**(code **)(*(longlong *)this->field_0x8 + 0x20))
                      ((longlong *)this->field_0x8,param_1,&local_88);
    if (cVar1 == '\0') {
      *param_3 = 0;
    }
    else {
      *param_3 = 1;
      *(undefined8 *)param_2 = local_88.pad_0x0._0_8_;
      *(undefined8 *)(param_2 + 8) = local_88.pad_0x0._8_8_;
      *(undefined8 *)(param_2 + 0x10) = local_88.pad_0x0._16_8_;
      *(undefined8 *)(param_2 + 0x18) = local_88.pad_0x0._24_8_;
      *(undefined8 *)(param_2 + 0x20) = local_88.pad_0x0._32_8_;
      *(undefined8 *)(param_2 + 0x28) = local_88.pad_0x0._40_8_;
      *(undefined8 *)(param_2 + 0x30) = local_88.pad_0x0._48_8_;
      *(undefined8 *)(param_2 + 0x38) = local_88.pad_0x0._56_8_;
      *(undefined4 *)(param_2 + 0x40) = (undefined4)local_88.field_0x40;
      *(undefined4 *)(param_2 + 0x44) = local_88.field_0x40._4_4_;
      *(undefined4 *)(param_2 + 0x48) = (undefined4)local_88.field_0x48;
      *(undefined4 *)(param_2 + 0x4c) = local_88.field_0x48._4_4_;
    }
    _controlfp(local_a8[0],0x308031f);
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// ImagingEngine::UIInfoCollectionToCom::RemoveUIInfo
// Address: 18001ae90   Size: 89 bytes
// Mangled: ?RemoveUIInfo@UIInfoCollectionToCom@ImagingEngine@@UEAAJPEBX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::UIInfoCollectionToCom::RemoveUIInfo(void const *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine::UIInfoCollectionToCom::RemoveUIInfo(UIInfoCollectionToCom *this,void *param_1)

{
  char cVar1;
  uint local_res8 [2];
  
  FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res8,(ulong)param_1);
  cVar1 = (**(code **)(*(longlong *)this->field_0x8 + 0x30))((longlong *)this->field_0x8,param_1);
  _controlfp(local_res8[0],0x308031f);
  return (uint)(cVar1 == '\0');
}

// ==========================================================================
// ImagingEngine::UIInfoCollectionToCom::SetUIInfo
// Address: 18001b030   Size: 188 bytes
// Mangled: ?SetUIInfo@UIInfoCollectionToCom@ImagingEngine@@UEAAJPEBXPEAUUIInfo@API@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::UIInfoCollectionToCom::SetUIInfo(void const *
   __ptr64,struct API::UIInfo * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::UIInfoCollectionToCom::SetUIInfo
          (UIInfoCollectionToCom *this,void *param_1,UIInfo *param_2)

{
  long lVar1;
  undefined1 auStack_b8 [32];
  uint local_98 [8];
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_b8;
  if (param_2 == (UIInfo *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_98,(ulong)param_1);
    local_78 = *(undefined8 *)param_2;
    uStack_70 = *(undefined8 *)(param_2 + 8);
    local_68 = *(undefined8 *)(param_2 + 0x10);
    uStack_60 = *(undefined8 *)(param_2 + 0x18);
    local_58 = *(undefined8 *)(param_2 + 0x20);
    uStack_50 = *(undefined8 *)(param_2 + 0x28);
    local_48 = *(undefined4 *)(param_2 + 0x30);
    uStack_44 = *(undefined4 *)(param_2 + 0x34);
    uStack_40 = *(undefined4 *)(param_2 + 0x38);
    uStack_3c = *(undefined4 *)(param_2 + 0x3c);
    local_38 = *(undefined4 *)(param_2 + 0x40);
    uStack_34 = *(undefined4 *)(param_2 + 0x44);
    uStack_30 = *(undefined4 *)(param_2 + 0x48);
    uStack_2c = *(undefined4 *)(param_2 + 0x4c);
    (**(code **)(*(longlong *)this->field_0x8 + 0x28))
              ((longlong *)this->field_0x8,param_1,&local_78);
    _controlfp(local_98[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

