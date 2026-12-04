// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL
#include "../../types.h"

// ==========================================================================
// ATL::`dynamic_initializer_for_'_AtlBaseModule''
// Address: 180001270   Size: 25 bytes
// ==========================================================================
void ATL::_dynamic_initializer_for___AtlBaseModule__(CAtlBaseModule *param_1)

{
  CAtlBaseModule::CAtlBaseModule(param_1);
  atexit(_dynamic_atexit_destructor_for___AtlBaseModule__);
  return;
}

// ==========================================================================
// ATL::`dynamic_initializer_for_'_AtlWinModule''
// Address: 180001290   Size: 43 bytes
// ==========================================================================
void ATL::_dynamic_initializer_for___AtlWinModule__(void)

{
  long lVar1;
  
  lVar1 = CComCriticalSection::Init((CComCriticalSection *)(_AtlWinModule.pad_0x0 + 8));
  if (lVar1 < 0) {
    _AtlWinModule.pad_0x0._0_4_ = 0;
  }
  atexit(_dynamic_atexit_destructor_for___AtlWinModule__);
  return;
}

// ==========================================================================
// ATL::AtlMultiply<unsigned___int64>
// Address: 1800033c4   Size: 43 bytes
// Mangled: ??$AtlMultiply@_K@ATL@@YAJPEA_K_K1@Z
// ==========================================================================
/* long __cdecl ATL::AtlMultiply<unsigned __int64>(unsigned __int64 * __ptr64,unsigned
   __int64,unsigned __int64) */

long __cdecl ATL::AtlMultiply<unsigned___int64>(__uint64 *param_1,__uint64 param_2,__uint64 param_3)

{
  if (param_2 == 0) {
    *param_1 = 0;
  }
  else {
    if (0xffffffffffffffff / param_2 < param_3) {
      return -0x7ff8ffa9;
    }
    *param_1 = param_2 * param_3;
  }
  return 0;
}

// ==========================================================================
// ATL::AtlCrtErrorCheck
// Address: 180005378   Size: 89 bytes
// Mangled: ?AtlCrtErrorCheck@ATL@@YAHH@Z
// ==========================================================================
/* int __cdecl ATL::AtlCrtErrorCheck(int) */

int __cdecl ATL::AtlCrtErrorCheck(int param_1)

{
  code *pcVar1;
  int iVar2;
  
  if (param_1 != 0) {
    if (param_1 == 0xc) {
      ATL::BaseAtlThrow(-0x7ff8fff2);
      pcVar1 = (code *)swi(3);
      iVar2 = (*pcVar1)();
      return iVar2;
    }
    if ((param_1 == 0x16) || (param_1 == 0x22)) {
      ATL::BaseAtlThrow(-0x7ff8ffa9);
      pcVar1 = (code *)swi(3);
      iVar2 = (*pcVar1)();
      return iVar2;
    }
    if (param_1 != 0x50) {
      ATL::BaseAtlThrow(-0x7fffbffb);
      pcVar1 = (code *)swi(3);
      iVar2 = (*pcVar1)();
      return iVar2;
    }
  }
  return param_1;
}

// ==========================================================================
// ATL::_AtlGetStringResourceImage
// Address: 180008e44   Size: 160 bytes
// Mangled: ?_AtlGetStringResourceImage@ATL@@YAPEBUATLSTRINGRESOURCEIMAGE@1@PEAUHINSTANCE__@@PEAUHRSRC__@@I@Z
// ==========================================================================
/* struct ATL::ATLSTRINGRESOURCEIMAGE const * __ptr64 __cdecl ATL::_AtlGetStringResourceImage(struct
   HINSTANCE__ * __ptr64,struct HRSRC__ * __ptr64,unsigned int) */

ATLSTRINGRESOURCEIMAGE * __cdecl
ATL::_AtlGetStringResourceImage(HINSTANCE__ *param_1,HRSRC__ *param_2,uint param_3)

{
  DWORD DVar1;
  HGLOBAL hResData;
  ushort *puVar2;
  ushort *puVar3;
  uint uVar4;
  
  hResData = LoadResource(param_1,param_2);
  if ((hResData != (HGLOBAL)0x0) && (puVar2 = LockResource(hResData), puVar2 != (ushort *)0x0)) {
    DVar1 = SizeofResource(param_1,param_2);
    puVar3 = (ushort *)((ulonglong)DVar1 + (longlong)puVar2);
    for (uVar4 = param_3 & 0xf; uVar4 != 0; uVar4 = uVar4 - 1) {
      if (puVar3 <= puVar2) {
        return (ATLSTRINGRESOURCEIMAGE *)0x0;
      }
      puVar2 = puVar2 + (ulonglong)*puVar2 + 1;
    }
    if (puVar2 < puVar3) {
      return (ATLSTRINGRESOURCEIMAGE *)(-(ulonglong)(*puVar2 != 0) & (ulonglong)puVar2);
    }
  }
  return (ATLSTRINGRESOURCEIMAGE *)0x0;
}

// ==========================================================================
// ATL::AtlComPtrAssign
// Address: 18000f190   Size: 82 bytes
// Mangled: ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* struct IUnknown * __ptr64 __cdecl ATL::AtlComPtrAssign(struct IUnknown * __ptr64 * __ptr64,struct
   IUnknown * __ptr64) */

IUnknown * __cdecl ATL::AtlComPtrAssign(IUnknown **param_1,IUnknown *param_2)

{
  IUnknown *This;
  
  if (param_1 == (IUnknown **)0x0) {
    param_2 = (IUnknown *)0x0;
  }
  else {
    if (param_2 != (IUnknown *)0x0) {
      (*param_2->lpVtbl->AddRef)(param_2);
    }
    This = *param_1;
    if (This != (IUnknown *)0x0) {
      (*This->lpVtbl->Release)(This);
    }
    *param_1 = param_2;
  }
  return param_2;
}

// ==========================================================================
// ATL::operator+
// Address: 180054b44   Size: 107 bytes
// Mangled: ??HATL@@YA?AV?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@0@AEBV10@0@Z
// ==========================================================================
/* class ATL::CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL::ChTraitsCRT<unsigned short> > > __cdecl ATL::operator+(class ATL::CStringT<unsigned
   short,class StrTraitBase<unsigned short,class ATL::ChTraitsCRT<unsigned short> > > const &
   __ptr64,class ATL::CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL::ChTraitsCRT<unsigned short> > > const & __ptr64) */

CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
* __cdecl ATL::operator+(CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
                         *param_1,
                        CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
                        *param_2)

{
  IAtlStringMgr *pIVar1;
  undefined8 *in_R8;
  
  pIVar1 = CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
           ::GetManager((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                         *)param_2);
  CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)param_1,pIVar1);
  CSimpleStringT<unsigned_short,0>::Concatenate
            ((CSimpleStringT<unsigned_short,0> *)param_1,*(ushort **)param_2,
             *(int *)(*(ushort **)param_2 + -8),(ushort *)*in_R8,*(int *)((ushort *)*in_R8 + -8));
  return param_1;
}

// ==========================================================================
// ATL::operator+
// Address: 180054bb8   Size: 111 bytes
// Mangled: ??HATL@@YA?AV?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@0@AEBV10@PEBG@Z
// ==========================================================================
/* class ATL::CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL::ChTraitsCRT<unsigned short> > > __cdecl ATL::operator+(class ATL::CStringT<unsigned
   short,class StrTraitBase<unsigned short,class ATL::ChTraitsCRT<unsigned short> > > const &
   __ptr64,unsigned short const * __ptr64) */

CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
* __cdecl ATL::operator+(CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
                         *param_1,ushort *param_2)

{
  int iVar1;
  IAtlStringMgr *pIVar2;
  ushort *in_R8;
  
  pIVar2 = CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
           ::GetManager((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                         *)param_2);
  CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)param_1,pIVar2);
  iVar1 = CSimpleStringT<unsigned_short,0>::StringLength(in_R8);
  CSimpleStringT<unsigned_short,0>::Concatenate
            ((CSimpleStringT<unsigned_short,0> *)param_1,*(ushort **)param_2,
             *(int *)(*(ushort **)param_2 + -8),in_R8,iVar1);
  return param_1;
}

// ==========================================================================
// ATL::_AtlRaiseException
// Address: 180057584   Size: 17 bytes
// Mangled: ?_AtlRaiseException@ATL@@YAXKK@Z
// ==========================================================================
/* void __cdecl ATL::_AtlRaiseException(unsigned long,unsigned long) */

void __cdecl ATL::_AtlRaiseException(ulong param_1,ulong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00018005758e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RaiseException(param_1,1,0);
  return;
}

// ==========================================================================
// ATL::AtlConvAllocMemory<unsigned_short>
// Address: 1800814bc   Size: 205 bytes
// Mangled: ??$AtlConvAllocMemory@G@ATL@@YAXPEAPEAGHPEAGH@Z
// ==========================================================================
/* void __cdecl ATL::AtlConvAllocMemory<unsigned short>(unsigned short * __ptr64 *
   __ptr64,int,unsigned short * __ptr64,int) */

void __cdecl
ATL::AtlConvAllocMemory<unsigned_short>(ushort **param_1,int param_2,ushort *param_3,int param_4)

{
  code *pcVar1;
  
  if (((param_1 == (ushort **)0x0) || (param_2 < 0)) || (param_3 == (ushort *)0x0)) {
    ATL::BaseAtlThrow(-0x7ff8ffa9);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  if (*param_1 == param_3) {
    if (0x80 < param_2) {
      param_3 = (ushort *)_o_calloc((longlong)param_2,2);
    }
  }
  else if (param_2 < 0x81) {
    _o_free(*param_1);
  }
  else {
    param_3 = (ushort *)_o__recalloc(*param_1,(longlong)param_2,2);
    if (param_3 == (ushort *)0x0) {
      ATL::BaseAtlThrow(-0x7ff8fff2);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  *param_1 = param_3;
  if (param_3 == (ushort *)0x0) {
    ATL::BaseAtlThrow(-0x7ff8fff2);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  return;
}

// ==========================================================================
// ATL::AtlWinModuleTerm
// Address: 18009a8a8   Size: 175 bytes
// Mangled: ?AtlWinModuleTerm@ATL@@YAJPEAU_ATL_WIN_MODULE70@1@PEAUHINSTANCE__@@@Z
// ==========================================================================
/* long __cdecl ATL::AtlWinModuleTerm(struct ATL::_ATL_WIN_MODULE70 * __ptr64,struct HINSTANCE__ *
   __ptr64) */

long __cdecl ATL::AtlWinModuleTerm(_ATL_WIN_MODULE70 *param_1,HINSTANCE__ *param_2)

{
  long lVar1;
  HINSTANCE__ *pHVar2;
  int iVar3;
  longlong lVar4;
  
  if (param_1 == (_ATL_WIN_MODULE70 *)0x0) {
LAB_18009a938:
    lVar1 = -0x7ff8ffa9;
  }
  else {
    if (*(int *)param_1 != 0) {
      if (*(int *)param_1 != 0x48) goto LAB_18009a938;
      iVar3 = 0;
      if (0 < *(int *)(param_1 + 0x40)) {
        lVar4 = 0;
        pHVar2 = param_2;
        do {
          if ((lVar4 < 0) || (*(int *)(param_1 + 0x40) <= iVar3)) {
                    /* WARNING: Subroutine does not return */
            _AtlRaiseException(0xc000008c,(ulong)pHVar2);
          }
          pHVar2 = param_2;
          UnregisterClassA((LPCSTR)(ulonglong)*(ushort *)(*(longlong *)(param_1 + 0x38) + lVar4),
                           param_2);
          iVar3 = iVar3 + 1;
          lVar4 = lVar4 + 2;
        } while (iVar3 < *(int *)(param_1 + 0x40));
      }
      CSimpleArray<unsigned_short,ATL::CSimpleArrayEqualHelper<unsigned_short>_>::RemoveAll
                ((CSimpleArray<unsigned_short,ATL::CSimpleArrayEqualHelper<unsigned_short>_> *)
                 (param_1 + 0x38));
      DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 8));
      *(undefined4 *)param_1 = 0;
    }
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ATL::AtlModuleRegisterWndClassInfoT<ATL::AtlModuleRegisterWndClassInfoParamW>
// Address: 18009ab20   Size: 508 bytes
// Mangled: ??$AtlModuleRegisterWndClassInfoT@VAtlModuleRegisterWndClassInfoParamW@ATL@@@ATL@@YAGPEAU_ATL_BASE_MODULE70@0@PEAU_ATL_WIN_MODULE70@0@PEAU_ATL_WNDCLASSINFOW@0@PEAP6A_JPEAUHWND__@@I_K_J@ZVAtlModuleRegisterWndClassInfoParamW@0@@Z
// ==========================================================================
/* unsigned short __cdecl ATL::AtlModuleRegisterWndClassInfoT<class
   ATL::AtlModuleRegisterWndClassInfoParamW>(struct ATL::_ATL_BASE_MODULE70 * __ptr64,struct
   ATL::_ATL_WIN_MODULE70 * __ptr64,struct ATL::_ATL_WNDCLASSINFOW * __ptr64,__int64 (__cdecl**
   __ptr64)(struct HWND__ * __ptr64,unsigned int,unsigned __int64,__int64),class
   ATL::AtlModuleRegisterWndClassInfoParamW) */

ushort __cdecl
ATL::AtlModuleRegisterWndClassInfoT<ATL::AtlModuleRegisterWndClassInfoParamW>
          (undefined8 param_1,undefined8 param_2,WNDCLASSEXW *param_3,undefined8 *param_4,
          ATOM param_5)

{
  longlong lVar1;
  LPCWSTR pWVar2;
  WNDPROC pWVar3;
  longlong lVar4;
  ushort uVar5;
  long lVar6;
  ulonglong uVar7;
  HCURSOR pHVar8;
  HINSTANCE pHVar9;
  wchar_t *param0;
  CComCritSecLock<ATL::CComCriticalSection> local_c8;
  tagWNDCLASSEXW local_b8;
  tagWNDCLASSEXW local_68;
  
  if ((param_3 == (WNDCLASSEXW *)0x0) || (param_4 == (undefined8 *)0x0)) {
LAB_18009ab82:
    uVar5 = 0;
  }
  else {
    if (*(short *)((longlong)&param_3[1].hInstance + 4) == 0) {
      local_c8.field_0x8._0_1_ = 0;
      local_c8.pad_0x0 = (undefined1  [8])0x1801d5f58;
      lVar6 = CComCritSecLock<ATL::CComCriticalSection>::Lock(&local_c8);
      if (lVar6 < 0) {
LAB_18009ab79:
        CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
                  (&local_c8);
        goto LAB_18009ab82;
      }
      if (*(short *)((longlong)&param_3[1].hInstance + 4) == 0) {
        lVar1._0_4_ = param_3[1].cbSize;
        lVar1._4_4_ = param_3[1].style;
        if (lVar1 == 0) {
          pHVar9 = DAT_1801d8c80;
          if (*(int *)&param_3[1].hInstance != 0) {
            pHVar9 = (HINSTANCE)0x0;
          }
          pHVar8 = LoadCursorW(pHVar9,*(LPCWSTR *)&param_3[1].cbClsExtra);
          param_3->hCursor = pHVar8;
        }
        else {
          pWVar2 = param_3->lpszClassName;
          pWVar3 = param_3->lpfnWndProc;
          memset(&local_b8,0,0x50);
          local_b8.cbSize = 0x50;
          uVar7 = IsolationAwareGetClassInfoExW((HINSTANCE)0x0,*(LPCWSTR *)(param_3 + 1),&local_b8);
          if ((int)uVar7 == 0) {
            uVar7 = IsolationAwareGetClassInfoExW(DAT_1801d8c78,*(LPCWSTR *)(param_3 + 1),&local_b8)
            ;
            if ((int)uVar7 == 0) goto LAB_18009ab79;
          }
          param_3->cbSize = local_b8.cbSize;
          param_3->style = local_b8.style;
          param_3->lpfnWndProc = local_b8.lpfnWndProc;
          param_3->cbClsExtra = local_b8.cbClsExtra;
          param_3->cbWndExtra = local_b8.cbWndExtra;
          param_3->hInstance = local_b8.hInstance;
          param_3->hIcon = local_b8.hIcon;
          param_3->hCursor = local_b8.hCursor;
          param_3->hbrBackground = local_b8.hbrBackground;
          param_3->lpszMenuName = local_b8.lpszMenuName;
          param_3->lpszClassName = local_b8.lpszClassName;
          param_3->hIconSm = local_b8.hIconSm;
          param_3[1].lpfnWndProc = param_3->lpfnWndProc;
          param_3->lpszClassName = pWVar2;
          param_3->lpfnWndProc = pWVar3;
        }
        pHVar9 = DAT_1801d8c78;
        param_3->style = param_3->style & 0xffffbfff;
        param0 = param_3->lpszClassName;
        param_3->hInstance = pHVar9;
        if (param0 == (LPCWSTR)0x0) {
          param0 = (wchar_t *)((longlong)&param_3[1].hInstance + 6);
          swprintf_s(param0,0x45,L"ATL:%p",param_3);
          param_3->lpszClassName = param0;
        }
        local_68.cbSize = param_3->cbSize;
        local_68.style = param_3->style;
        local_68.lpfnWndProc = param_3->lpfnWndProc;
        local_68.cbClsExtra = param_3->cbClsExtra;
        local_68.cbWndExtra = param_3->cbWndExtra;
        local_68.hInstance = param_3->hInstance;
        local_68.hIcon = param_3->hIcon;
        local_68.hCursor = param_3->hCursor;
        local_68.hbrBackground = param_3->hbrBackground;
        local_68.lpszMenuName = param_3->lpszMenuName;
        local_68.lpszClassName = param_3->lpszClassName;
        local_68.hIconSm = param_3->hIconSm;
        uVar7 = IsolationAwareGetClassInfoExW(param_3->hInstance,param0,&local_68);
        *(short *)((longlong)&param_3[1].hInstance + 4) = (short)uVar7;
        if ((short)uVar7 == 0) {
          param_5 = IsolationAwareRegisterClassExW(param_3);
          CSimpleArray<unsigned_short,ATL::CSimpleArrayEqualHelper<unsigned_short>_>::Add
                    ((CSimpleArray<unsigned_short,ATL::CSimpleArrayEqualHelper<unsigned_short>_> *)
                     &_AtlWinModule.field_0x38,&param_5);
          *(ATOM *)((longlong)&param_3[1].hInstance + 4) = param_5;
        }
      }
      CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
                (&local_c8);
    }
    lVar4._0_4_ = param_3[1].cbSize;
    lVar4._4_4_ = param_3[1].style;
    if (lVar4 != 0) {
      *param_4 = param_3[1].lpfnWndProc;
    }
    uVar5 = *(ushort *)((longlong)&param_3[1].hInstance + 4);
  }
  return uVar5;
}

// ==========================================================================
// ATL::`dynamic_atexit_destructor_for_'_AtlBaseModule''
// Address: 18017e140   Size: 12 bytes
// ==========================================================================
void ATL::_dynamic_atexit_destructor_for___AtlBaseModule__(void)

{
  CAtlBaseModule::~CAtlBaseModule(&_AtlBaseModule);
  return;
}

// ==========================================================================
// ATL::`dynamic_atexit_destructor_for_'_AtlWinModule''
// Address: 18017e160   Size: 12 bytes
// ==========================================================================
void ATL::_dynamic_atexit_destructor_for___AtlWinModule__(void)

{
  CAtlWinModule::~CAtlWinModule(&_AtlWinModule);
  return;
}

