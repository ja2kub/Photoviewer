// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: LocalComLibraries
#include "../types.h"

// ==========================================================================
// LocalComLibraries::~LocalComLibraries
// Address: 18002b278   Size: 157 bytes
// Mangled: ??1LocalComLibraries@@QEAA@XZ
// ==========================================================================
/* public: __cdecl LocalComLibraries::~LocalComLibraries(void) __ptr64 */

void __thiscall LocalComLibraries::~LocalComLibraries(LocalComLibraries *this)

{
  undefined8 *this_00;
  ulonglong uVar1;
  SLibInfo *pSVar2;
  __uint64 _Var3;
  
  uVar1 = this->field_0x30;
  _Var3 = 0;
  this_00 = &this->field_0x28;
  if (uVar1 != 0) {
    do {
      pSVar2 = ATL::
               CAtlArray<LocalComLibraries::SLibInfo,ATL::CElementTraits<LocalComLibraries::SLibInfo>_>
               ::operator[]((CAtlArray<LocalComLibraries::SLibInfo,ATL::CElementTraits<LocalComLibraries::SLibInfo>_>
                             *)this_00,_Var3);
      FreeLibrary(*(HMODULE *)(pSVar2 + 8));
      _Var3 = _Var3 + 1;
    } while (_Var3 < uVar1);
  }
  if ((SLibInfo *)*this_00 != (SLibInfo *)0x0) {
    ATL::CAtlArray<LocalComLibraries::SLibInfo,ATL::CElementTraits<LocalComLibraries::SLibInfo>_>::
    CallDestructors((SLibInfo *)*this_00,this->field_0x30);
    _o_free(*this_00);
    *this_00 = 0;
  }
  this->field_0x30 = 0;
  this->field_0x38 = 0;
  ATL::CAtlArray<LocalComLibraries::SLibInfo,ATL::CElementTraits<LocalComLibraries::SLibInfo>_>::
  ~CAtlArray<LocalComLibraries::SLibInfo,ATL::CElementTraits<LocalComLibraries::SLibInfo>_>
            ((CAtlArray<LocalComLibraries::SLibInfo,ATL::CElementTraits<LocalComLibraries::SLibInfo>_>
              *)this_00);
                    /* WARNING: Could not recover jumptable at 0x00018002b30e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DeleteCriticalSection((LPCRITICAL_SECTION)this);
  return;
}

// ==========================================================================
// LocalComLibraries::CoCreateInstance
// Address: 18006c60c   Size: 926 bytes
// Mangled: ?CoCreateInstance@LocalComLibraries@@QEAAJPEBGAEBU_GUID@@PEAUIUnknown@@1PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: long __cdecl LocalComLibraries::CoCreateInstance(unsigned short const * __ptr64,struct
   _GUID const & __ptr64,struct IUnknown * __ptr64,struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
LocalComLibraries::CoCreateInstance
          (LocalComLibraries *this,ushort *param_1,_GUID *param_2,IUnknown *param_3,_GUID *param_4,
          void **param_5)

{
  ulonglong uVar1;
  bool bVar2;
  int iVar3;
  DWORD DVar4;
  SLibInfo *pSVar5;
  HMODULE pHVar6;
  CAtlStringMgr *pCVar7;
  Path *this_00;
  FARPROC pFVar8;
  INT_PTR IVar9;
  wchar_t *pwVar10;
  ulonglong uVar11;
  CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_> *this_01;
  LocalComLibraries *local_res8;
  HMODULE local_res10;
  _GUID *local_res18;
  ulonglong local_res20;
  CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
  local_48 [8];
  HMODULE local_40;
  CCritSecLock local_38;
  
  pHVar6 = (HMODULE)0x0;
  local_res10 = (HMODULE)0x0;
  local_res20 = (ulonglong)param_3 & 0xffffffffffffff00;
  if (param_5 == (void **)0x0) {
    return -0x7fffbffd;
  }
  *param_5 = (void *)0x0;
  local_res8 = this;
  local_res18 = param_2;
  ATL::CCritSecLock::CCritSecLock
            (&local_38,(_RTL_CRITICAL_SECTION *)&DAT_1800ae380,SUB81(param_2,0));
  uVar1 = DAT_1800ae3b0;
  for (uVar11 = 0; uVar11 < uVar1; uVar11 = uVar11 + 1) {
    pSVar5 = ATL::
             CAtlArray<LocalComLibraries::SLibInfo,ATL::CElementTraits<LocalComLibraries::SLibInfo>_>
             ::operator[]((CAtlArray<LocalComLibraries::SLibInfo,ATL::CElementTraits<LocalComLibraries::SLibInfo>_>
                           *)&DAT_1800ae3a8,uVar11);
    iVar3 = _o__wcsicmp(L"ImagingEngine.dll",*(undefined8 *)pSVar5);
    if (iVar3 == 0) {
      pSVar5 = ATL::
               CAtlArray<LocalComLibraries::SLibInfo,ATL::CElementTraits<LocalComLibraries::SLibInfo>_>
               ::operator[]((CAtlArray<LocalComLibraries::SLibInfo,ATL::CElementTraits<LocalComLibraries::SLibInfo>_>
                             *)&DAT_1800ae3a8,uVar11);
      pHVar6 = *(HMODULE *)(pSVar5 + 8);
      local_res10 = pHVar6;
    }
  }
  if (pHVar6 == (HMODULE)0x0) {
    bVar2 = true;
    local_res20 = CONCAT71(local_res20._1_7_,1);
    pHVar6 = IsolationAwareLoadLibraryW(L"ImagingEngine.dll");
    local_res10 = pHVar6;
    if (pHVar6 == (HMODULE)0x0) {
      pHVar6 = GetModuleHandleW(L"PhotoBase.dll");
      if (pHVar6 != (HMODULE)0x0) {
        pCVar7 = Base::String::GetBaseStringManager();
        ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
                  ((CSimpleStringT<unsigned_short,0> *)&local_res18,(IAtlStringMgr *)pCVar7);
        if ((int)(*(int *)&local_res18[-1].Data2 - 0x104U | 1U - *(int *)local_res18[-1].Data4) < 0)
        {
          ATL::CSimpleStringT<unsigned_short,0>::PrepareWrite2
                    ((CSimpleStringT<unsigned_short,0> *)&local_res18,0x104);
        }
        DVar4 = GetModuleFileNameW(pHVar6,(LPWSTR)local_res18,0x104);
        if (DVar4 == 0) {
          Base::ThrowLastError();
        }
        ATL::CSimpleStringT<unsigned_short,0>::ReleaseBuffer
                  ((CSimpleStringT<unsigned_short,0> *)&local_res18,-1);
        this_00 = Base::Path::RemoveFileSpec((Path *)&local_res18);
        pwVar10 = L"ImagingEngine.dll";
        Base::Path::Append(this_00,(ushort *)L"ImagingEngine.dll");
        pHVar6 = IsolationAwareLoadLibraryExW((LPCWSTR)local_res18,pwVar10,8);
        local_res10 = pHVar6;
        Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)&local_res18);
        if (pHVar6 != (HMODULE)0x0) goto LAB_18006c80e;
      }
      DVar4 = GetLastError();
      ATL::CCritSecLock::~CCritSecLock(&local_38);
      return DVar4 & 0xffff | 0x80070000;
    }
  }
  else {
    bVar2 = false;
    local_res20 = (ulonglong)local_res20._1_7_ << 8;
  }
LAB_18006c80e:
  iVar3 = -0x7ffbfeac;
  pFVar8 = GetProcAddress(pHVar6,"DllGetClassObject");
  if (pFVar8 != (FARPROC)0x0) {
    local_res8 = (LocalComLibraries *)0x0;
    IVar9 = (*pFVar8)(&GUID_NULL,&IID_IClassFactory,&local_res8);
    iVar3 = (int)IVar9;
    if ((-1 < iVar3) &&
       ((local_res8 == (LocalComLibraries *)0x0 ||
        ((iVar3 = (**(code **)(*(longlong *)local_res8->pad_0x0 + 0x18))
                            (local_res8,0,&_GUID_e87d4e9c_769e_4790_9bbb_9e4eda5f8f40,param_5),
         -1 < iVar3 && (*param_5 == (void *)0x0)))))) {
      iVar3 = -0x7fffbffb;
    }
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)&local_res8);
  }
  if (bVar2) {
    if (iVar3 < 0) {
      FreeLibrary(pHVar6);
    }
    else {
      pCVar7 = Base::String::GetBaseStringManager();
      ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
                ((CSimpleStringT<unsigned_short,0> *)&local_res8,(IAtlStringMgr *)pCVar7);
      bVar2 = ATL::
              CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
              ::CheckImplicitLoad((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                                   *)&local_res8,L"ImagingEngine.dll");
      if (!bVar2) {
        ATL::CSimpleStringT<unsigned_short,0>::SetString
                  ((CSimpleStringT<unsigned_short,0> *)&local_res8,(ushort *)L"ImagingEngine.dll");
      }
      ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
      ::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                (local_48,(String *)&local_res8);
      uVar1 = DAT_1800ae3b0;
      local_40 = pHVar6;
      if ((DAT_1800ae3b8 <= DAT_1800ae3b0) &&
         (bVar2 = ATL::
                  CAtlArray<LocalComLibraries::SLibInfo,ATL::CElementTraits<LocalComLibraries::SLibInfo>_>
                  ::GrowBuffer((CAtlArray<LocalComLibraries::SLibInfo,ATL::CElementTraits<LocalComLibraries::SLibInfo>_>
                                *)&DAT_1800ae3a8,DAT_1800ae3b0 + 1), !bVar2)) {
        ATL::BaseAtlThrow(-0x7ff8fff2);
      }
      this_01 = (CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                 *)(uVar1 * 0x10 + _DAT_1800ae3a8);
      ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
      ::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                (this_01,(String *)local_48);
      *(HMODULE *)(this_01 + 8) = pHVar6;
      DAT_1800ae3b0 = DAT_1800ae3b0 + 1;
      Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)local_48);
      Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)&local_res8);
    }
    local_res10 = (HMODULE)0x0;
  }
  ATL::CCritSecLock::~CCritSecLock(&local_38);
  return iVar3;
}

