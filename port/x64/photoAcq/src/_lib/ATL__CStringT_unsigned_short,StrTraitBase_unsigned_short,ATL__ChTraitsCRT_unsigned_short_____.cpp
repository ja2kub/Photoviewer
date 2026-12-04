// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL__ChTraitsCRT<unsigned_short>_>_>
#include "../../types.h"

// ==========================================================================
// ATL__CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL__ChTraitsCRT<unsigned_short>_>_>::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL__ChTraitsCRT<unsigned_short>_>_>
// Address: 1800066a4   Size: 82 bytes
// Mangled: ??0?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QEAA@PEBGPEAUIAtlStringMgr@1@@Z
// ==========================================================================
/* public: __cdecl ATL__CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL__ChTraitsCRT__unsignedshort > >::CStringT<unsigned short,class StrTraitBase<unsigned
   short,class ATL__ChTraitsCRT__unsignedshort > >(unsigned short const * __ptr64,struct
   ATL__IAtlStringMgr * __ptr64) __ptr64 */

CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short *
__thiscall
ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
          (CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
           *self,ushort *param_1,IAtlStringMgr *param_2)

{
  bool bVar1;
  int iVar2;
  
  CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)self,param_2);
  bVar1 = CheckImplicitLoad(self,param_1);
  if (!bVar1) {
    iVar2 = ocslen(param_1);
    CSimpleStringT__unsigned_short_0__SetString
              ((CSimpleStringT__unsigned_short_0 *)self,param_1,iVar2);
  }
  return self;
}

// ==========================================================================
// ATL__CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL__ChTraitsCRT<unsigned_short>_>_>::CheckImplicitLoad
// Address: 18000695c   Size: 38 bytes
// Mangled: ?CheckImplicitLoad@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@AEAA_NPEBX@Z
// ==========================================================================
/* private: bool __cdecl ATL__CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL__ChTraitsCRT__unsignedshort > >::CheckImplicitLoad(void const * __ptr64) __ptr64 */

bool __thiscall
ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__CheckImplicitLoad(CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                  *self,void *param_1)

{
  bool bVar1;
  
  bVar1 = (longlong)param_1 - 1U < 0xffff;
  if (bVar1) {
    LoadStringW(self,(uint)param_1 & 0xffff);
  }
  return bVar1;
}

// ==========================================================================
// ATL__CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL__ChTraitsCRT<unsigned_short>_>_>::Format
// Address: 180006ac4   Size: 95 bytes
// Mangled: ?Format@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QEAAXIZZ
// ==========================================================================
/* public: void __cdecl ATL__CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL__ChTraitsCRT__unsignedshort > >::Format(unsigned int,...) __ptr64 */

void __thiscall
ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Format(CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
       *self,uint param_1,...)

{
  IAtlStringMgr *pIVar1;
  undefined8 in_R8;
  undefined8 in_R9;
  undefined8 local_res18;
  undefined8 local_res20;
  ushort *local_28 [3];
  
  local_res18 = in_R8;
  local_res20 = in_R9;
  pIVar1 = GetManager(self);
  CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)local_28,pIVar1);
  LoadStringW((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
               *)local_28,param_1);
  FormatV(self,local_28[0],(char *)&local_res18);
  CStringData__Release((CStringData *)(local_28[0] + -0xc));
  return;
}

// ==========================================================================
// ATL__CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL__ChTraitsCRT<unsigned_short>_>_>::FormatV
// Address: 180006b2c   Size: 211 bytes
// Mangled: ?FormatV@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QEAAXPEBGPEAD@Z
// ==========================================================================
/* public: void __cdecl ATL__CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL__ChTraitsCRT__unsignedshort > >::FormatV(unsigned short const * __ptr64,char * __ptr64)
   __ptr64 */

void __thiscall
ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__FormatV(CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
        *self,ushort *param_1,char *param_2)

{
}

// ==========================================================================
// ATL__CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL__ChTraitsCRT<unsigned_short>_>_>::GetManager
// Address: 180006c5c   Size: 69 bytes
// Mangled: ?GetManager@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QEBAPEAUIAtlStringMgr@2@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: struct ATL__IAtlStringMgr * __ptr64 __cdecl ATL__CStringT<unsigned short,class
   StrTraitBase__unsignedshort_classATL_ChTraitsCRT_unsignedshort >::GetManager(void)const
   __ptr64 */

IAtlStringMgr * __thiscall
ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__GetManager(CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
           *self)

{
  IAtlStringMgr *pIVar1;
  CAtlStringMgr *pCVar2;
  
  if ((*(longlong **)(*(longlong *)self + -0x18) == (longlong *)0x0) ||
     (pIVar1 = (IAtlStringMgr *)(**(code **)(**(longlong **)(*(longlong *)self + -0x18) + 0x20))(),
     pIVar1 == (IAtlStringMgr *)0x0)) {
    pCVar2 = Base__String__GetBaseStringManager();
    pIVar1 = (IAtlStringMgr *)(*(*(code **)((char *)(pCVar2->vftable) + 0)))(pCVar2);
    return pIVar1;
  }
  return pIVar1;
}

// ==========================================================================
// ATL__CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL__ChTraitsCRT<unsigned_short>_>_>::LoadStringW
// Address: 180006fcc   Size: 166 bytes
// Mangled: ?LoadStringW@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QEAAHI@Z
// ==========================================================================
/* public: int __cdecl ATL__CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL__ChTraitsCRT__unsignedshort > >::LoadStringW(unsigned int) __ptr64 */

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
  iVar1 = LoadStringW(self,(HINSTANCE__ *)hModule,param_1);
  return iVar1;
}

// ==========================================================================
// ATL__CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL__ChTraitsCRT<unsigned_short>_>_>::LoadStringW
// Address: 18000707c   Size: 131 bytes
// Mangled: ?LoadStringW@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QEAAHPEAUHINSTANCE__@@I@Z
// ==========================================================================
/* public: int __cdecl ATL__CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL__ChTraitsCRT__unsignedshort > >::LoadStringW(struct HINSTANCE__ * __ptr64,unsigned int)
   __ptr64 */

int __thiscall
ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW(CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
            *self,HINSTANCE__ *param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  ATLSTRINGRESOURCEIMAGE *pAVar3;
  
  pAVar3 = AtlGetStringResourceImage(param_1,param_2);
  iVar2 = 0;
{
}
  return iVar2;
}

// ==========================================================================
// ATL__CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL__ChTraitsCRT<unsigned_short>_>_>::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL__ChTraitsCRT<unsigned_short>_>_>
// Address: 180007828   Size: 37 bytes
// Mangled: ??0?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QEAA@AEBV01@@Z
// ==========================================================================
/* public: __cdecl ATL__CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL__ChTraitsCRT__unsignedshort > >::CStringT<unsigned short,class StrTraitBase<unsigned
   short,class ATL__ChTraitsCRT__unsignedshort > >(class ATL__CStringT<unsigned short,class
   StrTraitBase__unsignedshort_classATL_ChTraitsCRT_unsignedshort > const & __ptr64) __ptr64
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
// ATL__CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL__ChTraitsCRT<unsigned_short>_>_>::AllocSysString
// Address: 180007ff0   Size: 37 bytes
// Mangled: ?AllocSysString@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QEBAPEAGXZ
// ==========================================================================
/* public: unsigned short * __ptr64 __cdecl ATL__CStringT<unsigned short,class StrTraitBase<unsigned
   short,class ATL__ChTraitsCRT__unsignedshort > >::AllocSysString(void)const __ptr64 */

ushort * __thiscall
ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__AllocSysString(CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
               *self)

{
  BSTR pOVar1;
  
  pOVar1 = SysAllocStringLen(*(OLECHAR **)self,*(UINT *)(*(OLECHAR **)self + -8));
  if (pOVar1 == (BSTR)0x0) {
                    /* WARNING: Subroutine does not return */
    CSimpleStringT__unsigned_short_0__ThrowMemoryException();
  }
  return (ushort *)pOVar1;
}

// ==========================================================================
// ATL__CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL__ChTraitsCRT<unsigned_short>_>_>::FormatMessageV
// Address: 1800089d0   Size: 113 bytes
// Mangled: ?FormatMessageV@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QEAAXPEBGPEAPEAD@Z
// ==========================================================================
/* public: void __cdecl ATL__CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL__ChTraitsCRT__unsignedshort > >::FormatMessageV(unsigned short const * __ptr64,char *
   __ptr64 * __ptr64) __ptr64 */

void __thiscall
ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__FormatMessageV(CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
               *self,ushort *param_1,char **param_2)

{
  DWORD DVar1;
  int iVar2;
  ushort *puVar3;
  ushort *local_res20;
  
  local_res20 = (ushort *)0x0;
  DVar1 = ::FormatMessageW(0x500,param_1,0,0,(LPWSTR)&local_res20,0,param_2);
  if (DVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    CSimpleStringT__unsigned_short_0__ThrowMemoryException();
  }
  puVar3 = local_res20;
  iVar2 = ocslen(local_res20);
  CSimpleStringT__unsigned_short_0__SetString((CSimpleStringT__unsigned_short_0 *)self,puVar3,iVar2)
  ;
  LocalFree(local_res20);
  return;
}

// ==========================================================================
// ATL__CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL__ChTraitsCRT<unsigned_short>_>_>::FormatMessageW
// Address: 180008a4c   Size: 134 bytes
// Mangled: ?FormatMessageW@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QEAAXIZZ
// ==========================================================================
/* public: void __cdecl ATL__CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL__ChTraitsCRT__unsignedshort > >::FormatMessageW(unsigned int,...) __ptr64 */

void __thiscall
ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__FormatMessageW(CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
               *self,uint param_1,...)

{
  code *pcVar1;
  IAtlStringMgr *pIVar2;
  undefined8 in_R8;
  undefined8 in_R9;
  undefined8 local_res18;
  undefined8 local_res20;
  char *local_28;
  ushort *local_20 [2];
  
  local_res18 = in_R8;
  local_res20 = in_R9;
  pIVar2 = GetManager(self);
  CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)local_20,pIVar2);
  LoadStringW((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
               *)local_20,param_1);
  if (*(int *)(local_20[0] + -8) == 0) {
    ATL__BaseAtlThrow(-0x7ff8ffa9);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  local_28 = (char *)&local_res18;
  FormatMessageV(self,local_20[0],&local_28);
  local_28 = (char *)0x0;
  CStringData__Release((CStringData *)(local_20[0] + -0xc));
  return;
}

// ==========================================================================
// ATL__CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL__ChTraitsCRT<unsigned_short>_>_>::Trim
// Address: 18000c4fc   Size: 136 bytes
// Mangled: ?Trim@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QEAAAEAV12@XZ
// ==========================================================================
/* public: class ATL__CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL__ChTraitsCRT__unsignedshort > > & __ptr64 __cdecl ATL__CStringT<unsigned short,class
   StrTraitBase__unsignedshort_classATL_ChTraitsCRT_unsignedshort >::Trim(void) __ptr64 */

CStringT__unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short
* __thiscall
ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Trim
          (CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
           *self)

{
  short sVar1;
  int iVar2;
  CStringT__unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short
  *pCVar3;
  short *psVar4;
  short *psVar5;
  short *psVar6;
  
  psVar6 = *(short **)self;
  sVar1 = *psVar6;
  psVar4 = (short *)0x0;
  if (sVar1 != 0) {
    do {
      iVar2 = _o_iswspace(sVar1);
      if (iVar2 == 0) {
        psVar5 = (short *)0x0;
      }
      else {
        psVar5 = psVar6;
        if (psVar4 != (short *)0x0) {
          psVar5 = psVar4;
        }
      }
      psVar6 = psVar6 + 1;
      sVar1 = *psVar6;
      psVar4 = psVar5;
    } while (sVar1 != 0);
    if (psVar5 != (short *)0x0) {
      CSimpleStringT__unsigned_short_0__Truncate
                ((CSimpleStringT__unsigned_short_0 *)self,
                 (int)((longlong)psVar5 - *(longlong *)self >> 1));
    }
  }
  pCVar3 = TrimLeft(self);
  return pCVar3;
}

// ==========================================================================
// ATL__CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL__ChTraitsCRT<unsigned_short>_>_>::TrimLeft
// Address: 18000c58c   Size: 149 bytes
// Mangled: ?TrimLeft@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QEAAAEAV12@XZ
// ==========================================================================
/* public: class ATL__CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL__ChTraitsCRT__unsignedshort > > & __ptr64 __cdecl ATL__CStringT<unsigned short,class
   StrTraitBase__unsignedshort_classATL_ChTraitsCRT_unsignedshort >::TrimLeft(void) __ptr64 */

CStringT__unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short
* __thiscall
ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__TrimLeft(CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
         *self)

{
  undefined2 *puVar1;
  void *pvVar2;
  __uint64 _Var3;
  int iVar4;
  int iVar5;
  undefined2 *puVar6;
  
  puVar6 = *(undefined2 **)self;
  while( true ) {
    iVar4 = _o_iswspace(*puVar6);
    if (iVar4 == 0) break;
    puVar6 = puVar6 + 1;
  }
  puVar1 = *(undefined2 **)self;
  if (puVar6 != puVar1) {
    if ((int)(1U - *(int *)(puVar1 + -4) | *(int *)(puVar1 + -6) - *(int *)(puVar1 + -8)) < 0) {
      CSimpleStringT__unsigned_short_0__PrepareWrite2
                ((CSimpleStringT__unsigned_short_0 *)self,*(int *)(puVar1 + -8));
    }
    pvVar2 = *(void **)self;
    iVar5 = (int)((longlong)puVar6 - (longlong)puVar1 >> 1);
    iVar4 = *(int *)((longlong)pvVar2 + -0x10) - iVar5;
    _Var3 = (longlong)(iVar4 + 1) * 2;
    Checked__memmove_s(pvVar2,_Var3,(void *)((longlong)pvVar2 + (longlong)iVar5 * 2),_Var3);
    CSimpleStringT__unsigned_short_0__SetLength((CSimpleStringT__unsigned_short_0 *)self,iVar4);
  }
  return (CStringT__unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short
          *)self;
}

// ==========================================================================
// ATL__CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL__ChTraitsCRT<unsigned_short>_>_>::Compare
// Address: 18000d294   Size: 69 bytes
// Mangled: ?Compare@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QEBAHPEBG@Z
// ==========================================================================
/* public: int __cdecl ATL__CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL__ChTraitsCRT__unsignedshort > >::Compare(unsigned short const * __ptr64)const __ptr64 */

int __thiscall
ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Compare(CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
        *self,ushort *param_1)

{
  ushort uVar1;
  ushort uVar2;
  code *pcVar3;
  int iVar4;
  ushort *puVar5;
  longlong lVar6;
  
  if (param_1 == (ushort *)0x0) {
    ATL__BaseAtlThrow(-0x7fffbffb);
    pcVar3 = (code *)swi(3);
    iVar4 = (*pcVar3)();
    return iVar4;
  }
  puVar5 = *(ushort **)self;
  lVar6 = (longlong)param_1 - (longlong)puVar5;
  do {
    uVar1 = *puVar5;
    uVar2 = *(ushort *)((longlong)puVar5 + lVar6);
    if (uVar1 != uVar2) {
      return -(uint)(uVar1 < uVar2) | 1;
    }
    puVar5 = puVar5 + 1;
  } while (uVar1 != 0);
  return 0;
}

// ==========================================================================
// ATL__CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL__ChTraitsCRT<unsigned_short>_>_>::Delete
// Address: 18000db78   Size: 163 bytes
// Mangled: ?Delete@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QEAAHHH@Z
// ==========================================================================
/* public: int __cdecl ATL__CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL__ChTraitsCRT__unsignedshort > >::Delete(int,int) __ptr64 */

int __thiscall
ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Delete(CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
       *self,int param_1,int param_2)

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
  iVar1 = *(int *)(*(longlong *)self + -0x10);
  iVar5 = 0;
  if (-1 < param_2) {
    iVar5 = param_2;
  }
  iVar3 = AtlAddThrow__int(iVar5,iVar6);
  if (iVar1 < iVar3) {
    iVar5 = iVar1 - iVar6;
  }
  if (0 < iVar5) {
    puVar4 = CSimpleStringT__unsigned_short_0__GetBuffer((CSimpleStringT__unsigned_short_0 *)self);
    _Var2 = (longlong)(((iVar1 - iVar6) - iVar5) + 1) * 2;
    Checked__memmove_s(puVar4 + iVar6,_Var2,puVar4 + (longlong)iVar5 + (longlong)iVar6,_Var2);
    CSimpleStringT__unsigned_short_0__SetLength
              ((CSimpleStringT__unsigned_short_0 *)self,iVar1 - iVar5);
  }
  return *(int *)(*(longlong *)self + -0x10);
}

// ==========================================================================
// ATL__CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL__ChTraitsCRT<unsigned_short>_>_>::Format
// Address: 18000e108   Size: 33 bytes
// Mangled: ?Format@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QEAAXPEBGZZ
// ==========================================================================
/* public: void __cdecl ATL__CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL__ChTraitsCRT__unsignedshort > >::Format(unsigned short const * __ptr64,...) __ptr64 */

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
// ATL__CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL__ChTraitsCRT<unsigned_short>_>_>::Mid
// Address: 180032a2c   Size: 175 bytes
// Mangled: ?Mid@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QEBA?AV12@HH@Z
// ==========================================================================
/* public: class ATL__CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL__ChTraitsCRT__unsignedshort > > __cdecl ATL__CStringT<unsigned short,class
   StrTraitBase__unsignedshort_classATL_ChTraitsCRT_unsignedshort >::Mid(int,int)const __ptr64
    */

CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short *
__thiscall
ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Mid
          (CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
           *self,int param_1,int param_2)

{
  int iVar1;
  IAtlStringMgr *pIVar2;
  undefined4 in_register_00000014;
  CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short *this_00;
  int iVar3;
  int iVar4;
  int iVar5;
  int in_R9D;
  
  this_00 = (CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
             *)CONCAT44(in_register_00000014,param_1);
  iVar5 = 0;
  if (-1 < param_2) {
    iVar5 = param_2;
  }
  iVar3 = *(int *)(*(longlong *)self + -0x10);
  iVar4 = 0;
  if (-1 < in_R9D) {
    iVar4 = in_R9D;
  }
  iVar1 = AtlAddThrow__int(iVar5,iVar4);
  if (iVar3 < iVar1) {
    iVar4 = *(int *)(*(longlong *)self + -0x10) - iVar5;
  }
  iVar3 = 0;
  if (iVar5 <= *(int *)(*(longlong *)self + -0x10)) {
    iVar3 = iVar4;
  }
  if ((iVar5 == 0) && (iVar3 == *(int *)(*(longlong *)self + -0x10))) {
    ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
              (this_00,(CStringT__unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short
                        *)self);
  }
  else {
    pIVar2 = ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__GetManager(self);
    CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
              ((CSimpleStringT__unsigned_short_0 *)this_00,
               (ushort *)(*(longlong *)self + (longlong)iVar5 * 2),iVar3,pIVar2);
  }
  return this_00;
}

// ==========================================================================
// ATL__CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL__ChTraitsCRT<unsigned_short>_>_>::Tokenize
// Address: 180033cdc   Size: 273 bytes
// Mangled: ?Tokenize@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QEBA?AV12@PEBGAEAH@Z
// ==========================================================================
/* public: class ATL__CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL__ChTraitsCRT__unsignedshort > > __cdecl ATL__CStringT<unsigned short,class
   StrTraitBase__unsignedshort_classATL_ChTraitsCRT_unsignedshort >::Tokenize(unsigned short
   const * __ptr64,int & __ptr64)const __ptr64 */

ushort * __thiscall
ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Tokenize(CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
         *self,ushort *param_1,int *param_2)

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
  
  iVar8 = *in_R9;
  if (iVar8 < 0) {
    ATL__BaseAtlThrow(-0x7ff8ffa9);
    pcVar3 = (code *)swi(3);
    puVar4 = (ushort *)(*pcVar3)();
    return puVar4;
  }
  if ((param_2 == (int *)0x0) || ((short)*param_2 == 0)) {
{
}
  }
  else {
    lVar2 = *(longlong *)self;
    _Str = (wchar_t *)(lVar2 + (longlong)iVar8 * 2);
    pwVar1 = (wchar_t *)(lVar2 + (longlong)*(int *)(lVar2 + -0x10) * 2);
    if (_Str < pwVar1) {
      sVar5 = wcsspn(_Str,(wchar_t *)param_2);
      if (_Str + (int)sVar5 < pwVar1) {
        sVar6 = wcscspn(_Str + (int)sVar5,(wchar_t *)param_2);
        iVar8 = *in_R9 + (int)sVar5;
        *in_R9 = (int)sVar6 + 1 + iVar8;
        Mid(self,(int)param_1,iVar8);
        return param_1;
      }
    }
  }
  *in_R9 = -1;
  pIVar7 = GetManager(self);
  CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)param_1,pIVar7);
  return param_1;
}

// ==========================================================================
// ATL__CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL__ChTraitsCRT<unsigned_short>_>_>::Replace
// Address: 180038ef0   Size: 559 bytes
// Mangled: ?Replace@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QEAAHPEBG0@Z
// ==========================================================================
/* public: int __cdecl ATL__CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL__ChTraitsCRT__unsignedshort > >::Replace(unsigned short const * __ptr64,unsigned short const
   * __ptr64) __ptr64 */

int __thiscall
ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Replace(CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
        *self,ushort *param_1,ushort *param_2)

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
  iVar4 = ChTraitsCRT__unsigned_short__SafeStringLen(param_1);
  iVar12 = 0;
  if (iVar4 != 0) {
    iVar5 = ChTraitsCRT__unsigned_short__SafeStringLen(puVar13);
    pwVar11 = *(wchar_t **)self;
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
        iVar6 = ChTraitsCRT__unsigned_short__SafeStringLen((ushort *)pwVar11);
        pwVar11 = pwVar11 + (iVar6 + 1);
      } while (pwVar11 < pwVar2);
      if (0 < iVar12) {
        lVar1 = *(longlong *)self;
        iVar6 = *(int *)(lVar1 + -0x10);
        uVar14 = (ulonglong)iVar6;
        iVar7 = (iVar5 - iVar4) * iVar12 + iVar6;
        iVar10 = iVar7;
        if (iVar7 <= iVar6) {
          iVar10 = iVar6;
        }
        if ((int)(1U - *(int *)(lVar1 + -8) | *(int *)(lVar1 + -0xc) - iVar10) < 0) {
          CSimpleStringT__unsigned_short_0__PrepareWrite2
                    ((CSimpleStringT__unsigned_short_0 *)self,iVar10);
        }
        pwVar2 = *(wchar_t **)self;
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
                Checked__memmove_s(pwVar9,_Var3,_Dst + iVar4,_Var3);
                eVar8 = memcpy_s(_Dst,_DstSize,param_2,_DstSize);
                AtlCrtErrorCheck(eVar8);
                uVar14 = (ulonglong)(uint)((int)uVar14 + (iVar5 - iVar4));
                _Dst[iVar12 + iVar5] = L'\0';
                _Dst = wcsstr(pwVar9,(wchar_t *)param_1);
              } while (_Dst != (wchar_t *)0x0);
            }
            iVar12 = ChTraitsCRT__unsigned_short__SafeStringLen((ushort *)pwVar9);
            pwVar9 = pwVar9 + (iVar12 + 1);
          } while (pwVar9 < pwVar11);
          iVar12 = local_res20;
        }
        CSimpleStringT__unsigned_short_0__SetLength((CSimpleStringT__unsigned_short_0 *)self,iVar7);
      }
    }
  }
  return iVar12;
}

// ==========================================================================
// ATL__CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL__ChTraitsCRT<unsigned_short>_>_>::FormatMessageW
// Address: 18003de68   Size: 67 bytes
// Mangled: ?FormatMessageW@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QEAAXPEBGZZ
// ==========================================================================
/* public: void __cdecl ATL__CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL__ChTraitsCRT__unsignedshort > >::FormatMessageW(unsigned short const * __ptr64,...) __ptr64
    */

void __thiscall
ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__FormatMessageW(CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
               *self,ushort *param_1,...)

{
  code *pcVar1;
  undefined8 in_R8;
  undefined8 in_R9;
  undefined8 local_res18;
  undefined8 local_res20;
  char *local_18 [3];
  
  local_res18 = in_R8;
  local_res20 = in_R9;
  if (param_1 == (ushort *)0x0) {
    ATL__BaseAtlThrow(-0x7ff8ffa9);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  local_18[0] = (char *)&local_res18;
  FormatMessageV(self,param_1,local_18);
  return;
}

// ==========================================================================
// ATL__CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL__ChTraitsCRT<unsigned_short>_>_>::Remove
// Address: 180045880   Size: 177 bytes
// Mangled: ?Remove@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QEAAHG@Z
// ==========================================================================
/* public: int __cdecl ATL__CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL__ChTraitsCRT__unsignedshort > >::Remove(unsigned short) __ptr64 */

int __thiscall
ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Remove(CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
       *self,ushort param_1)

{
  ushort *puVar1;
  ushort *puVar2;
  ushort uVar3;
  int iVar4;
  longlong lVar5;
  bool bVar6;
  ushort *puVar7;
  ushort *puVar8;
  int iVar9;
  ushort *puVar10;
  
  lVar5 = *(longlong *)self;
  iVar4 = *(int *)(lVar5 + -0x10);
  if ((int)(1U - *(int *)(lVar5 + -8) | *(int *)(lVar5 + -0xc) - iVar4) < 0) {
    CSimpleStringT__unsigned_short_0__PrepareWrite2((CSimpleStringT__unsigned_short_0 *)self,iVar4);
  }
  puVar8 = *(ushort **)self;
  puVar2 = puVar8 + iVar4;
  puVar7 = puVar8;
  while (puVar10 = puVar7, puVar10 < puVar2) {
    puVar7 = puVar10 + 1;
    if (*puVar10 != param_1) {
      puVar1 = puVar8 + 1;
      bVar6 = false;
      while ((puVar8 != puVar1 && (!bVar6))) {
        uVar3 = *puVar10;
        puVar10 = puVar10 + 1;
        *puVar8 = uVar3;
        puVar8 = puVar8 + 1;
        bVar6 = true;
      }
    }
  }
  *puVar8 = 0;
  iVar9 = (int)((longlong)puVar10 - (longlong)puVar8 >> 1);
  CSimpleStringT__unsigned_short_0__SetLength
            ((CSimpleStringT__unsigned_short_0 *)self,iVar4 - iVar9);
  return iVar9;
}

// ==========================================================================
// ATL__CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL__ChTraitsCRT<unsigned_short>_>_>::Find
// Address: 1800461b0   Size: 52 bytes
// Mangled: ?Find@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QEBAHGH@Z
// ==========================================================================
/* public: int __cdecl ATL__CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL__ChTraitsCRT__unsignedshort > >::Find(unsigned short,int)const __ptr64 */

int __thiscall
ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Find
          (CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
           *self,ushort param_1,int param_2)

{
  wchar_t *pwVar1;
  
  if ((*(int *)(*(wchar_t **)self + -8) < 1) ||
     (pwVar1 = wcschr(*(wchar_t **)self,param_1), pwVar1 == (wchar_t *)0x0)) {
    return -1;
  }
  return (int)((longlong)pwVar1 - *(longlong *)self >> 1);
}

// ==========================================================================
// ATL__CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL__ChTraitsCRT<unsigned_short>_>_>::Insert
// Address: 18004652c   Size: 199 bytes
// Mangled: ?Insert@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QEAAHHPEBG@Z
// ==========================================================================
/* public: int __cdecl ATL__CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL__ChTraitsCRT__unsignedshort > >::Insert(int,unsigned short const * __ptr64) __ptr64 */

int __thiscall
ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Insert(CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
       *self,int param_1,ushort *param_2)

{
  void *_Dst;
  int iVar1;
  __uint64 _Var2;
  rsize_t _DstSize;
  int iVar3;
  errno_t eVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  
  lVar7 = *(longlong *)self;
  iVar5 = 0;
  if (-1 < param_1) {
    iVar5 = param_1;
  }
  iVar1 = *(int *)(lVar7 + -0x10);
  iVar6 = iVar1;
  if (iVar5 <= iVar1) {
    iVar6 = iVar5;
  }
  iVar3 = ChTraitsCRT__unsigned_short__SafeStringLen(param_2);
  iVar5 = iVar1;
  if (0 < iVar3) {
    iVar5 = iVar1 + iVar3;
    if ((int)(1U - *(int *)(lVar7 + -8) | *(int *)(lVar7 + -0xc) - iVar5) < 0) {
      CSimpleStringT__unsigned_short_0__PrepareWrite2
                ((CSimpleStringT__unsigned_short_0 *)self,iVar5);
    }
    _Var2 = (longlong)((iVar1 - iVar6) + 1) * 2;
    _Dst = (void *)(*(longlong *)self + (longlong)iVar6 * 2);
    Checked__memmove_s((void *)(*(longlong *)self + ((longlong)iVar6 + (longlong)iVar3) * 2),_Var2,
                       _Dst,_Var2);
    _DstSize = (longlong)iVar3 * 2;
    eVar4 = memcpy_s(_Dst,_DstSize,param_2,_DstSize);
    AtlCrtErrorCheck(eVar4);
    CSimpleStringT__unsigned_short_0__SetLength((CSimpleStringT__unsigned_short_0 *)self,iVar5);
  }
  return iVar5;
}

// ==========================================================================
// ATL__CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL__ChTraitsCRT<unsigned_short>_>_>::TrimRight
// Address: 180061f8c   Size: 94 bytes
// Mangled: ?TrimRight@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QEAAAEAV12@G@Z
// ==========================================================================
/* public: class ATL__CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL__ChTraitsCRT__unsignedshort > > & __ptr64 __cdecl ATL__CStringT<unsigned short,class
   StrTraitBase__unsignedshort_classATL_ChTraitsCRT_unsignedshort >::TrimRight(unsigned short)
   __ptr64 */

CStringT__unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short
* __thiscall
ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__TrimRight(CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
          *self,ushort param_1)

{
  ushort uVar1;
  ushort *puVar2;
  ushort *puVar3;
  ushort *puVar4;
  
  puVar4 = *(ushort **)self;
  uVar1 = *puVar4;
  puVar2 = (ushort *)0x0;
  if (uVar1 != 0) {
    do {
      if (uVar1 == param_1) {
        puVar3 = puVar4;
        if (puVar2 != (ushort *)0x0) {
          puVar3 = puVar2;
        }
      }
      else {
        puVar3 = (ushort *)0x0;
      }
      puVar4 = puVar4 + 1;
      uVar1 = *puVar4;
      puVar2 = puVar3;
    } while (uVar1 != 0);
    if (puVar3 != (ushort *)0x0) {
      CSimpleStringT__unsigned_short_0__Truncate
                ((CSimpleStringT__unsigned_short_0 *)self,
                 (int)((longlong)puVar3 - *(longlong *)self >> 1));
    }
  }
  return (CStringT__unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short
          *)self;
}

// ==========================================================================
// ATL__CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL__ChTraitsCRT<unsigned_short>_>_>::Find
// Address: 180066f00   Size: 57 bytes
// Mangled: ?Find@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QEBAHPEBGH@Z
// ==========================================================================
/* public: int __cdecl ATL__CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL__ChTraitsCRT__unsignedshort > >::Find(unsigned short const * __ptr64,int)const __ptr64 */

int __thiscall
ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Find
          (CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
           *self,ushort *param_1,int param_2)

{
  wchar_t *pwVar1;
  
  if (((param_1 == (ushort *)0x0) || (*(int *)(*(wchar_t **)self + -8) < 0)) ||
     (pwVar1 = wcsstr(*(wchar_t **)self,(wchar_t *)param_1), pwVar1 == (wchar_t *)0x0)) {
    return -1;
  }
  return (int)((longlong)pwVar1 - *(longlong *)self >> 1);
}

// ==========================================================================
// ATL__CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL__ChTraitsCRT<unsigned_short>_>_>::TrimLeft
// Address: 180076f58   Size: 143 bytes
// Mangled: ?TrimLeft@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QEAAAEAV12@G@Z
// ==========================================================================
/* public: class ATL__CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL__ChTraitsCRT__unsignedshort > > & __ptr64 __cdecl ATL__CStringT<unsigned short,class
   StrTraitBase__unsignedshort_classATL_ChTraitsCRT_unsignedshort >::TrimLeft(unsigned short)
   __ptr64 */

CStringT__unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short
* __thiscall
ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__TrimLeft(CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
         *self,ushort param_1)

{
  short *psVar1;
  void *pvVar2;
  __uint64 _Var3;
  int iVar4;
  int iVar5;
  short *psVar6;
  
  psVar1 = *(short **)self;
  psVar6 = psVar1;
  if (*psVar1 == 0x20) {
    do {
      psVar6 = psVar6 + 1;
    } while (*psVar6 == 0x20);
    if (psVar6 != psVar1) {
      if ((int)(1U - *(int *)(psVar1 + -4) | *(int *)(psVar1 + -6) - *(int *)(psVar1 + -8)) < 0) {
        CSimpleStringT__unsigned_short_0__PrepareWrite2
                  ((CSimpleStringT__unsigned_short_0 *)self,*(int *)(psVar1 + -8));
      }
      pvVar2 = *(void **)self;
      iVar5 = (int)((longlong)psVar6 - (longlong)psVar1 >> 1);
      iVar4 = *(int *)((longlong)pvVar2 + -0x10) - iVar5;
      _Var3 = (longlong)(iVar4 + 1) * 2;
      Checked__memmove_s(pvVar2,_Var3,(void *)((longlong)pvVar2 + (longlong)iVar5 * 2),_Var3);
      CSimpleStringT__unsigned_short_0__SetLength((CSimpleStringT__unsigned_short_0 *)self,iVar4);
    }
  }
  return (CStringT__unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short
          *)self;
}

