// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlModule
#include "../../types.h"

// ==========================================================================
// ATL::CAtlModule::UpdateRegistryFromResourceS
// Address: 10013e64   Size: 588 bytes
// Mangled: ?UpdateRegistryFromResourceS@CAtlModule@ATL@@QAGJIHPAU_ATL_REGMAP_ENTRY@2@@Z
// ==========================================================================
/* public: long __stdcall ATL::CAtlModule::UpdateRegistryFromResourceS(unsigned int,int,struct
   ATL::_ATL_REGMAP_ENTRY *) */

long ATL::CAtlModule::UpdateRegistryFromResourceS
               (uint param_1,int param_2,_ATL_REGMAP_ENTRY *param_3)

{
  WCHAR WVar1;
  code *pcVar2;
  CAtlModule *pCVar3;
  HMODULE pHVar4;
  uint _MaxCount;
  int iVar5;
  DWORD DVar6;
  uint uVar7;
  HMODULE pHVar8;
  errno_t eVar9;
  WCHAR *pWVar10;
  long lVar11;
  uint in_EDX;
  CRegObject *_Src;
  CRegObject local_a58;
  WCHAR local_a44 [524];
  WCHAR local_62c [260];
  WCHAR local_424 [520];
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  pCVar3 = _pAtlModule;
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008cae9;
  local_10 = ExceptionList;
  _MaxCount = ___security_cookie ^ (uint)(local_424 + 0x210);
  ExceptionList = &local_10;
  local_a58.vftable = (CRegObject_vtbl *)&CRegObject::_vftable_;
  local_a58._4_4_ = 0;
  local_a58.field_0x8._0_4_ = 0;
  local_a58.field_0x8._4_4_ = 0;
  local_14 = _MaxCount;
  if (param_2 != 0) {
    for (; *(ushort **)param_2 != (ushort *)0x0; param_2 = param_2 + 8) {
      CRegObject::AddReplacement(&local_a58,*(ushort **)param_2,*(ushort **)(param_2 + 4));
    }
  }
  pcVar2 = *(code **)(*(int *)pCVar3->pad_0x0 + 0x14);
  _Src = &local_a58;
  CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors((ItemData *)_Src,_MaxCount);
  iVar5 = (*pcVar2)();
  pHVar4 = DAT_100a5098;
  if (-1 < iVar5) {
    DVar6 = GetModuleFileNameW(DAT_100a5098,local_62c,0x104);
    if (DVar6 == 0) {
      AtlHresultFromLastError();
    }
    else if (DVar6 != 0x104) {
      pWVar10 = local_62c;
      uVar7 = 0;
      do {
        WVar1 = *pWVar10;
        if (WVar1 == L'\0') break;
        local_424[uVar7] = WVar1;
        if ((WVar1 == L'\'') && (uVar7 < 0x206)) {
          uVar7 = uVar7 + 1;
          local_424[uVar7] = L'\'';
        }
        pWVar10 = pWVar10 + 1;
        uVar7 = uVar7 + 1;
      } while (uVar7 < 0x207);
      local_424[uVar7] = L'\0';
      if ((pHVar4 == (HMODULE)0x0) || (pHVar8 = GetModuleHandleW((LPCWSTR)0x0), pHVar4 == pHVar8)) {
        pWVar10 = local_424;
        local_a44[0] = L'\"';
        do {
          WVar1 = *pWVar10;
          pWVar10 = pWVar10 + 1;
        } while (WVar1 != L'\0');
        eVar9 = memcpy_s(local_424,((int)pWVar10 - (int)(local_424 + 1) >> 1) * 2 + 2,_Src,_MaxCount
                        );
        if (eVar9 != 0) goto LAB_1001405c;
        pWVar10 = local_a44;
        do {
          WVar1 = *pWVar10;
          pWVar10 = pWVar10 + 1;
        } while (WVar1 != L'\0');
        iVar5 = (int)pWVar10 - (int)(local_a44 + 1) >> 1;
        local_a44[iVar5] = L'\"';
        if (0x417 < iVar5 * 2 + 2U) {
                    /* WARNING: Subroutine does not return */
          ___report_rangecheckfailure();
        }
        local_a44[iVar5 + 1] = L'\0';
        pWVar10 = local_a44;
      }
      else {
        pWVar10 = local_424;
      }
      lVar11 = CRegObject::AddReplacement(&local_a58,(ushort *)L"Module",(ushort *)pWVar10);
      if ((-1 < lVar11) &&
         (lVar11 = CRegObject::AddReplacement
                             (&local_a58,(ushort *)L"Module_Raw",(ushort *)local_424), -1 < lVar11))
      {
        CRegObject::RegisterFromResource
                  (&local_a58,(ushort *)local_62c,(ushort *)(in_EDX & 0xffff),(ushort *)L"REGISTRY",
                   (uint)(param_1 != 0));
      }
    }
  }
LAB_1001405c:
  CRegObject::~CRegObject(&local_a58);
  ExceptionList = local_10;
  lVar11 = __security_check_cookie(local_14 ^ (uint)(local_424 + 0x210));
  return lVar11;
}

// ==========================================================================
// ATL::CAtlModule::GetGITPtr
// Address: 10031e90   Size: 130 bytes
// Mangled: ?GetGITPtr@CAtlModule@ATL@@UAEJPAPAUIGlobalInterfaceTable@@@Z
// ==========================================================================
/* public: virtual long __thiscall ATL::CAtlModule::GetGITPtr(struct IGlobalInterfaceTable * *) */

long __thiscall ATL::CAtlModule::GetGITPtr(CAtlModule *this,IGlobalInterfaceTable **param_1)

{
  undefined8 *ppv;
  code *pcVar1;
  uint uVar2;
  HRESULT HVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008ca30;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  if (param_1 == (IGlobalInterfaceTable **)0x0) {
    return -0x7fffbffd;
  }
  HVar3 = 0;
  ppv = &this->field_0x28;
  ExceptionList = &local_10;
  if ((*(int *)ppv != 0) ||
     (HVar3 = CoCreateInstance((IID *)&_CLSID_StdGlobalInterfaceTable,(LPUNKNOWN)0x0,1,
                               (IID *)&__GUID_00000146_0000_0000_c000_000000000046,(LPVOID *)ppv),
     -1 < HVar3)) {
    *param_1 = *(IGlobalInterfaceTable **)ppv;
    pcVar1 = *(code **)(*(int *)*(ItemData **)ppv + 4);
    CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(*(ItemData **)ppv,uVar2);
    (*pcVar1)();
  }
  ExceptionList = local_10;
  return HVar3;
}

// ==========================================================================
// ATL::CAtlModule::Unlock
// Address: 10031f20   Size: 10 bytes
// Mangled: ?Unlock@CAtlModule@ATL@@UAEJXZ
// ==========================================================================
/* public: virtual long __thiscall ATL::CAtlModule::Unlock(void) */

long __thiscall ATL::CAtlModule::Unlock(CAtlModule *this)

{
  undefined8 *puVar1;
  int iVar2;
  
  LOCK();
  puVar1 = &this->field_0x8;
  iVar2 = *(int *)puVar1;
  *(int *)puVar1 = *(int *)puVar1 + -1;
  UNLOCK();
  return iVar2 + -1;
}

// ==========================================================================
// ATL::CAtlModule::Lock
// Address: 10031f30   Size: 10 bytes
// Mangled: ?Lock@CAtlModule@ATL@@UAEJXZ
// ==========================================================================
/* public: virtual long __thiscall ATL::CAtlModule::Lock(void) */

long __thiscall ATL::CAtlModule::Lock(CAtlModule *this)

{
  undefined8 *puVar1;
  int iVar2;
  
  LOCK();
  puVar1 = &this->field_0x8;
  iVar2 = *(int *)puVar1;
  *(int *)puVar1 = *(int *)puVar1 + 1;
  UNLOCK();
  return iVar2 + 1;
}

// ==========================================================================
// ATL::CAtlModule::~CAtlModule
// Address: 10032803   Size: 128 bytes
// Mangled: ??1CAtlModule@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL::CAtlModule::~CAtlModule(void) */

void __thiscall ATL::CAtlModule::~CAtlModule(CAtlModule *this)

{
  ItemData *pIVar1;
  code *pcVar2;
  _ATL_MODULE70 *p_Var3;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1008d6c6;
  local_10 = ExceptionList;
  p_Var3 = (_ATL_MODULE70 *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  local_8 = 0;
  if (*(int *)(this->pad_0x0 + 4) != 0) {
    if (*(int *)((int)&this->field_0x8 + 4) != 0) {
      AtlCallTermFunc(p_Var3);
      *(undefined4 *)((int)&this->field_0x8 + 4) = 0;
    }
    pIVar1 = *(ItemData **)&this->field_0x28;
    if (pIVar1 != (ItemData *)0x0) {
      pcVar2 = *(code **)(*(int *)pIVar1 + 8);
      CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
      CallConstructors(pIVar1,(uint)p_Var3);
      (*pcVar2)();
    }
    DeleteCriticalSection((LPCRITICAL_SECTION)&this->field_0x10);
    *(int *)(this->pad_0x0 + 4) = 0;
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ATL::CAtlModule::GetLockCount
// Address: 100328e0   Size: 4 bytes
// Mangled: ?GetLockCount@CAtlModule@ATL@@UAEJXZ
// ==========================================================================
/* public: virtual long __thiscall ATL::CAtlModule::GetLockCount(void) */

long __thiscall ATL::CAtlModule::GetLockCount(CAtlModule *this)

{
  return *(long *)&this->field_0x8;
}

