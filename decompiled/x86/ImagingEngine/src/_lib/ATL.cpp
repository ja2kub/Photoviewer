// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL
#include "../../types.h"

// ==========================================================================
// ATL::`dynamic_initializer_for_'_AtlBaseModule''
// Address: 10037b90   Size: 22 bytes
// ==========================================================================
void ATL::_dynamic_initializer_for___AtlBaseModule__(void)

{
  CComCriticalSection::Init((CComCriticalSection *)&DAT_101d41e0);
  _atexit(_dynamic_atexit_destructor_for___AtlBaseModule__);
  return;
}

// ==========================================================================
// ATL::`dynamic_initializer_for_'_AtlWinModule''
// Address: 10037bb0   Size: 33 bytes
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ATL::_dynamic_initializer_for___AtlWinModule__(void)

{
  long lVar1;
  
  lVar1 = CComCriticalSection::Init((CComCriticalSection *)&DAT_101d5604);
  if (lVar1 < 0) {
    __AtlWinModule = 0;
  }
  _atexit(_dynamic_atexit_destructor_for___AtlWinModule__);
  return;
}

// ==========================================================================
// ATL::_AtlGetStringResourceImage
// Address: 1003eed0   Size: 104 bytes
// Mangled: ?_AtlGetStringResourceImage@ATL@@YGPBUATLSTRINGRESOURCEIMAGE@1@PAUHINSTANCE__@@PAUHRSRC__@@I@Z
// ==========================================================================
/* struct ATL::ATLSTRINGRESOURCEIMAGE const * __stdcall ATL::_AtlGetStringResourceImage(struct
   HINSTANCE__ *,struct HRSRC__ *,unsigned int) */

ATLSTRINGRESOURCEIMAGE *
ATL::_AtlGetStringResourceImage(HINSTANCE__ *param_1,HRSRC__ *param_2,uint param_3)

{
  ATLSTRINGRESOURCEIMAGE *pAVar1;
  HGLOBAL hResData;
  ATLSTRINGRESOURCEIMAGE *pAVar2;
  DWORD DVar3;
  HMODULE in_ECX;
  uint uVar4;
  HRSRC in_EDX;
  
  hResData = LoadResource(in_ECX,in_EDX);
  if ((hResData != (HGLOBAL)0x0) &&
     (pAVar2 = LockResource(hResData), pAVar2 != (ATLSTRINGRESOURCEIMAGE *)0x0)) {
    DVar3 = SizeofResource(in_ECX,in_EDX);
    pAVar1 = pAVar2 + DVar3;
    for (uVar4 = (uint)param_1 & 0xf; uVar4 != 0; uVar4 = uVar4 - 1) {
      if (pAVar1 <= pAVar2) {
        return (ATLSTRINGRESOURCEIMAGE *)0x0;
      }
      pAVar2 = pAVar2 + (uint)*(ushort *)pAVar2 * 2 + 2;
    }
    if (pAVar2 < pAVar1) {
      if (*(ushort *)pAVar2 == 0) {
        pAVar2 = (ATLSTRINGRESOURCEIMAGE *)0x0;
      }
      return pAVar2;
    }
  }
  return (ATLSTRINGRESOURCEIMAGE *)0x0;
}

// ==========================================================================
// ATL::AtlCrtErrorCheck
// Address: 1003ef40   Size: 142 bytes
// Mangled: ?AtlCrtErrorCheck@ATL@@YGHH@Z
// ==========================================================================
/* int __stdcall ATL::AtlCrtErrorCheck(int) */

int ATL::AtlCrtErrorCheck(int param_1)

{
  undefined1 uVar1;
  code *pcVar2;
  undefined4 *extraout_EAX;
  int iVar3;
  int in_ECX;
  int extraout_ECX;
  short extraout_DX;
  short sVar4;
  int *unaff_EBX;
  undefined1 *unaff_EDI;
  
  switch(in_ECX) {
  case 0:
  case 0x50:
    return in_ECX;
  default:
    ATL::BaseAtlThrow(-0x7fffbffb);
    sVar4 = extraout_DX + (short)*extraout_EAX;
    out(sVar4,extraout_EAX);
    sVar4 = sVar4 + (short)*extraout_EAX;
    uVar1 = in(sVar4);
    *unaff_EDI = uVar1;
    out(sVar4,extraout_EAX);
    *(char *)unaff_EBX = (char)*unaff_EBX + (char)extraout_EAX;
    *unaff_EBX = (int)extraout_EAX +
                 *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX;
    pcVar2 = (code *)swi(3);
    iVar3 = (*pcVar2)();
    return iVar3;
  case 0xc:
    ATL::BaseAtlThrow(-0x7ff8fff2);
    break;
  case 0x16:
  case 0x22:
    break;
  }
  ATL::BaseAtlThrow(-0x7ff8ffa9);
  return extraout_ECX;
}

// ==========================================================================
// ATL::operator+
// Address: 10074450   Size: 256 bytes
// Mangled: ??HATL@@YG?AV?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@0@ABV10@PBG@Z
// ==========================================================================
/* class ATL::CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL::ChTraitsCRT<unsigned short> > > __stdcall ATL::operator+(class ATL::CStringT<unsigned
   short,class StrTraitBase<unsigned short,class ATL::ChTraitsCRT<unsigned short> > > const
   &,unsigned short const *) */

void ATL::operator+(CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
                    *param_1,ushort *param_2)

{
  short sVar1;
  CNodeVariable *pCVar2;
  ushort *puVar3;
  int *piVar4;
  CAtlStringMgr *pCVar5;
  int iVar6;
  int *in_ECX;
  CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
  *pCVar7;
  int *in_EDX;
  int unaff_EDI;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c067e;
  local_10 = ExceptionList;
  puVar3 = (ushort *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  if (*(int **)(*in_EDX + -0x10) != (int *)0x0) {
    pCVar2 = *(CNodeVariable **)(**(int **)(*in_EDX + -0x10) + 0x10);
    D3DXShader::CNodeVariable::Print(pCVar2);
    piVar4 = (int *)(*(code *)pCVar2)();
    if (piVar4 != (int *)0x0) goto LAB_100744cd;
  }
  local_8 = 1;
  pCVar5 = Base::String::GetBaseStringManager();
  pCVar2 = *(CNodeVariable **)(*(int *)pCVar5 + 0x10);
  D3DXShader::CNodeVariable::Print(pCVar2);
  piVar4 = (int *)(*(code *)pCVar2)();
LAB_100744cd:
  local_8 = 2;
  if (piVar4 == (int *)0x0) {
    ATL::BaseAtlThrow(-0x7fffbffb);
  }
  pCVar2 = *(CNodeVariable **)(*piVar4 + 0xc);
  D3DXShader::CNodeVariable::Print(pCVar2);
  iVar6 = (*(code *)pCVar2)();
  *in_ECX = iVar6 + 0x10;
  local_8 = 0;
  if (param_1 ==
      (CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
       *)0x0) {
    iVar6 = 0;
  }
  else {
    pCVar7 = param_1;
    do {
      sVar1 = *(short *)pCVar7;
      pCVar7 = pCVar7 + 2;
    } while (sVar1 != 0);
    iVar6 = (int)pCVar7 - (int)(param_1 + 2) >> 1;
  }
  CSimpleStringT<unsigned_short,0>::Concatenate
            (*(CSimpleStringT<unsigned_short,0> **)(*in_EDX + -0xc),(ushort *)param_1,iVar6,puVar3,
             unaff_EDI);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ATL::operator+
// Address: 10074560   Size: 232 bytes
// Mangled: ??HATL@@YG?AV?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@0@ABV10@0@Z
// ==========================================================================
/* class ATL::CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL::ChTraitsCRT<unsigned short> > > __stdcall ATL::operator+(class ATL::CStringT<unsigned
   short,class StrTraitBase<unsigned short,class ATL::ChTraitsCRT<unsigned short> > > const &,class
   ATL::CStringT<unsigned short,class StrTraitBase<unsigned short,class ATL::ChTraitsCRT<unsigned
   short> > > const &) */

void ATL::operator+(CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
                    *param_1,
                   CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
                   *param_2)

{
  CNodeVariable *pCVar1;
  ushort *puVar2;
  int *piVar3;
  CAtlStringMgr *pCVar4;
  int iVar5;
  int *in_ECX;
  int *in_EDX;
  int unaff_EDI;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c067e;
  local_10 = ExceptionList;
  puVar2 = (ushort *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  if (*(int **)(*in_EDX + -0x10) != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(**(int **)(*in_EDX + -0x10) + 0x10);
    D3DXShader::CNodeVariable::Print(pCVar1);
    piVar3 = (int *)(*(code *)pCVar1)();
    if (piVar3 != (int *)0x0) goto LAB_100745dd;
  }
  local_8 = 1;
  pCVar4 = Base::String::GetBaseStringManager();
  pCVar1 = *(CNodeVariable **)(*(int *)pCVar4 + 0x10);
  D3DXShader::CNodeVariable::Print(pCVar1);
  piVar3 = (int *)(*(code *)pCVar1)();
LAB_100745dd:
  local_8 = 2;
  if (piVar3 == (int *)0x0) {
    ATL::BaseAtlThrow(-0x7fffbffb);
  }
  pCVar1 = *(CNodeVariable **)(*piVar3 + 0xc);
  D3DXShader::CNodeVariable::Print(pCVar1);
  iVar5 = (*(code *)pCVar1)();
  *in_ECX = iVar5 + 0x10;
  local_8 = 0;
  CSimpleStringT<unsigned_short,0>::Concatenate
            (*(CSimpleStringT<unsigned_short,0> **)(*in_EDX + -0xc),*(ushort **)param_1,
             *(int *)(*(ushort **)param_1 + -6),puVar2,unaff_EDI);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ATL::_AtlRaiseException
// Address: 1009b6f0   Size: 13 bytes
// Mangled: ?_AtlRaiseException@ATL@@YGXKK@Z
// ==========================================================================
/* void __stdcall ATL::_AtlRaiseException(unsigned long,unsigned long) */

void ATL::_AtlRaiseException(ulong param_1,ulong param_2)

{
  DWORD in_ECX;
  
                    /* WARNING: Subroutine does not return */
  RaiseException(in_ECX,1,0,(ULONG_PTR *)0x0);
}

// ==========================================================================
// ATL::AtlWinModuleTerm
// Address: 100e771e   Size: 125 bytes
// Mangled: ?AtlWinModuleTerm@ATL@@YGJPAU_ATL_WIN_MODULE70@1@PAUHINSTANCE__@@@Z
// ==========================================================================
/* long __stdcall ATL::AtlWinModuleTerm(struct ATL::_ATL_WIN_MODULE70 *,struct HINSTANCE__ *) */

long ATL::AtlWinModuleTerm(_ATL_WIN_MODULE70 *param_1,HINSTANCE__ *param_2)

{
  long lVar1;
  int *in_ECX;
  HINSTANCE in_EDX;
  ulong unaff_ESI;
  ulong unaff_EDI;
  int iVar2;
  
  if (in_ECX == (int *)0x0) {
LAB_100e7789:
    lVar1 = -0x7ff8ffa9;
  }
  else {
    if (*in_ECX != 0) {
      if (*in_ECX != 0x2c) goto LAB_100e7789;
      iVar2 = 0;
      if (0 < in_ECX[9]) {
        do {
          if ((iVar2 < 0) || (in_ECX[9] <= iVar2)) {
                    /* WARNING: Subroutine does not return */
            _AtlRaiseException(unaff_EDI,unaff_ESI);
          }
          UnregisterClassA((LPCSTR)(uint)*(ushort *)(in_ECX[8] + iVar2 * 2),in_EDX);
          iVar2 = iVar2 + 1;
        } while (iVar2 < in_ECX[9]);
      }
      if (in_ECX[8] != 0) {
        __o_free();
        in_ECX[8] = 0;
      }
      in_ECX[9] = 0;
      in_ECX[10] = 0;
      DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 1));
      *in_ECX = 0;
    }
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ATL::AtlModuleRegisterWndClassInfoT<ATL::AtlModuleRegisterWndClassInfoParamW>
// Address: 100e9cb0   Size: 484 bytes
// Mangled: ??$AtlModuleRegisterWndClassInfoT@VAtlModuleRegisterWndClassInfoParamW@ATL@@@ATL@@YGGPAU_ATL_BASE_MODULE70@0@PAU_ATL_WIN_MODULE70@0@PAU_ATL_WNDCLASSINFOW@0@PAP6GJPAUHWND__@@IIJ@ZVAtlModuleRegisterWndClassInfoParamW@0@@Z
// ==========================================================================
/* unsigned short __stdcall ATL::AtlModuleRegisterWndClassInfoT<class
   ATL::AtlModuleRegisterWndClassInfoParamW>(struct ATL::_ATL_BASE_MODULE70 *,struct
   ATL::_ATL_WIN_MODULE70 *,struct ATL::_ATL_WNDCLASSINFOW *,long (__stdcall**)(struct HWND__
   *,unsigned int,unsigned int,long),class ATL::AtlModuleRegisterWndClassInfoParamW) */

ushort ATL::AtlModuleRegisterWndClassInfoT<ATL::AtlModuleRegisterWndClassInfoParamW>
                 (WNDCLASSEXW *param_1,UINT *param_2)

{
  ATOM *pAVar1;
  LPCWSTR pWVar2;
  undefined *puVar3;
  ATOM AVar4;
  BOOL BVar5;
  HINSTANCE hInstance;
  HCURSOR pHVar6;
  int iVar7;
  wchar_t *param0;
  uint uVar8;
  WNDPROC pWVar9;
  tagWNDCLASSEXW local_70;
  UINT local_30;
  UINT UStack_2c;
  WNDPROC pWStack_28;
  int iStack_24;
  int local_20;
  HINSTANCE pHStack_1c;
  HICON pHStack_18;
  HCURSOR pHStack_14;
  HBRUSH pHStack_10;
  LPCWSTR pWStack_c;
  LPCWSTR pWStack_8;
  
  if ((param_1 == (WNDCLASSEXW *)0x0) || (param_2 == (UINT *)0x0)) {
    return 0;
  }
  if ((short)param_1[1].cbWndExtra != 0) goto LAB_100e9e7d;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_101d5604);
  if ((short)param_1[1].cbWndExtra == 0) {
    if ((LPCWSTR)param_1[1].cbSize == (LPCWSTR)0x0) {
      hInstance = (HINSTANCE)PTR_IMAGE_DOS_HEADER_101d41d0;
      if (param_1[1].cbClsExtra != 0) {
        hInstance = (HINSTANCE)0x0;
      }
      pHVar6 = LoadCursorW(hInstance,(LPCWSTR)param_1[1].lpfnWndProc);
      param_1->hCursor = pHVar6;
    }
    else {
      pWVar9 = param_1->lpfnWndProc;
      pWVar2 = param_1->lpszClassName;
      local_70.cbSize = 0x30;
      BVar5 = _IsolationAwareGetClassInfoExW_12((HINSTANCE)0x0,(LPCWSTR)param_1[1].cbSize,&local_70)
      ;
      if ((BVar5 == 0) &&
         (BVar5 = _IsolationAwareGetClassInfoExW_12
                            ((HINSTANCE)PTR_IMAGE_DOS_HEADER_101d41cc,(LPCWSTR)param_1[1].cbSize,
                             &local_70), BVar5 == 0)) {
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_101d5604);
        return 0;
      }
      param_1->cbSize = local_70.cbSize;
      param_1->style = local_70.style;
      param_1->lpfnWndProc = local_70.lpfnWndProc;
      param_1->cbClsExtra = local_70.cbClsExtra;
      param_1->cbWndExtra = local_70.cbWndExtra;
      param_1->hInstance = local_70.hInstance;
      param_1->hIcon = local_70.hIcon;
      param_1->hCursor = local_70.hCursor;
      param_1->hbrBackground = local_70.hbrBackground;
      param_1->lpszMenuName = local_70.lpszMenuName;
      param_1->lpszClassName = local_70.lpszClassName;
      param_1->hIconSm = local_70.hIconSm;
      param_1[1].style = (UINT)param_1->lpfnWndProc;
      param_1->lpszClassName = pWVar2;
      param_1->lpfnWndProc = pWVar9;
    }
    puVar3 = PTR_IMAGE_DOS_HEADER_101d41cc;
    param_1->style = param_1->style & 0xffffbfff;
    param0 = param_1->lpszClassName;
    param_1->hInstance = (HINSTANCE)puVar3;
    if (param0 == (LPCWSTR)0x0) {
      param0 = (wchar_t *)((int)&param_1[1].cbWndExtra + 2);
      _swprintf_s(param0,0x25,L"ATL:%p",param_1);
      param_1->lpszClassName = param0;
    }
    local_30 = param_1->cbSize;
    UStack_2c = param_1->style;
    pWStack_28 = param_1->lpfnWndProc;
    iStack_24 = param_1->cbClsExtra;
    local_20 = param_1->cbWndExtra;
    pHStack_1c = param_1->hInstance;
    pHStack_18 = param_1->hIcon;
    pHStack_14 = param_1->hCursor;
    pHStack_10 = param_1->hbrBackground;
    pWStack_c = param_1->lpszMenuName;
    pWStack_8 = param_1->lpszClassName;
    BVar5 = _IsolationAwareGetClassInfoExW_12(param_1->hInstance,param0,(LPWNDCLASSEXW)&local_30);
    *(short *)&param_1[1].cbWndExtra = (short)BVar5;
    if ((short)BVar5 == 0) {
      AVar4 = _IsolationAwareRegisterClassExW_4(param_1);
      local_70.cbClsExtra = (int)AVar4;
      if (DAT_101d5624 == DAT_101d5628) {
        if (DAT_101d5628 == 0) {
          uVar8 = 1;
LAB_100e9e1d:
          iVar7 = o__recalloc(DAT_101d5620,uVar8,2);
          if (iVar7 != 0) {
            AVar4 = (ATOM)local_70.cbClsExtra;
            DAT_101d5620 = iVar7;
            DAT_101d5628 = uVar8;
            goto LAB_100e9e52;
          }
        }
        else {
          uVar8 = DAT_101d5624 * 2;
          if ((-1 < (int)uVar8) && (uVar8 < 0x40000000)) goto LAB_100e9e1d;
        }
      }
      else {
LAB_100e9e52:
        pAVar1 = (ATOM *)(DAT_101d5620 + DAT_101d5624 * 2);
        if (pAVar1 != (ATOM *)0x0) {
          *pAVar1 = AVar4;
        }
        DAT_101d5624 = DAT_101d5624 + 1;
      }
      *(short *)&param_1[1].cbWndExtra = (short)local_70.cbClsExtra;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_101d5604);
LAB_100e9e7d:
  if (param_1[1].cbSize != 0) {
    *param_2 = param_1[1].style;
  }
  return (ushort)param_1[1].cbWndExtra;
}

// ==========================================================================
// ATL::`dynamic_atexit_destructor_for_'_AtlBaseModule''
// Address: 101c5f30   Size: 10 bytes
// ==========================================================================
void ATL::_dynamic_atexit_destructor_for___AtlBaseModule__(void)

{
  CAtlBaseModule::~CAtlBaseModule(&_AtlBaseModule);
  return;
}

// ==========================================================================
// ATL::`dynamic_atexit_destructor_for_'_AtlWinModule''
// Address: 101c5f40   Size: 26 bytes
// ==========================================================================
void __cdecl ATL::_dynamic_atexit_destructor_for___AtlWinModule__(HINSTANCE__ *param_1)

{
  _ATL_WIN_MODULE70 *unaff_retaddr;
  
  AtlWinModuleTerm(unaff_retaddr,param_1);
  CSimpleArray<unsigned_short,ATL::CSimpleArrayEqualHelper<unsigned_short>_>::
  ~CSimpleArray<unsigned_short,ATL::CSimpleArrayEqualHelper<unsigned_short>_>
            ((CSimpleArray<unsigned_short,ATL::CSimpleArrayEqualHelper<unsigned_short>_> *)
             &DAT_101d5620);
  return;
}

