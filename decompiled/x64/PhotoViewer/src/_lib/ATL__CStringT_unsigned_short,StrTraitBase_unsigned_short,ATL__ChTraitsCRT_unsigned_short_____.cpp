// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
#include "../../types.h"

// ==========================================================================
// ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::FormatMessageW
// Address: 1800018c8   Size: 344 bytes
// Mangled: ?FormatMessageW@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QEAAXPEBGZZ
// ==========================================================================
/* public: void __cdecl ATL::CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL::ChTraitsCRT<unsigned short> > >::FormatMessageW(unsigned short const * __ptr64,...) __ptr64
    */

void __thiscall
ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
FormatMessageW(CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
               *this,ushort *param_1,...)

{
  void *pvVar1;
  uint uVar2;
  void *_Dst;
  code *pcVar3;
  size_t _Size;
  DWORD DVar4;
  undefined4 *puVar5;
  int iVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined8 in_R8;
  undefined8 in_R9;
  undefined8 local_res18;
  undefined8 local_res20;
  void *local_48;
  va_list local_40 [2];
  
  local_res18 = in_R8;
  local_res20 = in_R9;
  if (param_1 == (ushort *)0x0) {
    ATL::BaseAtlThrow(-0x7ff8ffa9);
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  local_40[0] = (va_list)&local_res18;
  local_48 = (void *)0x0;
  DVar4 = ::FormatMessageW(0x500,param_1,0,0,(LPWSTR)&local_48,0,local_40);
  pvVar1 = local_48;
  if (DVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    CSimpleStringT<unsigned_short,0>::ThrowMemoryException();
  }
  if (local_48 != (void *)0x0) {
    lVar7 = -1;
    do {
      lVar7 = lVar7 + 1;
    } while (*(short *)((longlong)local_48 + lVar7 * 2) != 0);
    iVar6 = (int)lVar7;
    if (iVar6 != 0) {
      lVar7 = *(longlong *)this;
      uVar2 = *(uint *)(lVar7 + -0x10);
      uVar8 = (longlong)local_48 - lVar7 >> 1;
      if ((int)(*(int *)(lVar7 + -0xc) - iVar6 | 1U - *(int *)(lVar7 + -8)) < 0) {
        CSimpleStringT<unsigned_short,0>::PrepareWrite2
                  ((CSimpleStringT<unsigned_short,0> *)this,iVar6);
      }
      _Dst = *(void **)this;
      _Size = (longlong)iVar6 * 2;
      if (uVar2 < uVar8) {
        if (_Size != 0) {
          if (_Dst == (void *)0x0) goto LAB_1800019cd;
          memcpy(_Dst,pvVar1,_Size);
        }
      }
      else {
        pvVar1 = (void *)((longlong)_Dst + uVar8 * 2);
        if (_Size != 0) {
          if ((_Dst == (void *)0x0) || (pvVar1 == (void *)0x0)) {
LAB_1800019cd:
            puVar5 = (undefined4 *)_o__errno();
            *puVar5 = 0x16;
            _invalid_parameter_noinfo();
          }
          else {
            memmove(_Dst,pvVar1,_Size);
          }
        }
      }
      CSimpleStringT<unsigned_short,0>::SetLength((CSimpleStringT<unsigned_short,0> *)this,iVar6);
      goto LAB_180001a03;
    }
  }
  CSimpleStringT<unsigned_short,0>::Empty((CSimpleStringT<unsigned_short,0> *)this);
LAB_180001a03:
  LocalFree(local_48);
  return;
}

// ==========================================================================
// ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::FormatMessageV
// Address: 180001fe0   Size: 307 bytes
// Mangled: ?FormatMessageV@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QEAAXPEBGPEAPEAD@Z
// ==========================================================================
/* public: void __cdecl ATL::CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL::ChTraitsCRT<unsigned short> > >::FormatMessageV(unsigned short const * __ptr64,char *
   __ptr64 * __ptr64) __ptr64 */

void __thiscall
ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
FormatMessageV(CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
               *this,ushort *param_1,char **param_2)

{
  void *pvVar1;
  uint uVar2;
  void *_Dst;
  size_t _Size;
  DWORD DVar3;
  undefined4 *puVar4;
  int iVar5;
  longlong lVar6;
  ulonglong uVar7;
  void *local_res20;
  
  local_res20 = (void *)0x0;
  DVar3 = ::FormatMessageW(0x500,param_1,0,0,(LPWSTR)&local_res20,0,param_2);
  pvVar1 = local_res20;
  if (DVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    CSimpleStringT<unsigned_short,0>::ThrowMemoryException();
  }
  if (local_res20 != (void *)0x0) {
    lVar6 = -1;
    do {
      lVar6 = lVar6 + 1;
    } while (*(short *)((longlong)local_res20 + lVar6 * 2) != 0);
    iVar5 = (int)lVar6;
    if (iVar5 != 0) {
      lVar6 = *(longlong *)this;
      uVar2 = *(uint *)(lVar6 + -0x10);
      uVar7 = (longlong)local_res20 - lVar6 >> 1;
      if ((int)(*(int *)(lVar6 + -0xc) - iVar5 | 1U - *(int *)(lVar6 + -8)) < 0) {
        CSimpleStringT<unsigned_short,0>::PrepareWrite2
                  ((CSimpleStringT<unsigned_short,0> *)this,iVar5);
      }
      _Dst = *(void **)this;
      _Size = (longlong)iVar5 * 2;
      if (uVar2 < uVar7) {
        if (_Size != 0) {
          if (_Dst == (void *)0x0) goto LAB_1800020b4;
          memcpy(_Dst,pvVar1,_Size);
        }
      }
      else {
        pvVar1 = (void *)((longlong)_Dst + uVar7 * 2);
        if (_Size != 0) {
          if ((_Dst == (void *)0x0) || (pvVar1 == (void *)0x0)) {
LAB_1800020b4:
            puVar4 = (undefined4 *)_o__errno();
            *puVar4 = 0x16;
            _invalid_parameter_noinfo();
          }
          else {
            memmove(_Dst,pvVar1,_Size);
          }
        }
      }
      CSimpleStringT<unsigned_short,0>::SetLength((CSimpleStringT<unsigned_short,0> *)this,iVar5);
      goto LAB_1800020ea;
    }
  }
  CSimpleStringT<unsigned_short,0>::Empty((CSimpleStringT<unsigned_short,0> *)this);
LAB_1800020ea:
  LocalFree(local_res20);
  return;
}

// ==========================================================================
// ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::LoadStringW
// Address: 180002880   Size: 327 bytes
// Mangled: ?LoadStringW@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QEAAHPEAUHINSTANCE__@@I@Z
// ==========================================================================
/* public: int __cdecl ATL::CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL::ChTraitsCRT<unsigned short> > >::LoadStringW(struct HINSTANCE__ * __ptr64,unsigned int)
   __ptr64 */

int __thiscall
ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
LoadStringW(CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
            *this,HINSTANCE__ *param_1,uint param_2)

{
  ushort uVar1;
  code *pcVar2;
  DWORD DVar3;
  int iVar4;
  HRSRC hResInfo;
  HGLOBAL hResData;
  ushort *puVar5;
  ushort *puVar6;
  uint uVar7;
  
  hResInfo = FindResourceExW(param_1,(LPCWSTR)0x6,
                             (LPCWSTR)(ulonglong)(ushort)((short)(param_2 >> 4) + 1),0);
  if (((hResInfo != (HRSRC)0x0) &&
      (hResData = LoadResource(param_1,hResInfo), hResData != (HGLOBAL)0x0)) &&
     (puVar5 = LockResource(hResData), puVar5 != (ushort *)0x0)) {
    DVar3 = SizeofResource(param_1,hResInfo);
    puVar6 = (ushort *)((ulonglong)DVar3 + (longlong)puVar5);
    for (uVar7 = param_2 & 0xf; uVar7 != 0; uVar7 = uVar7 - 1) {
      if (puVar6 <= puVar5) {
        return 0;
      }
      puVar5 = puVar5 + (ulonglong)*puVar5 + 1;
    }
    if ((puVar5 < puVar6) && (*puVar5 != 0)) {
      uVar1 = *puVar5;
      if ((int)(*(int *)(*(longlong *)this + -0xc) - (uint)uVar1 |
               1U - *(int *)(*(longlong *)this + -8)) < 0) {
        CSimpleStringT<unsigned_short,0>::PrepareWrite2
                  ((CSimpleStringT<unsigned_short,0> *)this,(uint)uVar1);
      }
      iVar4 = wmemcpy_s(*(undefined8 *)this,(ulonglong)uVar1,puVar5 + 1,*puVar5);
      AtlCrtErrorCheck(iVar4);
      if (*(int *)(*(longlong *)this + -0xc) < (int)(uint)uVar1) {
        ATL::BaseAtlThrow(-0x7ff8ffa9);
        pcVar2 = (code *)swi(3);
        iVar4 = (*pcVar2)();
        return iVar4;
      }
      *(uint *)(*(longlong *)this + -0x10) = (uint)uVar1;
      *(undefined2 *)(*(longlong *)this + (ulonglong)uVar1 * 2) = 0;
      return 1;
    }
  }
  return 0;
}

// ==========================================================================
// ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::LoadStringW
// Address: 180002ac0   Size: 487 bytes
// Mangled: ?LoadStringW@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QEAAHI@Z
// ==========================================================================
/* public: int __cdecl ATL::CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL::ChTraitsCRT<unsigned short> > >::LoadStringW(unsigned int) __ptr64 */

int __thiscall
ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
LoadStringW(CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
            *this,uint param_1)

{
  ushort uVar1;
  short sVar2;
  DWORD DVar3;
  int iVar4;
  HRSRC pHVar5;
  ATLSTRINGRESOURCEIMAGE *pAVar6;
  HGLOBAL hResData;
  ushort *puVar7;
  CAtlBaseModule *hModule;
  CAtlBaseModule *this_00;
  ushort *puVar8;
  uint uVar9;
  CCritSecLock local_28;
  
  local_28.pad_0x0 = (undefined1  [8])&DAT_1800ad738;
  uVar9 = param_1;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1800ad738);
  local_28.field_0x8._0_1_ = 1;
  iVar4 = (int)DAT_1800ad768;
  if (iVar4 < 0) {
    hModule = (CAtlBaseModule *)0x0;
  }
  else if (iVar4 == 0) {
    hModule = (CAtlBaseModule *)PTR_IMAGE_DOS_HEADER_1800ad720;
  }
  else {
    if (iVar4 < 1) {
                    /* WARNING: Subroutine does not return */
      _AtlRaiseException(0xc000008c,uVar9);
    }
    hModule = (CAtlBaseModule *)*DAT_1800ad760;
  }
  CCritSecLock::~CCritSecLock(&local_28);
  iVar4 = 1;
  while( true ) {
    if (hModule == (CAtlBaseModule *)0x0) {
      return 0;
    }
    sVar2 = (short)(param_1 >> 4);
    this_00 = hModule;
    pHVar5 = FindResourceExW((HMODULE)hModule,(LPCWSTR)0x6,(LPCWSTR)(ulonglong)(ushort)(sVar2 + 1),0
                            );
    if ((pHVar5 != (HRSRC)0x0) &&
       (this_00 = hModule,
       pAVar6 = _AtlGetStringResourceImage((HINSTANCE__ *)hModule,pHVar5,param_1),
       pAVar6 != (ATLSTRINGRESOURCEIMAGE *)0x0)) break;
    hModule = (CAtlBaseModule *)CAtlBaseModule::GetHInstanceAt(this_00,iVar4);
    iVar4 = iVar4 + 1;
  }
  pHVar5 = FindResourceExW((HMODULE)hModule,(LPCWSTR)0x6,(LPCWSTR)(ulonglong)(ushort)(sVar2 + 1),0);
  if ((pHVar5 != (HRSRC)0x0) &&
     ((hResData = LoadResource((HMODULE)hModule,pHVar5), hResData != (HGLOBAL)0x0 &&
      (puVar7 = LockResource(hResData), puVar7 != (ushort *)0x0)))) {
    DVar3 = SizeofResource((HMODULE)hModule,pHVar5);
    puVar8 = (ushort *)((ulonglong)DVar3 + (longlong)puVar7);
    for (uVar9 = param_1 & 0xf; uVar9 != 0; uVar9 = uVar9 - 1) {
      if (puVar8 <= puVar7) {
        return 0;
      }
      puVar7 = puVar7 + (ulonglong)*puVar7 + 1;
    }
    if ((puVar7 < puVar8) && (*puVar7 != 0)) {
      uVar1 = *puVar7;
      if ((int)(*(int *)(*(longlong *)this + -0xc) - (uint)uVar1 |
               1U - *(int *)(*(longlong *)this + -8)) < 0) {
        CSimpleStringT<unsigned_short,0>::PrepareWrite2
                  ((CSimpleStringT<unsigned_short,0> *)this,(uint)uVar1);
      }
      iVar4 = wmemcpy_s(*(undefined8 *)this,uVar1,puVar7 + 1,*puVar7);
      AtlCrtErrorCheck(iVar4);
      CSimpleStringT<unsigned_short,0>::SetLength
                ((CSimpleStringT<unsigned_short,0> *)this,(uint)uVar1);
      return 1;
    }
  }
  return 0;
}

// ==========================================================================
// ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
// Address: 180032b18   Size: 37 bytes
// Mangled: ??0?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QEAA@AEBV01@@Z
// ==========================================================================
/* public: __cdecl ATL::CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL::ChTraitsCRT<unsigned short> > >::CStringT<unsigned short,class StrTraitBase<unsigned
   short,class ATL::ChTraitsCRT<unsigned short> > >(class ATL::CStringT<unsigned short,class
   StrTraitBase<unsigned short,class ATL::ChTraitsCRT<unsigned short> > > const & __ptr64) __ptr64
    */

CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_> *
__thiscall
ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
          (CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
           *this,String *param_1)

{
  CStringData *pCVar1;
  
  pCVar1 = CSimpleStringT<unsigned_short,0>::CloneData
                     ((CStringData *)(*(longlong *)param_1 + -0x18));
  *(CStringData **)this = pCVar1 + 1;
  return this;
}

// ==========================================================================
// ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::CheckImplicitLoad
// Address: 180036610   Size: 38 bytes
// Mangled: ?CheckImplicitLoad@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@AEAA_NPEBX@Z
// ==========================================================================
/* private: bool __cdecl ATL::CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL::ChTraitsCRT<unsigned short> > >::CheckImplicitLoad(void const * __ptr64) __ptr64 */

bool __thiscall
ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
CheckImplicitLoad(CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                  *this,void *param_1)

{
  bool bVar1;
  
  bVar1 = (longlong)param_1 - 1U < 0xffff;
  if (bVar1) {
    LoadStringW(this,(uint)param_1 & 0xffff);
  }
  return bVar1;
}

// ==========================================================================
// ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::Delete
// Address: 18003ee6c   Size: 163 bytes
// Mangled: ?Delete@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QEAAHHH@Z
// ==========================================================================
/* public: int __cdecl ATL::CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL::ChTraitsCRT<unsigned short> > >::Delete(int,int) __ptr64 */

int __thiscall
ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
Delete(CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
       *this,int param_1,int param_2)

{
  int iVar1;
  __uint64 _Var2;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = 0;
  if (-1 < param_1) {
    iVar6 = param_1;
  }
  iVar1 = *(int *)(*(longlong *)this + -0x10);
  iVar5 = 0;
  if (-1 < param_2) {
    iVar5 = param_2;
  }
  iVar3 = AtlAddThrow<int>(iVar5,iVar6);
  if (iVar1 < iVar3) {
    iVar5 = iVar1 - iVar6;
  }
  if (0 < iVar5) {
    puVar4 = CSimpleStringT<unsigned_short,0>::GetBuffer((CSimpleStringT<unsigned_short,0> *)this);
    _Var2 = (longlong)(((iVar1 - iVar6) - iVar5) + 1) * 2;
    Checked::memmove_s(puVar4 + iVar6,_Var2,puVar4 + (longlong)iVar5 + (longlong)iVar6,_Var2);
    CSimpleStringT<unsigned_short,0>::SetLength
              ((CSimpleStringT<unsigned_short,0> *)this,iVar1 - iVar5);
  }
  return *(int *)(*(longlong *)this + -0x10);
}

// ==========================================================================
// ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::MakeUpper
// Address: 180040b64   Size: 91 bytes
// Mangled: ?MakeUpper@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QEAAAEAV12@XZ
// ==========================================================================
/* public: class ATL::CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL::ChTraitsCRT<unsigned short> > > & __ptr64 __cdecl ATL::CStringT<unsigned short,class
   StrTraitBase<unsigned short,class ATL::ChTraitsCRT<unsigned short> > >::MakeUpper(void) __ptr64
    */

CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
* __thiscall
ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
MakeUpper(CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
          *this)

{
  int iVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)this;
  iVar1 = *(int *)(lVar2 + -0x10);
  if ((int)(1U - *(int *)(lVar2 + -8) | *(int *)(lVar2 + -0xc) - iVar1) < 0) {
    CSimpleStringT<unsigned_short,0>::PrepareWrite2((CSimpleStringT<unsigned_short,0> *)this,iVar1);
  }
  _o__wcsupr_s(*(undefined8 *)this,(longlong)(iVar1 + 1));
  CSimpleStringT<unsigned_short,0>::SetLength((CSimpleStringT<unsigned_short,0> *)this,iVar1);
  return (CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
          *)this;
}

// ==========================================================================
// ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::Replace
// Address: 1800426a4   Size: 165 bytes
// Mangled: ?Replace@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QEAAHGG@Z
// ==========================================================================
/* public: int __cdecl ATL::CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL::ChTraitsCRT<unsigned short> > >::Replace(unsigned short,unsigned short) __ptr64 */

int __thiscall
ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
Replace(CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
        *this,ushort param_1,ushort param_2)

{
  int iVar1;
  bool bVar2;
  longlong lVar3;
  int iVar4;
  longlong lVar5;
  
  lVar3 = *(longlong *)this;
  iVar4 = 0;
  bVar2 = false;
  lVar5 = 0;
  iVar1 = *(int *)(lVar3 + -0x10);
  if (0 < iVar1) {
    do {
      lVar5 = (longlong)(int)lVar5;
      if (*(short *)(lVar3 + lVar5 * 2) == 0x24) {
        if (!bVar2) {
          bVar2 = true;
          if ((int)(1U - *(int *)(*(longlong *)this + -8) |
                   *(int *)(*(longlong *)this + -0xc) - iVar1) < 0) {
            CSimpleStringT<unsigned_short,0>::PrepareWrite2
                      ((CSimpleStringT<unsigned_short,0> *)this,iVar1);
          }
          lVar3 = *(longlong *)this;
        }
        *(undefined2 *)(lVar3 + lVar5 * 2) = 0;
        iVar4 = iVar4 + 1;
      }
      lVar5 = lVar5 * 2 + 2 >> 1;
    } while ((int)lVar5 < iVar1);
    if (bVar2) {
      CSimpleStringT<unsigned_short,0>::SetLength((CSimpleStringT<unsigned_short,0> *)this,iVar1);
    }
  }
  return iVar4;
}

// ==========================================================================
// ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::Replace
// Address: 180042750   Size: 559 bytes
// Mangled: ?Replace@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QEAAHPEBG0@Z
// ==========================================================================
/* public: int __cdecl ATL::CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL::ChTraitsCRT<unsigned short> > >::Replace(unsigned short const * __ptr64,unsigned short const
   * __ptr64) __ptr64 */

int __thiscall
ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
Replace(CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
        *this,ushort *param_1,ushort *param_2)

{
  rsize_t _DstSize;
  longlong lVar1;
  wchar_t *pwVar2;
  __uint64 _Var3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  errno_t eVar8;
  wchar_t *pwVar9;
  wchar_t *_Dst;
  int iVar10;
  wchar_t *pwVar11;
  int iVar12;
  ushort *puVar13;
  ulonglong uVar14;
  int local_res20;
  
  puVar13 = param_2;
  iVar4 = ChTraitsCRT<unsigned_short>::SafeStringLen(param_1);
  iVar12 = 0;
  if (iVar4 != 0) {
    iVar5 = ChTraitsCRT<unsigned_short>::SafeStringLen(puVar13);
    pwVar11 = *(wchar_t **)this;
    iVar12 = 0;
    local_res20 = 0;
    pwVar2 = pwVar11 + *(int *)(pwVar11 + -8);
    if (pwVar11 < pwVar2) {
      do {
        pwVar9 = wcsstr(pwVar11,(wchar_t *)param_1);
        if (pwVar9 != (wchar_t *)0x0) {
          do {
            pwVar11 = pwVar9 + iVar4;
            iVar12 = iVar12 + 1;
            pwVar9 = wcsstr(pwVar11,(wchar_t *)param_1);
          } while (pwVar9 != (wchar_t *)0x0);
          local_res20 = iVar12;
        }
        iVar6 = ChTraitsCRT<unsigned_short>::SafeStringLen((ushort *)pwVar11);
        pwVar11 = pwVar11 + (iVar6 + 1);
      } while (pwVar11 < pwVar2);
      if (0 < iVar12) {
        lVar1 = *(longlong *)this;
        iVar6 = *(int *)(lVar1 + -0x10);
        uVar14 = (ulonglong)iVar6;
        iVar7 = (iVar5 - iVar4) * iVar12 + iVar6;
        iVar10 = iVar7;
        if (iVar7 <= iVar6) {
          iVar10 = iVar6;
        }
        if ((int)(1U - *(int *)(lVar1 + -8) | *(int *)(lVar1 + -0xc) - iVar10) < 0) {
          CSimpleStringT<unsigned_short,0>::PrepareWrite2
                    ((CSimpleStringT<unsigned_short,0> *)this,iVar10);
        }
        pwVar2 = *(wchar_t **)this;
        pwVar11 = pwVar2 + uVar14;
        if (pwVar2 < pwVar11) {
          pwVar9 = pwVar2;
          do {
            _Dst = wcsstr(pwVar9,(wchar_t *)param_1);
            if (_Dst != (wchar_t *)0x0) {
              _DstSize = (longlong)iVar5 * 2;
              do {
                pwVar9 = _Dst + iVar5;
                iVar12 = ((int)uVar14 - (int)((longlong)_Dst - (longlong)pwVar2 >> 1)) - iVar4;
                _Var3 = (longlong)iVar12 * 2;
                Checked::memmove_s(pwVar9,_Var3,_Dst + iVar4,_Var3);
                eVar8 = memcpy_s(_Dst,_DstSize,param_2,_DstSize);
                AtlCrtErrorCheck(eVar8);
                uVar14 = (ulonglong)(uint)((int)uVar14 + (iVar5 - iVar4));
                _Dst[iVar12 + iVar5] = L'\0';
                _Dst = wcsstr(pwVar9,(wchar_t *)param_1);
              } while (_Dst != (wchar_t *)0x0);
            }
            iVar12 = ChTraitsCRT<unsigned_short>::SafeStringLen((ushort *)pwVar9);
            pwVar9 = pwVar9 + (iVar12 + 1);
          } while (pwVar9 < pwVar11);
          iVar12 = local_res20;
        }
        CSimpleStringT<unsigned_short,0>::SetLength((CSimpleStringT<unsigned_short,0> *)this,iVar7);
      }
    }
  }
  return iVar12;
}

// ==========================================================================
// ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
// Address: 180056598   Size: 71 bytes
// Mangled: ??0?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QEAA@PEBGPEAUIAtlStringMgr@1@@Z
// ==========================================================================
/* public: __cdecl ATL::CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL::ChTraitsCRT<unsigned short> > >::CStringT<unsigned short,class StrTraitBase<unsigned
   short,class ATL::ChTraitsCRT<unsigned short> > >(unsigned short const * __ptr64,struct
   ATL::IAtlStringMgr * __ptr64) __ptr64 */

CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_> *
__thiscall
ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
          (CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
           *this,ushort *param_1,IAtlStringMgr *param_2)

{
  bool bVar1;
  
  CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)this,param_2);
  bVar1 = CheckImplicitLoad(this,param_1);
  if (!bVar1) {
    CSimpleStringT<unsigned_short,0>::SetString((CSimpleStringT<unsigned_short,0> *)this,param_1);
  }
  return this;
}

// ==========================================================================
// ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::Format
// Address: 180056dc8   Size: 33 bytes
// Mangled: ?Format@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QEAAXPEBGZZ
// ==========================================================================
/* public: void __cdecl ATL::CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL::ChTraitsCRT<unsigned short> > >::Format(unsigned short const * __ptr64,...) __ptr64 */

void __thiscall
ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
Format(CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
       *this,ushort *param_1,...)

{
  undefined8 in_R8;
  undefined8 in_R9;
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res18 = in_R8;
  local_res20 = in_R9;
  FormatV(this,param_1,(char *)&local_res18);
  return;
}

// ==========================================================================
// ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::FormatV
// Address: 180056df0   Size: 207 bytes
// Mangled: ?FormatV@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QEAAXPEBGPEAD@Z
// ==========================================================================
/* public: void __cdecl ATL::CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL::ChTraitsCRT<unsigned short> > >::FormatV(unsigned short const * __ptr64,char * __ptr64)
   __ptr64 */

void __thiscall
ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
FormatV(CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
        *this,ushort *param_1,char *param_2)

{
  code *pcVar1;
  int iVar2;
  IAtlStringMgr *pIVar3;
  wchar_t *local_res10;
  
  if (param_1 == (ushort *)0x0) {
    ATL::BaseAtlThrow(-0x7ff8ffa9);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  iVar2 = _vscwprintf((wchar_t *)param_1,param_2);
  if (iVar2 == -1) {
    ATL::BaseAtlThrow(-0x7ff8fff2);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  pIVar3 = GetManager(this);
  CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
            ((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
              *)&local_res10,param_1,pIVar3);
  if ((int)(*(int *)(*(longlong *)this + -0xc) - iVar2 | 1U - *(int *)(*(longlong *)this + -8)) < 0)
  {
    CSimpleStringT<unsigned_short,0>::PrepareWrite2((CSimpleStringT<unsigned_short,0> *)this,iVar2);
  }
  vswprintf_s(*(wchar_t **)this,(longlong)(iVar2 + 1),local_res10,param_2);
  CSimpleStringT<unsigned_short,0>::SetLength((CSimpleStringT<unsigned_short,0> *)this,iVar2);
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)&local_res10);
  return;
}

// ==========================================================================
// ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::GetManager
// Address: 180057074   Size: 69 bytes
// Mangled: ?GetManager@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QEBAPEAUIAtlStringMgr@2@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: struct ATL::IAtlStringMgr * __ptr64 __cdecl ATL::CStringT<unsigned short,class
   StrTraitBase<unsigned short,class ATL::ChTraitsCRT<unsigned short> > >::GetManager(void)const
   __ptr64 */

IAtlStringMgr * __thiscall
ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
GetManager(CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
           *this)

{
  IAtlStringMgr *pIVar1;
  CAtlStringMgr *pCVar2;
  
  if ((*(longlong **)(*(longlong *)this + -0x18) == (longlong *)0x0) ||
     (pIVar1 = (IAtlStringMgr *)(**(code **)(**(longlong **)(*(longlong *)this + -0x18) + 0x20))(),
     pIVar1 == (IAtlStringMgr *)0x0)) {
    pCVar2 = Base::String::GetBaseStringManager();
    pIVar1 = (IAtlStringMgr *)(**(code **)(*(longlong *)pCVar2 + 0x20))(pCVar2);
    return pIVar1;
  }
  return pIVar1;
}

// ==========================================================================
// ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::Mid
// Address: 18006f6dc   Size: 175 bytes
// Mangled: ?Mid@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QEBA?AV12@HH@Z
// ==========================================================================
/* public: class ATL::CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL::ChTraitsCRT<unsigned short> > > __cdecl ATL::CStringT<unsigned short,class
   StrTraitBase<unsigned short,class ATL::ChTraitsCRT<unsigned short> > >::Mid(int,int)const __ptr64
    */

CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_> *
__thiscall
ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::Mid
          (CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
           *this,int param_1,int param_2)

{
  int iVar1;
  IAtlStringMgr *pIVar2;
  undefined4 in_register_00000014;
  CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_> *this_00;
  int iVar3;
  int iVar4;
  int iVar5;
  int in_R9D;
  
  this_00 = (CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
             *)CONCAT44(in_register_00000014,param_1);
  iVar5 = 0;
  if (-1 < param_2) {
    iVar5 = param_2;
  }
  iVar3 = *(int *)(*(longlong *)this + -0x10);
  iVar4 = 0;
  if (-1 < in_R9D) {
    iVar4 = in_R9D;
  }
  iVar1 = AtlAddThrow<int>(iVar5,iVar4);
  if (iVar3 < iVar1) {
    iVar4 = *(int *)(*(longlong *)this + -0x10) - iVar5;
  }
  iVar3 = 0;
  if (iVar5 <= *(int *)(*(longlong *)this + -0x10)) {
    iVar3 = iVar4;
  }
  if ((iVar5 == 0) && (iVar3 == *(int *)(*(longlong *)this + -0x10))) {
    CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
              (this_00,(String *)this);
  }
  else {
    pIVar2 = GetManager(this);
    CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
              ((CSimpleStringT<unsigned_short,0> *)this_00,
               (ushort *)(*(longlong *)this + (longlong)iVar5 * 2),iVar3,pIVar2);
  }
  return this_00;
}

// ==========================================================================
// ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::Tokenize
// Address: 180070518   Size: 263 bytes
// Mangled: ?Tokenize@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QEBA?AV12@PEBGAEAH@Z
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x0001800705c7) */
/* WARNING: Removing unreachable block (ram,0x0001800705cc) */
/* public: class ATL::CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL::ChTraitsCRT<unsigned short> > > __cdecl ATL::CStringT<unsigned short,class
   StrTraitBase<unsigned short,class ATL::ChTraitsCRT<unsigned short> > >::Tokenize(unsigned short
   const * __ptr64,int & __ptr64)const __ptr64 */

ushort * __thiscall
ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
Tokenize(CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
         *this,ushort *param_1,int *param_2)

{
  wchar_t *_Str;
  wchar_t *pwVar1;
  longlong lVar2;
  code *pcVar3;
  ushort *puVar4;
  size_t sVar5;
  size_t sVar6;
  IAtlStringMgr *pIVar7;
  int iVar8;
  int *in_R9;
  
  if (*in_R9 < 0) {
    ATL::BaseAtlThrow(-0x7ff8ffa9);
    pcVar3 = (code *)swi(3);
    puVar4 = (ushort *)(*pcVar3)();
    return puVar4;
  }
  lVar2 = *(longlong *)this;
  _Str = (wchar_t *)(lVar2 + (longlong)*in_R9 * 2);
  pwVar1 = (wchar_t *)(lVar2 + (longlong)*(int *)(lVar2 + -0x10) * 2);
  if (_Str < pwVar1) {
    sVar5 = wcsspn(_Str,L"#");
    if (_Str + (int)sVar5 < pwVar1) {
      sVar6 = wcscspn(_Str + (int)sVar5,L"#");
      iVar8 = *in_R9 + (int)sVar5;
      *in_R9 = (int)sVar6 + 1 + iVar8;
      Mid(this,(int)param_1,iVar8);
      return param_1;
    }
  }
  *in_R9 = -1;
  pIVar7 = GetManager(this);
  CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)param_1,pIVar7);
  return param_1;
}

// ==========================================================================
// ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::MakeLower
// Address: 180072f84   Size: 91 bytes
// Mangled: ?MakeLower@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QEAAAEAV12@XZ
// ==========================================================================
/* public: class ATL::CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL::ChTraitsCRT<unsigned short> > > & __ptr64 __cdecl ATL::CStringT<unsigned short,class
   StrTraitBase<unsigned short,class ATL::ChTraitsCRT<unsigned short> > >::MakeLower(void) __ptr64
    */

CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
* __thiscall
ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
MakeLower(CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
          *this)

{
  int iVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)this;
  iVar1 = *(int *)(lVar2 + -0x10);
  if ((int)(1U - *(int *)(lVar2 + -8) | *(int *)(lVar2 + -0xc) - iVar1) < 0) {
    CSimpleStringT<unsigned_short,0>::PrepareWrite2((CSimpleStringT<unsigned_short,0> *)this,iVar1);
  }
  _o__wcslwr_s(*(undefined8 *)this,(longlong)(iVar1 + 1));
  CSimpleStringT<unsigned_short,0>::SetLength((CSimpleStringT<unsigned_short,0> *)this,iVar1);
  return (CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
          *)this;
}

// ==========================================================================
// ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::FormatMessageW
// Address: 18007649c   Size: 130 bytes
// Mangled: ?FormatMessageW@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QEAAXIZZ
// ==========================================================================
/* public: void __cdecl ATL::CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL::ChTraitsCRT<unsigned short> > >::FormatMessageW(unsigned int,...) __ptr64 */

void __thiscall
ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
FormatMessageW(CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
               *this,uint param_1,...)

{
  code *pcVar1;
  IAtlStringMgr *pIVar2;
  undefined8 in_R8;
  undefined8 in_R9;
  undefined8 local_res18;
  undefined8 local_res20;
  char *local_18;
  ushort *local_10;
  
  local_res18 = in_R8;
  local_res20 = in_R9;
  pIVar2 = GetManager(this);
  CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)&local_10,pIVar2);
  LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
               *)&local_10,param_1);
  if (*(int *)(local_10 + -8) == 0) {
    ATL::BaseAtlThrow(-0x7ff8ffa9);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  local_18 = (char *)&local_res18;
  FormatMessageV(this,local_10,&local_18);
  local_18 = (char *)0x0;
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)&local_10);
  return;
}

// ==========================================================================
// ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::Find
// Address: 18007af80   Size: 52 bytes
// Mangled: ?Find@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QEBAHGH@Z
// ==========================================================================
/* public: int __cdecl ATL::CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL::ChTraitsCRT<unsigned short> > >::Find(unsigned short,int)const __ptr64 */

int __thiscall
ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::Find
          (CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
           *this,ushort param_1,int param_2)

{
  wchar_t *pwVar1;
  
  if ((*(int *)(*(wchar_t **)this + -8) < 1) ||
     (pwVar1 = wcschr(*(wchar_t **)this,param_1), pwVar1 == (wchar_t *)0x0)) {
    return -1;
  }
  return (int)((longlong)pwVar1 - *(longlong *)this >> 1);
}

// ==========================================================================
// ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::TrimLeft
// Address: 18007c1d4   Size: 143 bytes
// Mangled: ?TrimLeft@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QEAAAEAV12@G@Z
// ==========================================================================
/* public: class ATL::CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL::ChTraitsCRT<unsigned short> > > & __ptr64 __cdecl ATL::CStringT<unsigned short,class
   StrTraitBase<unsigned short,class ATL::ChTraitsCRT<unsigned short> > >::TrimLeft(unsigned short)
   __ptr64 */

CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
* __thiscall
ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
TrimLeft(CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
         *this,ushort param_1)

{
  short *psVar1;
  void *pvVar2;
  __uint64 _Var3;
  int iVar4;
  int iVar5;
  short *psVar6;
  
  psVar1 = *(short **)this;
  psVar6 = psVar1;
  if (*psVar1 == 0x20) {
    do {
      psVar6 = psVar6 + 1;
    } while (*psVar6 == 0x20);
    if (psVar6 != psVar1) {
      if ((int)(1U - *(int *)(psVar1 + -4) | *(int *)(psVar1 + -6) - *(int *)(psVar1 + -8)) < 0) {
        CSimpleStringT<unsigned_short,0>::PrepareWrite2
                  ((CSimpleStringT<unsigned_short,0> *)this,*(int *)(psVar1 + -8));
      }
      pvVar2 = *(void **)this;
      iVar5 = (int)((longlong)psVar6 - (longlong)psVar1 >> 1);
      iVar4 = *(int *)((longlong)pvVar2 + -0x10) - iVar5;
      _Var3 = (longlong)(iVar4 + 1) * 2;
      Checked::memmove_s(pvVar2,_Var3,(void *)((longlong)pvVar2 + (longlong)iVar5 * 2),_Var3);
      CSimpleStringT<unsigned_short,0>::SetLength((CSimpleStringT<unsigned_short,0> *)this,iVar4);
    }
  }
  return (CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
          *)this;
}

