// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlModule
#include "../../types.h"

// ==========================================================================
// ATL::CAtlModule::UpdateRegistryFromResourceS
// Address: 18000baf0   Size: 954 bytes
// Mangled: ?UpdateRegistryFromResourceS@CAtlModule@ATL@@QEAAJIHPEAU_ATL_REGMAP_ENTRY@2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: long __cdecl ATL::CAtlModule::UpdateRegistryFromResourceS(unsigned int,int,struct
   ATL::_ATL_REGMAP_ENTRY * __ptr64) __ptr64 */

long __thiscall
ATL::CAtlModule::UpdateRegistryFromResourceS
          (CAtlModule *this,uint param_1,int param_2,_ATL_REGMAP_ENTRY *param_3)

{
  WCHAR WVar1;
  size_t _Size;
  undefined *puVar2;
  long lVar3;
  DWORD DVar4;
  int iVar5;
  HMODULE pHVar6;
  longlong lVar7;
  undefined4 *puVar8;
  uint uVar9;
  ulonglong uVar10;
  WCHAR *pWVar11;
  longlong lVar12;
  undefined1 auStackY_b18 [32];
  undefined8 local_ae8;
  undefined8 local_ae0;
  undefined1 local_ad8 [16];
  undefined1 local_ac8 [8];
  undefined4 local_ac0;
  undefined1 local_ab8 [24];
  HANDLE pvStack_aa0;
  ULONG_PTR local_a98;
  undefined1 local_a90;
  WCHAR local_a88 [264];
  WCHAR local_878 [520];
  ushort local_468 [528];
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStackY_b18;
  local_ad8._0_8_ = &CRegObject::_vftable_;
  local_ad8._8_8_ = 0;
  local_ac8 = (undefined1  [8])0x0;
  local_ac0 = 0;
  local_ab8._0_8_ = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
  local_ab8._8_4_ = 0;
  local_ab8._12_4_ = 0;
  local_ab8._16_8_ = (HANDLE)0x0;
  pvStack_aa0 = (HANDLE)0x0;
  local_a98 = 0;
  local_a90 = 0;
  lVar3 = CComSafeDeleteCriticalSection::Init((CComSafeDeleteCriticalSection *)local_ab8);
  if (lVar3 < 0) {
    CRegObject::~CRegObject((CRegObject *)local_ad8);
    return lVar3;
  }
  if (param_3 != (_ATL_REGMAP_ENTRY *)0x0) {
    for (; *(ushort **)param_3 != (ushort *)0x0; param_3 = param_3 + 0x10) {
      CRegObject::AddReplacement
                ((CRegObject *)local_ad8,*(ushort **)param_3,*(ushort **)(param_3 + 8));
    }
  }
  iVar5 = (**(code **)(*(longlong *)this->pad_0x0 + 0x28))(this,local_ad8);
  puVar2 = PTR_IMAGE_DOS_HEADER_1800ad718;
  if (-1 < iVar5) {
    local_ae8 = 0;
    DVar4 = GetModuleFileNameW((HMODULE)PTR_IMAGE_DOS_HEADER_1800ad718,local_a88,0x104);
    if (DVar4 == 0) {
      iVar5 = AtlHresultFromLastError();
    }
    else {
      if (DVar4 == 0x104) {
        _ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
        ~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>
                  ((CAtlSafeAllocBufferManager<ATL::CCRTAllocator> *)&local_ae8);
        iVar5 = -0x7ff8ff86;
        goto LAB_18000be55;
      }
      pWVar11 = local_a88;
      uVar10 = 0;
      do {
        uVar9 = (uint)uVar10;
        WVar1 = *pWVar11;
        if (WVar1 == L'\0') break;
        local_878[uVar10] = WVar1;
        if ((WVar1 == L'\'') && (uVar9 < 0x206)) {
          uVar9 = uVar9 + 1;
          local_878[uVar9] = L'\'';
        }
        pWVar11 = pWVar11 + 1;
        uVar10 = (ulonglong)(uVar9 + 1);
      } while (uVar9 + 1 < 0x207);
      local_878[uVar10] = L'\0';
      if ((puVar2 == (undefined *)0x0) ||
         (pHVar6 = GetModuleHandleW((LPCWSTR)0x0), (HMODULE)puVar2 == pHVar6)) {
        local_468[0] = 0x22;
        lVar12 = -1;
        lVar7 = -1;
        do {
          lVar7 = lVar7 + 1;
        } while (local_878[lVar7] != L'\0');
        _Size = (longlong)((int)lVar7 + 1) * 2;
        if (_Size != 0) {
          if (0x414 < _Size) {
            memset(local_468 + 1,0,0x414);
            puVar8 = (undefined4 *)_o__errno();
            *puVar8 = 0x22;
            _invalid_parameter_noinfo();
            _ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
            ~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>
                      ((CAtlSafeAllocBufferManager<ATL::CCRTAllocator> *)&local_ae8);
            CRegObject::~CRegObject((CRegObject *)local_ad8);
            return -0x7fffbffb;
          }
          memcpy(local_468 + 1,local_878,_Size);
        }
        do {
          lVar12 = lVar12 + 1;
        } while (local_468[lVar12] != 0);
        lVar7 = (longlong)(int)lVar12;
        local_468[lVar7] = 0x22;
        if (0x417 < lVar7 * 2 + 2U) {
                    /* WARNING: Subroutine does not return */
          __report_rangecheckfailure();
        }
        local_468[lVar7 + 1] = 0;
        EnterCriticalSection((LPCRITICAL_SECTION)local_ab8);
        local_ae0 = 0;
        iVar5 = CExpansionVector::Add
                          ((CExpansionVector *)(local_ad8 + 8),(ushort *)L"Module",local_468);
        LeaveCriticalSection((LPCRITICAL_SECTION)local_ab8);
        _ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
        ~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>
                  ((CAtlSafeAllocBufferManager<ATL::CCRTAllocator> *)&local_ae0);
        uVar9 = ~-(uint)(iVar5 != 0) & 0x8007000e;
      }
      else {
        uVar9 = CRegObject::AddReplacement
                          ((CRegObject *)local_ad8,(ushort *)L"Module",(ushort *)local_878);
      }
      if ((int)uVar9 < 0) {
        local_ad8._0_8_ = &CRegObject::_vftable_;
        EnterCriticalSection((LPCRITICAL_SECTION)local_ab8);
        CExpansionVector::ClearReplacements((CExpansionVector *)(local_ad8 + 8));
        LeaveCriticalSection((LPCRITICAL_SECTION)local_ab8);
        CComSafeDeleteCriticalSection::~CComSafeDeleteCriticalSection
                  ((CComSafeDeleteCriticalSection *)local_ab8);
        CExpansionVector::~CExpansionVector((CExpansionVector *)(local_ad8 + 8));
        return uVar9;
      }
      iVar5 = CRegObject::AddReplacement
                        ((CRegObject *)local_ad8,(ushort *)L"Module_Raw",(ushort *)local_878);
      if (-1 < iVar5) {
        local_ae0 = 0;
        iVar5 = CRegObject::RegisterFromResource
                          ((CRegObject *)local_ad8,(ushort *)local_a88,
                           (ushort *)(ulonglong)(param_1 & 0xffff),(ushort *)L"REGISTRY",
                           (uint)(param_2 != 0));
        _ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
        ~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>
                  ((CAtlSafeAllocBufferManager<ATL::CCRTAllocator> *)&local_ae0);
      }
    }
    _ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
    ~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>
              ((CAtlSafeAllocBufferManager<ATL::CCRTAllocator> *)&local_ae8);
  }
LAB_18000be55:
  CRegObject::~CRegObject((CRegObject *)local_ad8);
  return iVar5;
}

// ==========================================================================
// ATL::CAtlModule::Lock
// Address: 180023cf0   Size: 13 bytes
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
// ATL::CAtlModule::Unlock
// Address: 1800252e0   Size: 11 bytes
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

// ==========================================================================
// ATL::CAtlModule::Term
// Address: 180035b34   Size: 102 bytes
// Mangled: ?Term@CAtlModule@ATL@@QEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ATL::CAtlModule::Term(void) __ptr64 */

void __thiscall ATL::CAtlModule::Term(CAtlModule *this)

{
  undefined8 *puVar1;
  
  puVar1 = &this->field_0x8;
  if (*(int *)puVar1 != 0) {
    if (this->field_0x10 != 0) {
      AtlCallTermFunc((_ATL_MODULE70 *)(-(ulonglong)(this != (CAtlModule *)0x0) & (ulonglong)puVar1)
                     );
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
// ATL::CAtlModule::GetLockCount
// Address: 180036700   Size: 4 bytes
// Mangled: ?GetLockCount@CAtlModule@ATL@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl ATL::CAtlModule::GetLockCount(void) __ptr64 */

long __thiscall ATL::CAtlModule::GetLockCount(CAtlModule *this)

{
  return *(long *)((longlong)&this->field_0x8 + 4);
}

// ==========================================================================
// ATL::CAtlModule::EscapeSingleQuote
// Address: 180036814   Size: 71 bytes
// Mangled: ?EscapeSingleQuote@CAtlModule@ATL@@SAXPEAG_KPEBG@Z
// ==========================================================================
/* public: static void __cdecl ATL::CAtlModule::EscapeSingleQuote(unsigned short * __ptr64,unsigned
   __int64,unsigned short const * __ptr64) */

void __cdecl ATL::CAtlModule::EscapeSingleQuote(ushort *param_1,__uint64 param_2,ushort *param_3)

{
  uint uVar1;
  ulonglong uVar2;
  
  uVar2 = 0;
  do {
    uVar1 = (uint)uVar2;
    if (*param_3 == 0) break;
    param_1[uVar2] = *param_3;
    if ((*param_3 == 0x27) && (uVar2 < 0x206)) {
      uVar1 = uVar1 + 1;
      param_1[uVar1] = 0x27;
    }
    param_3 = param_3 + 1;
    uVar2 = (ulonglong)(uVar1 + 1);
  } while (uVar1 + 1 < 0x207);
  param_1[uVar2] = 0;
  return;
}

// ==========================================================================
// ATL::CAtlModule::GetGITPtr
// Address: 18003ab20   Size: 123 bytes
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
// ATL::CAtlModule::UpdateRegistryFromResourceS
// Address: 18003c5a0   Size: 667 bytes
// Mangled: ?UpdateRegistryFromResourceS@CAtlModule@ATL@@QEAAJPEBGHPEAU_ATL_REGMAP_ENTRY@2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: long __cdecl ATL::CAtlModule::UpdateRegistryFromResourceS(unsigned short const *
   __ptr64,int,struct ATL::_ATL_REGMAP_ENTRY * __ptr64) __ptr64 */

long __thiscall
ATL::CAtlModule::UpdateRegistryFromResourceS
          (CAtlModule *this,ushort *param_1,int param_2,_ATL_REGMAP_ENTRY *param_3)

{
  undefined *puVar1;
  bool bVar2;
  long lVar3;
  DWORD DVar4;
  int iVar5;
  HMODULE pHVar6;
  longlong lVar7;
  LPWSTR lpFilename;
  ushort *puVar8;
  undefined1 auStackY_b18 [32];
  undefined8 local_ae8;
  undefined8 local_ae0;
  undefined1 local_ad8 [40];
  undefined8 uStack_ab0;
  undefined8 local_aa8;
  undefined8 uStack_aa0;
  undefined8 local_a98;
  undefined1 local_a90;
  WCHAR local_a88 [264];
  ushort local_878 [528];
  ushort local_458 [520];
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStackY_b18;
  local_ad8._0_8_ = &CRegObject::_vftable_;
  local_ad8._8_8_ = 0;
  local_ad8._16_8_ = (undefined1  [8])0x0;
  local_ad8._24_4_ = 0;
  local_ad8._32_8_ = 0;
  uStack_ab0 = 0;
  local_aa8 = 0;
  uStack_aa0 = 0;
  local_a98 = 0;
  local_a90 = 0;
  lVar3 = CComSafeDeleteCriticalSection::Init((CComSafeDeleteCriticalSection *)(local_ad8 + 0x20));
  if (lVar3 < 0) {
    CRegObject::~CRegObject((CRegObject *)local_ad8);
    return lVar3;
  }
  if (param_3 != (_ATL_REGMAP_ENTRY *)0x0) {
    for (; *(ushort **)param_3 != (ushort *)0x0; param_3 = param_3 + 0x10) {
      CRegObject::AddReplacement
                ((CRegObject *)local_ad8,*(ushort **)param_3,*(ushort **)(param_3 + 8));
    }
  }
  iVar5 = (**(code **)(*(longlong *)this->pad_0x0 + 0x28))(this,local_ad8);
  puVar1 = PTR_IMAGE_DOS_HEADER_1800ad718;
  if (iVar5 < 0) goto LAB_18003c7c5;
  local_ae8 = 0;
  lpFilename = local_a88;
  DVar4 = GetModuleFileNameW((HMODULE)PTR_IMAGE_DOS_HEADER_1800ad718,lpFilename,0x104);
  if (DVar4 == 0) {
    iVar5 = AtlHresultFromLastError();
  }
  else {
    if (DVar4 == 0x104) {
      _ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
      ~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>
                ((CAtlSafeAllocBufferManager<ATL::CCRTAllocator> *)&local_ae8);
      iVar5 = -0x7ff8ff86;
      goto LAB_18003c7c5;
    }
    EscapeSingleQuote(local_458,(__uint64)lpFilename,(ushort *)local_a88);
    if ((puVar1 == (undefined *)0x0) ||
       (pHVar6 = GetModuleHandleW((LPCWSTR)0x0), (HMODULE)puVar1 == pHVar6)) {
      local_878[0] = 0x22;
      bVar2 = ocscpy_s(local_878 + 1,(__uint64)lpFilename,local_458);
      if (!bVar2) {
        _ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
        ~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>
                  ((CAtlSafeAllocBufferManager<ATL::CCRTAllocator> *)&local_ae8);
        iVar5 = -0x7fffbffb;
        goto LAB_18003c7c5;
      }
      lVar7 = -1;
      do {
        lVar7 = lVar7 + 1;
      } while (local_878[lVar7] != 0);
      lVar7 = (longlong)(int)lVar7;
      local_878[lVar7] = 0x22;
      if (0x417 < lVar7 * 2 + 2U) {
                    /* WARNING: Subroutine does not return */
        __report_rangecheckfailure();
      }
      local_878[lVar7 + 1] = 0;
      puVar8 = local_878;
    }
    else {
      puVar8 = local_458;
    }
    iVar5 = CRegObject::AddReplacement((CRegObject *)local_ad8,(ushort *)L"Module",puVar8);
    if ((-1 < iVar5) &&
       (iVar5 = CRegObject::AddReplacement
                          ((CRegObject *)local_ad8,(ushort *)L"Module_Raw",local_458), -1 < iVar5))
    {
      local_ae0 = 0;
      if (param_2 == 0) {
        if (param_1 != (ushort *)0x0) {
          iVar5 = 0;
          goto LAB_18003c800;
        }
        _ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
        ~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>
                  ((CAtlSafeAllocBufferManager<ATL::CCRTAllocator> *)&local_ae0);
        iVar5 = -0x7ff8ffa9;
      }
      else {
        if (param_1 == (ushort *)0x0) {
          iVar5 = -0x7ff8ffa9;
        }
        else {
          iVar5 = 1;
LAB_18003c800:
          iVar5 = CRegObject::RegisterFromResource
                            ((CRegObject *)local_ad8,(ushort *)local_a88,param_1,
                             (ushort *)L"REGISTRY",iVar5);
        }
        _ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
        ~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>
                  ((CAtlSafeAllocBufferManager<ATL::CCRTAllocator> *)&local_ae0);
      }
    }
  }
  _ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::
  ~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>
            ((CAtlSafeAllocBufferManager<ATL::CCRTAllocator> *)&local_ae8);
LAB_18003c7c5:
  CRegObject::~CRegObject((CRegObject *)local_ad8);
  return iVar5;
}

