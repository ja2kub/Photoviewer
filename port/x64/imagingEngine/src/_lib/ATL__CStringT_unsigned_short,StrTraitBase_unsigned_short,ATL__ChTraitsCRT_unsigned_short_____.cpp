// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL__ChTraitsCRT<unsigned_short>_>_>
#include "../../types.h"

// ==========================================================================
// ATL__CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL__ChTraitsCRT<unsigned_short>_>_>::CheckImplicitLoad
// Address: 180005600   Size: 38 bytes
// Mangled: ?CheckImplicitLoad@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@AEAA_NPEBX@Z
// ==========================================================================
/* private: bool __cdecl ATL__CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL__ChTraitsCRT__unsigned_short > >::CheckImplicitLoad(void const * __ptr64) __ptr64 */

bool __thiscall
ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__CheckImplicitLoad(CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                  *self,void *param_1)

{
  bool bVar1;
  
  bVar1 = (longlong)param_1 - 1U < 0xffff;
  if (bVar1) {
    ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW(self,(uint)param_1 & 0xffff);
  }
  return bVar1;
}

// ==========================================================================
// ATL__CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL__ChTraitsCRT<unsigned_short>_>_>::LoadStringW
// Address: 180007634   Size: 166 bytes
// Mangled: ?LoadStringW@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QEAAHI@Z
// ==========================================================================
/* public: int __cdecl ATL__CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL__ChTraitsCRT__unsigned_short > >::LoadStringW(unsigned int) __ptr64 */

int __thiscall
ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW(CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
            *self,uint param_1)

{
  int iVar1;
  CAtlBaseModule *hModule;
  HRSRC pHVar2;
  ATLSTRINGRESOURCEIMAGE *pAVar3;
  CAtlBaseModule *this_00;
  
  hModule = (CAtlBaseModule *)CAtlBaseModule__GetHInstanceAt((CAtlBaseModule *)self,0);
  iVar1 = 1;
  while( true ) {
    if (hModule == (CAtlBaseModule *)0x0) {
      return 0;
    }
    this_00 = hModule;
    pHVar2 = FindResourceExW((HMODULE)hModule,(LPCWSTR)0x6,
                             (LPCWSTR)(ulonglong)(ushort)((short)(param_1 >> 4) + 1),0);
    if ((pHVar2 != (HRSRC)0x0) &&
       (this_00 = hModule,
       pAVar3 = _AtlGetStringResourceImage((HINSTANCE__ *)hModule,pHVar2,param_1),
       pAVar3 != (ATLSTRINGRESOURCEIMAGE *)0x0)) break;
    hModule = (CAtlBaseModule *)CAtlBaseModule__GetHInstanceAt(this_00,iVar1);
    iVar1 = iVar1 + 1;
  }
  iVar1 = ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW(self,(HINSTANCE__ *)hModule,param_1);
  return iVar1;
}

// ==========================================================================
// ATL__CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL__ChTraitsCRT<unsigned_short>_>_>::LoadStringW
// Address: 1800076e4   Size: 188 bytes
// Mangled: ?LoadStringW@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QEAAHPEAUHINSTANCE__@@I@Z
// ==========================================================================
/* public: int __cdecl ATL__CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL__ChTraitsCRT__unsigned_short > >::LoadStringW(struct HINSTANCE__ * __ptr64,unsigned int)
   __ptr64 */

int __thiscall
ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW(CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
            *self,HINSTANCE__ *param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  HRSRC pHVar3;
  ATLSTRINGRESOURCEIMAGE *pAVar4;
  
  pHVar3 = FindResourceExW(param_1,(LPCWSTR)0x6,
                           (LPCWSTR)(ulonglong)(ushort)((short)(param_2 >> 4) + 1),0);
  if ((pHVar3 == (HRSRC)0x0) ||
     (pAVar4 = _AtlGetStringResourceImage(param_1,pHVar3,param_2),
     pAVar4 == (ATLSTRINGRESOURCEIMAGE *)0x0)) {
    return 0;
  }
  uVar1 = *(ushort *)pAVar4;
  if ((int)(*(int *)(*(longlong *)self + -0xc) - (uint)uVar1 | 1U - *(int *)(*(longlong *)self + -8)
           ) < 0) {
    CSimpleStringT__unsigned_short_0__PrepareWrite2
              ((CSimpleStringT__unsigned_short_0 *)self,(uint)uVar1);
  }
  iVar2 = wmemcpy_s((wchar_t *)*(undefined8 *)self,uVar1,(const wchar_t *)(pAVar4 + 2),*(undefined2 *)pAVar4);
  AtlCrtErrorCheck(iVar2);
  CSimpleStringT__unsigned_short_0__SetLength((CSimpleStringT__unsigned_short_0 *)self,(uint)uVar1);
  return 1;
}

// ==========================================================================
// ATL__CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL__ChTraitsCRT<unsigned_short>_>_>::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL__ChTraitsCRT<unsigned_short>_>_>
// Address: 18001d750   Size: 37 bytes
// Mangled: ??0?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QEAA@AEBV01@@Z
// ==========================================================================
/* public: __cdecl ATL__CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL__ChTraitsCRT__unsigned_short > >::CStringT<unsigned short,class StrTraitBase<unsigned
   short,class ATL__ChTraitsCRT__unsigned_short > >(class ATL__CStringT<unsigned short,class
   StrTraitBase__unsigned_short_class_ATL_ChTraitsCRT_unsigned_short > const & __ptr64) __ptr64
    */

CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short *
__thiscall
ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
          (CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
           *self,CStringT__unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short
                 *param_1)

{
  CStringData *pCVar1;
  
  pCVar1 = CSimpleStringT__unsigned_short_0__CloneData
                     ((CStringData *)(*(longlong *)param_1 + -0x18));
  *(CStringData **)self = pCVar1 + 1;
  return self;
}

// ==========================================================================
// ATL__CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL__ChTraitsCRT<unsigned_short>_>_>::GetManager
// Address: 180055d5c   Size: 69 bytes
// Mangled: ?GetManager@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QEBAPEAUIAtlStringMgr@2@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: struct ATL__IAtlStringMgr * __ptr64 __cdecl ATL__CStringT<unsigned short,class
   StrTraitBase__unsigned_short_class_ATL_ChTraitsCRT_unsigned_short >::GetManager(void)const
   __ptr64 */

IAtlStringMgr * __thiscall
ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__GetManager(CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
           *self)

{
  IAtlStringMgr *pIVar1;
  CAtlStringMgr *pCVar2;
  
  if ((*(longlong **)(*(longlong *)self + -0x18) == (longlong *)0x0) ||
     (pIVar1 = (IAtlStringMgr *)(**(code **)(**(longlong **)(*(longlong *)self + -0x18) + 0x20))(*(void **)((*(longlong *)self + -0x18))),
     pIVar1 == (IAtlStringMgr *)0x0)) {
    pCVar2 = Base__String__GetBaseStringManager();
    pIVar1 = (IAtlStringMgr *)(**(code **)(*(longlong *)pCVar2 + 0x20))(pCVar2);
    return pIVar1;
  }
  return pIVar1;
}

// ==========================================================================
// ATL__CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL__ChTraitsCRT<unsigned_short>_>_>::Delete
// Address: 18006e544   Size: 167 bytes
// Mangled: ?Delete@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QEAAHHH@Z
// ==========================================================================
/* public: int __cdecl ATL__CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL__ChTraitsCRT__unsigned_short > >::Delete(int,int) __ptr64 */

int __thiscall
ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Delete(CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
       *self,int param_1,int param_2)

{
  int iVar1;
  code *pcVar2;
  rsize_t _DstSize;
  errno_t eVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  if (-1 < param_2) {
    iVar4 = param_2;
  }
  iVar1 = *(int *)(*(longlong *)self + -0x10);
  if (0x7fffffff - iVar4 < 0) {
    ATL__BaseAtlThrow(-0x7ff8ffa9);
    pcVar2 = (code *)swi(3);
    iVar4 = (*pcVar2)();
    return iVar4;
  }
  iVar5 = iVar1;
  if (iVar4 <= iVar1) {
    iVar5 = iVar4;
  }
  if (0 < iVar5) {
    if (1 < *(int *)(*(longlong *)self + -8)) {
      CSimpleStringT__unsigned_short_0__Fork((CSimpleStringT__unsigned_short_0 *)self,iVar1);
    }
    _DstSize = (longlong)((iVar1 - iVar5) + 1) * 2;
    eVar3 = memmove_s(*(void **)self,_DstSize,
                      (void *)((longlong)*(void **)self + (longlong)iVar5 * 2),_DstSize);
    AtlCrtErrorCheck(eVar3);
    CSimpleStringT__unsigned_short_0__SetLength
              ((CSimpleStringT__unsigned_short_0 *)self,iVar1 - iVar5);
  }
  return *(int *)(*(longlong *)self + -0x10);
}

// ==========================================================================
// ATL__CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL__ChTraitsCRT<unsigned_short>_>_>::Format
// Address: 18006f5bc   Size: 33 bytes
// Mangled: ?Format@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QEAAXPEBGZZ
// ==========================================================================
/* public: void __cdecl ATL__CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL__ChTraitsCRT__unsigned_short > >::Format(unsigned short const * __ptr64,...) __ptr64 */

void __thiscall
ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Format(CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
       *self,ushort *param_1,...)

{
  undefined8 in_R8;
  undefined8 in_R9;
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res18 = in_R8;
  local_res20 = in_R9;
  FormatV(self,param_1,(char *)&local_res18);
  return;
}

// ==========================================================================
// ATL__CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL__ChTraitsCRT<unsigned_short>_>_>::FormatV
// Address: 18006f5e4   Size: 247 bytes
// Mangled: ?FormatV@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QEAAXPEBGPEAD@Z
// ==========================================================================
/* public: void __cdecl ATL__CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL__ChTraitsCRT__unsigned_short > >::FormatV(unsigned short const * __ptr64,char * __ptr64)
   __ptr64 */

void __thiscall
ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__FormatV(CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
        *self,ushort *param_1,char *param_2)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  IAtlStringMgr *pIVar5;
  wchar_t *local_res10;
  
  if (param_1 == (ushort *)0x0) {
    ATL__BaseAtlThrow(-0x7ff8ffa9);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  iVar3 = _vscwprintf((wchar_t *)param_1,param_2);
  if (iVar3 == -1) {
    ATL__BaseAtlThrow(-0x7ff8fff2);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  pIVar5 = GetManager(self);
  CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)&local_res10,pIVar5);
  bVar2 = CheckImplicitLoad((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                             *)&local_res10,param_1);
  if (!bVar2) {
    iVar4 = CSimpleStringT__unsigned_short_0__StringLength(param_1);
    CSimpleStringT__unsigned_short_0__SetString
              ((CSimpleStringT__unsigned_short_0 *)&local_res10,param_1,iVar4);
  }
  if ((int)(*(int *)(*(longlong *)self + -0xc) - iVar3 | 1U - *(int *)(*(longlong *)self + -8)) < 0)
  {
    CSimpleStringT__unsigned_short_0__PrepareWrite2((CSimpleStringT__unsigned_short_0 *)self,iVar3);
  }
  vswprintf_s(*(wchar_t **)self,(longlong)(iVar3 + 1),local_res10,param_2);
  CSimpleStringT__unsigned_short_0__SetLength((CSimpleStringT__unsigned_short_0 *)self,iVar3);
  CStringData__Release((CStringData *)(local_res10 + -0xc));
  return;
}

// ==========================================================================
// ATL__CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL__ChTraitsCRT<unsigned_short>_>_>::FindOneOf
// Address: 1800931d4   Size: 53 bytes
// Mangled: ?FindOneOf@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QEBAHPEBG@Z
// ==========================================================================
/* public: int __cdecl ATL__CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL__ChTraitsCRT__unsigned_short > >::FindOneOf(unsigned short const * __ptr64)const __ptr64 */

int __thiscall
ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__FindOneOf(CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
          *self,ushort *param_1)

{
  int iVar1;
  wchar_t *pwVar2;
  
  pwVar2 = wcspbrk(*(wchar_t **)self,L":\\");
  if (pwVar2 == (wchar_t *)0x0) {
    iVar1 = -1;
  }
  else {
    iVar1 = (int)((longlong)pwVar2 - *(longlong *)self >> 1);
  }
  return iVar1;
}

