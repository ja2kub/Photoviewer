// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlModule
#include "../../types.h"

// ==========================================================================
// ATL::CAtlModule::UpdateRegistryFromResourceS
// Address: 180005818   Size: 665 bytes
// Mangled: ?UpdateRegistryFromResourceS@CAtlModule@ATL@@QEAAJIHPEAU_ATL_REGMAP_ENTRY@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: long __cdecl ATL::CAtlModule::UpdateRegistryFromResourceS(unsigned int,int,struct
   ATL::_ATL_REGMAP_ENTRY * __ptr64) __ptr64 */

long __thiscall
ATL::CAtlModule::UpdateRegistryFromResourceS
          (CAtlModule *this,uint param_1,int param_2,_ATL_REGMAP_ENTRY *param_3)

{
  WCHAR WVar1;
  CAtlModule *pCVar2;
  HMODULE pHVar3;
  bool bVar4;
  DWORD DVar5;
  int iVar6;
  ushort *puVar7;
  HMODULE pHVar8;
  longlong lVar9;
  uint uVar10;
  ulonglong uVar11;
  WCHAR *pWVar12;
  undefined1 auStackY_ae8 [32];
  undefined8 local_ab8;
  undefined8 local_ab0;
  CRegObject local_aa8;
  undefined8 uStack_a98;
  undefined4 local_a90;
  WCHAR local_a78 [264];
  WCHAR local_868 [520];
  WCHAR local_458 [528];
  ulonglong local_38;
  
  pCVar2 = _pAtlModule;
  local_38 = __security_cookie ^ (ulonglong)auStackY_ae8;
  local_aa8.vftable = (CRegObject_vtbl *)&CRegObject::_vftable_;
  local_aa8.field_0x8 = 0;
  uStack_a98 = 0;
  local_a90 = 0;
  if (param_3 != (_ATL_REGMAP_ENTRY *)0x0) {
    puVar7 = *(ushort **)param_3;
    while (puVar7 != (ushort *)0x0) {
      CRegObject::AddReplacement(&local_aa8,puVar7,*(ushort **)(param_3 + 8));
      param_3 = param_3 + 0x10;
      puVar7 = *(ushort **)param_3;
    }
  }
  iVar6 = (**(code **)(*(longlong *)pCVar2->pad_0x0 + 0x28))(pCVar2,&local_aa8);
  pHVar3 = DAT_1800cebb8;
  if (-1 < iVar6) {
    local_ab8 = 0;
    DVar5 = GetModuleFileNameW(DAT_1800cebb8,local_a78,0x104);
    if (DVar5 == 0) {
      iVar6 = AtlHresultFromLastError();
    }
    else {
      if (DVar5 == 0x104) {
        _ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
        ~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>
                  ((CAtlSafeAllocBufferManager<ATL::CCRTAllocator> *)&local_ab8);
        iVar6 = -0x7ff8ff86;
        goto LAB_180005a3a;
      }
      pWVar12 = local_a78;
      uVar11 = 0;
      do {
        uVar10 = (uint)uVar11;
        WVar1 = *pWVar12;
        if (WVar1 == L'\0') break;
        local_868[uVar11] = WVar1;
        if ((WVar1 == L'\'') && (uVar10 < 0x206)) {
          uVar10 = uVar10 + 1;
          local_868[uVar10] = L'\'';
        }
        pWVar12 = pWVar12 + 1;
        uVar11 = (ulonglong)(uVar10 + 1);
      } while (uVar10 + 1 < 0x207);
      local_868[uVar11] = L'\0';
      if ((pHVar3 == (HMODULE)0x0) || (pHVar8 = GetModuleHandleW((LPCWSTR)0x0), pHVar3 == pHVar8)) {
        local_458[0] = L'\"';
        bVar4 = ocscpy_s((ushort *)(local_458 + 1),0x20a,(ushort *)local_868);
        if (!bVar4) {
          _ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
          ~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>
                    ((CAtlSafeAllocBufferManager<ATL::CCRTAllocator> *)&local_ab8);
          iVar6 = -0x7fffbffb;
          goto LAB_180005a3a;
        }
        lVar9 = -1;
        do {
          lVar9 = lVar9 + 1;
        } while (local_458[lVar9] != L'\0');
        lVar9 = (longlong)(int)lVar9;
        local_458[lVar9] = L'\"';
        if (0x417 < lVar9 * 2 + 2U) {
                    /* WARNING: Subroutine does not return */
          __report_rangecheckfailure();
        }
        local_458[lVar9 + 1] = L'\0';
        pWVar12 = local_458;
      }
      else {
        pWVar12 = local_868;
      }
      iVar6 = CRegObject::AddReplacement(&local_aa8,(ushort *)L"Module",(ushort *)pWVar12);
      if ((-1 < iVar6) &&
         (iVar6 = CRegObject::AddReplacement(&local_aa8,(ushort *)L"Module_Raw",(ushort *)local_868)
         , -1 < iVar6)) {
        local_ab0 = 0;
        iVar6 = CRegObject::RegisterFromResource
                          (&local_aa8,(ushort *)local_a78,(ushort *)(ulonglong)(param_1 & 0xffff),
                           (ushort *)L"REGISTRY",(uint)(param_2 != 0));
        _ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
        ~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>
                  ((CAtlSafeAllocBufferManager<ATL::CCRTAllocator> *)&local_ab0);
      }
    }
    _ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
    ~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>
              ((CAtlSafeAllocBufferManager<ATL::CCRTAllocator> *)&local_ab8);
  }
LAB_180005a3a:
  CRegObject::~CRegObject(&local_aa8);
  return iVar6;
}

// ==========================================================================
// ATL::CAtlModule::GetGITPtr
// Address: 180024fd0   Size: 123 bytes
// Mangled: ?GetGITPtr@CAtlModule@ATL@@UEAAJPEAPEAUIGlobalInterfaceTable@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ATL::CAtlModule::GetGITPtr(struct IGlobalInterfaceTable * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall ATL::CAtlModule::GetGITPtr(CAtlModule *this,IGlobalInterfaceTable **param_1)

{
  undefined8 *ppv;
  HRESULT HVar1;
  
  if (param_1 == (IGlobalInterfaceTable **)0x0) {
    return -0x7fffbffd;
  }
  HVar1 = 0;
  ppv = &this->field_0x40;
  if ((*ppv != 0) ||
     (HVar1 = CoCreateInstance((IID *)&CLSID_StdGlobalInterfaceTable,(LPUNKNOWN)0x0,1,
                               (IID *)&_GUID_00000146_0000_0000_c000_000000000046,(LPVOID *)ppv),
     -1 < HVar1)) {
    *param_1 = (IGlobalInterfaceTable *)*ppv;
    (**(code **)(*(longlong *)*ppv + 8))();
  }
  return HVar1;
}

// ==========================================================================
// ATL::CAtlModule::GetLockCount
// Address: 180025060   Size: 4 bytes
// Mangled: ?GetLockCount@CAtlModule@ATL@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl ATL::CAtlModule::GetLockCount(void) __ptr64 */

long __thiscall ATL::CAtlModule::GetLockCount(CAtlModule *this)

{
  return *(long *)((longlong)&this->field_0x8 + 4);
}

// ==========================================================================
// ATL::CAtlModule::Lock
// Address: 180025070   Size: 13 bytes
// Mangled: ?Lock@CAtlModule@ATL@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl ATL::CAtlModule::Lock(void) __ptr64 */

long __thiscall ATL::CAtlModule::Lock(CAtlModule *this)

{
  int *piVar1;
  int iVar2;
  
  LOCK();
  piVar1 = (int *)((longlong)&this->field_0x8 + 4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  return iVar2 + 1;
}

// ==========================================================================
// ATL::CAtlModule::Term
// Address: 180025130   Size: 197 bytes
// Mangled: ?Term@CAtlModule@ATL@@QEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ATL::CAtlModule::Term(void) __ptr64 */

void __thiscall ATL::CAtlModule::Term(CAtlModule *this)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  ulong in_EDX;
  ulonglong uVar4;
  
  puVar1 = &this->field_0x8;
  if (*(int *)puVar1 != 0) {
    if (this->field_0x10 != 0) {
      uVar4 = -(ulonglong)(this != (CAtlModule *)0x0) & (ulonglong)puVar1;
      if (uVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        _AtlRaiseException(0xc0000005,in_EDX);
      }
      puVar3 = *(undefined8 **)(uVar4 + 8);
      while (puVar3 != (undefined8 *)0x0) {
        (*(code *)*puVar3)(puVar3[1]);
        puVar2 = (undefined8 *)puVar3[2];
        operator_delete__(puVar3,0x18);
        puVar3 = puVar2;
      }
      *(undefined8 *)(uVar4 + 8) = 0;
      this->field_0x10 = 0;
    }
    if ((longlong *)this->field_0x40 != (longlong *)0x0) {
      (**(code **)(*(longlong *)this->field_0x40 + 0x10))();
    }
    DeleteCriticalSection((LPCRITICAL_SECTION)&this->field_0x18);
    *(undefined4 *)puVar1 = 0;
  }
  return;
}

// ==========================================================================
// ATL::CAtlModule::Unlock
// Address: 180025200   Size: 11 bytes
// Mangled: ?Unlock@CAtlModule@ATL@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl ATL::CAtlModule::Unlock(void) __ptr64 */

long __thiscall ATL::CAtlModule::Unlock(CAtlModule *this)

{
  int *piVar1;
  int iVar2;
  
  LOCK();
  piVar1 = (int *)((longlong)&this->field_0x8 + 4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  return iVar2 + -1;
}

