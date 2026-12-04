// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: LocalComLibraries
#include "../types.h"

// ==========================================================================
// LocalComLibraries::~LocalComLibraries
// Address: 1005ac95   Size: 122 bytes
// Mangled: ??1LocalComLibraries@@QAE@XZ
// ==========================================================================
/* public: __thiscall LocalComLibraries::~LocalComLibraries(void) */

void __thiscall LocalComLibraries::~LocalComLibraries(LocalComLibraries *this)

{
  undefined8 *this_00;
  uint uVar1;
  SLibInfo *pSVar2;
  uint uVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007d5ae;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar1 = *(uint *)((int)&this->field_0x18 + 4);
  this_00 = &this->field_0x18;
  uVar3 = 0;
  if (uVar1 != 0) {
    do {
      pSVar2 = ATL::
               CAtlArray<LocalComLibraries::SLibInfo,ATL::CElementTraits<LocalComLibraries::SLibInfo>_>
               ::operator[]((CAtlArray<LocalComLibraries::SLibInfo,ATL::CElementTraits<LocalComLibraries::SLibInfo>_>
                             *)this_00,uVar3);
      FreeLibrary(*(HMODULE *)(pSVar2 + 4));
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar1);
  }
  ATL::CAtlArray<LocalComLibraries::SLibInfo,ATL::CElementTraits<LocalComLibraries::SLibInfo>_>::
  RemoveAll((CAtlArray<LocalComLibraries::SLibInfo,ATL::CElementTraits<LocalComLibraries::SLibInfo>_>
             *)this_00);
  ATL::CAtlArray<LocalComLibraries::SLibInfo,ATL::CElementTraits<LocalComLibraries::SLibInfo>_>::
  ~CAtlArray<LocalComLibraries::SLibInfo,ATL::CElementTraits<LocalComLibraries::SLibInfo>_>
            ((CAtlArray<LocalComLibraries::SLibInfo,ATL::CElementTraits<LocalComLibraries::SLibInfo>_>
              *)this_00);
  DeleteCriticalSection((LPCRITICAL_SECTION)this);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// LocalComLibraries::CoCreateInstance
// Address: 1005ad1a   Size: 573 bytes
// Mangled: ?CoCreateInstance@LocalComLibraries@@QAEJPBGABU_GUID@@PAUIUnknown@@1PAPAX@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* public: long __thiscall LocalComLibraries::CoCreateInstance(unsigned short const *,struct _GUID
   const &,struct IUnknown *,struct _GUID const &,void * *) */

long __thiscall
LocalComLibraries::CoCreateInstance
          (LocalComLibraries *this,ushort *param_1,_GUID *param_2,IUnknown *param_3,_GUID *param_4,
          void **param_5)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  SLibInfo *pSVar4;
  int iVar5;
  LPWSTR lpFilename;
  DWORD DVar6;
  Path *this_00;
  FARPROC pFVar7;
  CStringData *this_01;
  uint uVar8;
  HMODULE pHVar9;
  int *piVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  undefined *puVar13;
  int **ppiVar14;
  void **ppvVar15;
  CStringData *in_stack_ffffffb8;
  LPCRITICAL_SECTION local_38;
  char local_34;
  CStringData *local_30;
  HMODULE local_2c;
  int *local_28;
  HMODULE local_24;
  void *local_20;
  undefined1 local_19;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x28;
  local_19 = 0;
  pHVar9 = (HMODULE)0x0;
  local_24 = (HMODULE)0x0;
  local_8 = 0;
  if (param_5 == (void **)0x0) {
    lVar3 = FUN_1005af77();
    return lVar3;
  }
  *param_5 = (void *)0x0;
  local_34 = '\0';
  local_38 = (LPCRITICAL_SECTION)&DAT_10090504;
  ATL::CCritSecLock::Lock((CCritSecLock *)&local_38);
  uVar2 = DAT_10090520;
  local_8._0_1_ = 1;
  for (uVar8 = 0; local_2c = pHVar9, uVar8 < uVar2; uVar8 = uVar8 + 1) {
    pSVar4 = ATL::
             CAtlArray<LocalComLibraries::SLibInfo,ATL::CElementTraits<LocalComLibraries::SLibInfo>_>
             ::operator[]((CAtlArray<LocalComLibraries::SLibInfo,ATL::CElementTraits<LocalComLibraries::SLibInfo>_>
                           *)&DAT_1009051c,uVar8);
    iVar5 = o__wcsicmp(L"ImagingEngine.dll",*(undefined4 *)pSVar4);
    if (iVar5 == 0) {
      pSVar4 = ATL::
               CAtlArray<LocalComLibraries::SLibInfo,ATL::CElementTraits<LocalComLibraries::SLibInfo>_>
               ::operator[]((CAtlArray<LocalComLibraries::SLibInfo,ATL::CElementTraits<LocalComLibraries::SLibInfo>_>
                             *)&DAT_1009051c,uVar8);
      pHVar9 = *(HMODULE *)(pSVar4 + 4);
      local_24 = pHVar9;
    }
  }
  local_19 = pHVar9 == (HMODULE)0x0;
  if (pHVar9 == (HMODULE)0x0) {
    pHVar9 = _IsolationAwareLoadLibraryW_4(L"ImagingEngine.dll");
    local_24 = pHVar9;
    if (pHVar9 == (HMODULE)0x0) {
      pHVar9 = GetModuleHandleW(L"PhotoBase.dll");
      if (pHVar9 != (HMODULE)0x0) {
        Base::String::String((String *)&local_20);
        local_8 = CONCAT31(local_8._1_3_,2);
        lpFilename = (LPWSTR)ATL::CSimpleStringT<unsigned_short,0>::GetBuffer
                                       ((CSimpleStringT<unsigned_short,0> *)&local_20,0x104);
        DVar6 = GetModuleFileNameW(pHVar9,lpFilename,0x104);
        if (DVar6 == 0) {
          Base::ThrowLastError();
        }
        iVar5 = ATL::CSimpleStringT<unsigned_short,0>::StringLength((ushort *)in_stack_ffffffb8);
        ATL::CSimpleStringT<unsigned_short,0>::SetLength
                  ((CSimpleStringT<unsigned_short,0> *)&local_20,iVar5);
        this_00 = Base::Path::RemoveFileSpec((Path *)&local_20);
        Base::Path::Append(this_00,(ushort *)L"ImagingEngine.dll");
        pHVar9 = _IsolationAwareLoadLibraryExW_12(local_20,8);
        local_8._0_1_ = 1;
        local_24 = pHVar9;
        ATL::CStringData::Release((CStringData *)((int)local_20 + -0x10));
        if (pHVar9 != (HMODULE)0x0) goto LAB_1005ae6a;
      }
      GetLastError();
      goto LAB_1005ae54;
    }
  }
LAB_1005ae6a:
  iVar5 = -0x7ffbfeac;
  pFVar7 = GetProcAddress(pHVar9,"DllGetClassObject");
  if (pFVar7 != (FARPROC)0x0) {
    local_28 = (int *)0x0;
    ppiVar14 = &local_28;
    local_8 = CONCAT31(local_8._1_3_,3);
    puVar13 = &_IID_IClassFactory;
    puVar11 = &_GUID_NULL;
    __empty_global_delete();
    iVar5 = (*pFVar7)(puVar11,puVar13,ppiVar14);
    if (-1 < iVar5) {
      if (local_28 == (int *)0x0) {
        iVar5 = -0x7fffbffb;
      }
      else {
        puVar13 = &__GUID_e87d4e9c_769e_4790_9bbb_9e4eda5f8f40;
        pcVar1 = *(code **)(*local_28 + 0xc);
        uVar12 = 0;
        piVar10 = local_28;
        ppvVar15 = param_5;
        __empty_global_delete();
        iVar5 = (*pcVar1)(piVar10,uVar12,puVar13,ppvVar15);
        if ((-1 < iVar5) && (*param_5 == (void *)0x0)) {
          iVar5 = -0x7fffbffb;
        }
      }
    }
    local_8._0_1_ = 1;
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_28);
  }
  if (local_2c == (HMODULE)0x0) {
    if (iVar5 < 0) {
      FreeLibrary(pHVar9);
    }
    else {
      Base::String::String((String *)&local_28,(ushort *)L"ImagingEngine.dll");
      local_8._0_1_ = 4;
      this_01 = ATL::CSimpleStringT<unsigned_short,0>::CloneData(in_stack_ffffffb8);
      local_30 = this_01 + 0x10;
      local_8._0_1_ = 5;
      local_2c = pHVar9;
      ATL::CAtlArray<LocalComLibraries::SLibInfo,ATL::CElementTraits<LocalComLibraries::SLibInfo>_>
      ::Add((CAtlArray<LocalComLibraries::SLibInfo,ATL::CElementTraits<LocalComLibraries::SLibInfo>_>
             *)&DAT_1009051c,(SLibInfo *)&local_30);
      ATL::CStringData::Release(this_01);
      ATL::CStringData::Release((CStringData *)(local_28 + -4));
    }
  }
LAB_1005ae54:
  if (local_34 != '\0') {
    LeaveCriticalSection(local_38);
  }
  lVar3 = FUN_1005af77();
  return lVar3;
}

