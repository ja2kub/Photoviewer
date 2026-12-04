// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
#include "../../types.h"

// ==========================================================================
// ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
// Address: 1800066a4   Size: 82 bytes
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
  int iVar2;
  
  CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)this,param_2);
  bVar1 = CheckImplicitLoad(this,param_1);
  if (!bVar1) {
    iVar2 = ocslen(param_1);
    CSimpleStringT<unsigned_short,0>::SetString
              ((CSimpleStringT<unsigned_short,0> *)this,param_1,iVar2);
  }
  return this;
}

// ==========================================================================
// ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::CheckImplicitLoad
// Address: 18000695c   Size: 38 bytes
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
// ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::Format
// Address: 180006ac4   Size: 95 bytes
// Mangled: ?Format@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QEAAXIZZ
// ==========================================================================
/* public: void __cdecl ATL::CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL::ChTraitsCRT<unsigned short> > >::Format(unsigned int,...) __ptr64 */

void __thiscall
ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
Format(CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
       *this,uint param_1,...)

{
  IAtlStringMgr *pIVar1;
  undefined8 in_R8;
  undefined8 in_R9;
  undefined8 local_res18;
  undefined8 local_res20;
  ushort *local_28 [3];
  
  local_res18 = in_R8;
  local_res20 = in_R9;
  pIVar1 = GetManager(this);
  CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)local_28,pIVar1);
  LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
               *)local_28,param_1);
  FormatV(this,local_28[0],(char *)&local_res18);
  CStringData::Release((CStringData *)(local_28[0] + -0xc));
  return;
}

// ==========================================================================
// ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::FormatV
// Address: 180006b2c   Size: 211 bytes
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
  CStringData::Release((CStringData *)(local_res10 + -0xc));
  return;
}

// ==========================================================================
// ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::GetManager
// Address: 180006c5c   Size: 69 bytes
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
    pIVar1 = (IAtlStringMgr *)(*pCVar2->vftable->Clone)(pCVar2);
    return pIVar1;
  }
  return pIVar1;
}

// ==========================================================================
// ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::LoadStringW
// Address: 180006fcc   Size: 166 bytes
// Mangled: ?LoadStringW@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QEAAHI@Z
// ==========================================================================
/* public: int __cdecl ATL::CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL::ChTraitsCRT<unsigned short> > >::LoadStringW(unsigned int) __ptr64 */

int __thiscall
ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
LoadStringW(CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
            *this,uint param_1)

{
  int iVar1;
  CAtlBaseModule *hModule;
  HRSRC pHVar2;
  ATLSTRINGRESOURCEIMAGE *pAVar3;
  CAtlBaseModule *this_00;
  
  hModule = (CAtlBaseModule *)CAtlBaseModule::GetHInstanceAt((CAtlBaseModule *)this,0);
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
    hModule = (CAtlBaseModule *)CAtlBaseModule::GetHInstanceAt(this_00,iVar1);
    iVar1 = iVar1 + 1;
  }
  iVar1 = LoadStringW(this,(HINSTANCE__ *)hModule,param_1);
  return iVar1;
}

// ==========================================================================
// ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::LoadStringW
// Address: 18000707c   Size: 131 bytes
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
  int iVar2;
  ATLSTRINGRESOURCEIMAGE *pAVar3;
  
  pAVar3 = AtlGetStringResourceImage(param_1,param_2);
  iVar2 = 0;
  if (pAVar3 != (ATLSTRINGRESOURCEIMAGE *)0x0) {
    uVar1 = *(ushort *)pAVar3;
    if ((int)(*(int *)(*(longlong *)this + -0xc) - (uint)uVar1 |
             1U - *(int *)(*(longlong *)this + -8)) < 0) {
      CSimpleStringT<unsigned_short,0>::PrepareWrite2
                ((CSimpleStringT<unsigned_short,0> *)this,(uint)uVar1);
    }
    iVar2 = wmemcpy_s(*(undefined8 *)this,uVar1,pAVar3 + 2,*(undefined2 *)pAVar3);
    AtlCrtErrorCheck(iVar2);
    CSimpleStringT<unsigned_short,0>::SetLength
              ((CSimpleStringT<unsigned_short,0> *)this,(uint)uVar1);
    iVar2 = 1;
  }
  return iVar2;
}

// ==========================================================================
// ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
// Address: 180007828   Size: 37 bytes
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
           *this,CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
                 *param_1)

{
  CStringData *pCVar1;
  
  pCVar1 = CSimpleStringT<unsigned_short,0>::CloneData
                     ((CStringData *)(*(longlong *)param_1 + -0x18));
  *(CStringData **)this = pCVar1 + 1;
  return this;
}

// ==========================================================================
// ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::AllocSysString
// Address: 180007ff0   Size: 37 bytes
// Mangled: ?AllocSysString@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QEBAPEAGXZ
// ==========================================================================
/* public: unsigned short * __ptr64 __cdecl ATL::CStringT<unsigned short,class StrTraitBase<unsigned
   short,class ATL::ChTraitsCRT<unsigned short> > >::AllocSysString(void)const __ptr64 */

ushort * __thiscall
ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
AllocSysString(CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
               *this)

{
  BSTR pOVar1;
  
  pOVar1 = SysAllocStringLen(*(OLECHAR **)this,*(UINT *)(*(OLECHAR **)this + -8));
  if (pOVar1 == (BSTR)0x0) {
                    /* WARNING: Subroutine does not return */
    CSimpleStringT<unsigned_short,0>::ThrowMemoryException();
  }
  return (ushort *)pOVar1;
}

// ==========================================================================
// ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::FormatMessageV
// Address: 1800089d0   Size: 113 bytes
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
  DWORD DVar1;
  int iVar2;
  ushort *puVar3;
  ushort *local_res20;
  
  local_res20 = (ushort *)0x0;
  DVar1 = ::FormatMessageW(0x500,param_1,0,0,(LPWSTR)&local_res20,0,param_2);
  if (DVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    CSimpleStringT<unsigned_short,0>::ThrowMemoryException();
  }
  puVar3 = local_res20;
  iVar2 = ocslen(local_res20);
  CSimpleStringT<unsigned_short,0>::SetString((CSimpleStringT<unsigned_short,0> *)this,puVar3,iVar2)
  ;
  LocalFree(local_res20);
  return;
}

// ==========================================================================
// ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::FormatMessageW
// Address: 180008a4c   Size: 134 bytes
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
  char *local_28;
  ushort *local_20 [2];
  
  local_res18 = in_R8;
  local_res20 = in_R9;
  pIVar2 = GetManager(this);
  CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)local_20,pIVar2);
  LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
               *)local_20,param_1);
  if (*(int *)(local_20[0] + -8) == 0) {
    ATL::BaseAtlThrow(-0x7ff8ffa9);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  local_28 = (char *)&local_res18;
  FormatMessageV(this,local_20[0],&local_28);
  local_28 = (char *)0x0;
  CStringData::Release((CStringData *)(local_20[0] + -0xc));
  return;
}

// ==========================================================================
// ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::Trim
// Address: 18000c4fc   Size: 136 bytes
// Mangled: ?Trim@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QEAAAEAV12@XZ
// ==========================================================================
/* public: class ATL::CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL::ChTraitsCRT<unsigned short> > > & __ptr64 __cdecl ATL::CStringT<unsigned short,class
   StrTraitBase<unsigned short,class ATL::ChTraitsCRT<unsigned short> > >::Trim(void) __ptr64 */

CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
* __thiscall
ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::Trim
          (CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
           *this)

{
  short sVar1;
  int iVar2;
  CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
  *pCVar3;
  short *psVar4;
  short *psVar5;
  short *psVar6;
  
  psVar6 = *(short **)this;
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
      CSimpleStringT<unsigned_short,0>::Truncate
                ((CSimpleStringT<unsigned_short,0> *)this,
                 (int)((longlong)psVar5 - *(longlong *)this >> 1));
    }
  }
  pCVar3 = TrimLeft(this);
  return pCVar3;
}

// ==========================================================================
// ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::TrimLeft
// Address: 18000c58c   Size: 149 bytes
// Mangled: ?TrimLeft@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QEAAAEAV12@XZ
// ==========================================================================
/* public: class ATL::CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL::ChTraitsCRT<unsigned short> > > & __ptr64 __cdecl ATL::CStringT<unsigned short,class
   StrTraitBase<unsigned short,class ATL::ChTraitsCRT<unsigned short> > >::TrimLeft(void) __ptr64 */

CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
* __thiscall
ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
TrimLeft(CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
         *this)

{
  undefined2 *puVar1;
  void *pvVar2;
  __uint64 _Var3;
  int iVar4;
  int iVar5;
  undefined2 *puVar6;
  
  puVar6 = *(undefined2 **)this;
  while( true ) {
    iVar4 = _o_iswspace(*puVar6);
    if (iVar4 == 0) break;
    puVar6 = puVar6 + 1;
  }
  puVar1 = *(undefined2 **)this;
  if (puVar6 != puVar1) {
    if ((int)(1U - *(int *)(puVar1 + -4) | *(int *)(puVar1 + -6) - *(int *)(puVar1 + -8)) < 0) {
      CSimpleStringT<unsigned_short,0>::PrepareWrite2
                ((CSimpleStringT<unsigned_short,0> *)this,*(int *)(puVar1 + -8));
    }
    pvVar2 = *(void **)this;
    iVar5 = (int)((longlong)puVar6 - (longlong)puVar1 >> 1);
    iVar4 = *(int *)((longlong)pvVar2 + -0x10) - iVar5;
    _Var3 = (longlong)(iVar4 + 1) * 2;
    Checked::memmove_s(pvVar2,_Var3,(void *)((longlong)pvVar2 + (longlong)iVar5 * 2),_Var3);
    CSimpleStringT<unsigned_short,0>::SetLength((CSimpleStringT<unsigned_short,0> *)this,iVar4);
  }
  return (CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
          *)this;
}

// ==========================================================================
// ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::Compare
// Address: 18000d294   Size: 69 bytes
// Mangled: ?Compare@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QEBAHPEBG@Z
// ==========================================================================
/* public: int __cdecl ATL::CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL::ChTraitsCRT<unsigned short> > >::Compare(unsigned short const * __ptr64)const __ptr64 */

int __thiscall
ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
Compare(CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
        *this,ushort *param_1)

{
  ushort uVar1;
  ushort uVar2;
  code *pcVar3;
  int iVar4;
  ushort *puVar5;
  longlong lVar6;
  
  if (param_1 == (ushort *)0x0) {
    ATL::BaseAtlThrow(-0x7fffbffb);
    pcVar3 = (code *)swi(3);
    iVar4 = (*pcVar3)();
    return iVar4;
  }
  puVar5 = *(ushort **)this;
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
// ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::Delete
// Address: 18000db78   Size: 163 bytes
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
// ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::Format
// Address: 18000e108   Size: 33 bytes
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
// ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::Mid
// Address: 180032a2c   Size: 175 bytes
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
              (this_00,(CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
                        *)this);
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
// Address: 180033cdc   Size: 273 bytes
// Mangled: ?Tokenize@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QEBA?AV12@PEBGAEAH@Z
// ==========================================================================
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
  
  iVar8 = *in_R9;
  if (iVar8 < 0) {
    ATL::BaseAtlThrow(-0x7ff8ffa9);
    pcVar3 = (code *)swi(3);
    puVar4 = (ushort *)(*pcVar3)();
    return puVar4;
  }
  if ((param_2 == (int *)0x0) || ((short)*param_2 == 0)) {
    if (iVar8 < *(int *)(*(longlong *)this + -0x10)) {
      pIVar7 = GetManager(this);
      CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                ((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                  *)param_1,(ushort *)(*(longlong *)this + (longlong)*in_R9 * 2),pIVar7);
      return param_1;
    }
  }
  else {
    lVar2 = *(longlong *)this;
    _Str = (wchar_t *)(lVar2 + (longlong)iVar8 * 2);
    pwVar1 = (wchar_t *)(lVar2 + (longlong)*(int *)(lVar2 + -0x10) * 2);
    if (_Str < pwVar1) {
      sVar5 = wcsspn(_Str,(wchar_t *)param_2);
      if (_Str + (int)sVar5 < pwVar1) {
        sVar6 = wcscspn(_Str + (int)sVar5,(wchar_t *)param_2);
        iVar8 = *in_R9 + (int)sVar5;
        *in_R9 = (int)sVar6 + 1 + iVar8;
        Mid(this,(int)param_1,iVar8);
        return param_1;
      }
    }
  }
  *in_R9 = -1;
  pIVar7 = GetManager(this);
  CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)param_1,pIVar7);
  return param_1;
}

// ==========================================================================
// ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::Replace
// Address: 180038ef0   Size: 559 bytes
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
// ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::FormatMessageW
// Address: 18003de68   Size: 67 bytes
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
  code *pcVar1;
  undefined8 in_R8;
  undefined8 in_R9;
  undefined8 local_res18;
  undefined8 local_res20;
  char *local_18 [3];
  
  local_res18 = in_R8;
  local_res20 = in_R9;
  if (param_1 == (ushort *)0x0) {
    ATL::BaseAtlThrow(-0x7ff8ffa9);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  local_18[0] = (char *)&local_res18;
  FormatMessageV(this,param_1,local_18);
  return;
}

// ==========================================================================
// ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::Remove
// Address: 180045880   Size: 177 bytes
// Mangled: ?Remove@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QEAAHG@Z
// ==========================================================================
/* public: int __cdecl ATL::CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL::ChTraitsCRT<unsigned short> > >::Remove(unsigned short) __ptr64 */

int __thiscall
ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
Remove(CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
       *this,ushort param_1)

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
  
  lVar5 = *(longlong *)this;
  iVar4 = *(int *)(lVar5 + -0x10);
  if ((int)(1U - *(int *)(lVar5 + -8) | *(int *)(lVar5 + -0xc) - iVar4) < 0) {
    CSimpleStringT<unsigned_short,0>::PrepareWrite2((CSimpleStringT<unsigned_short,0> *)this,iVar4);
  }
  puVar8 = *(ushort **)this;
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
  CSimpleStringT<unsigned_short,0>::SetLength
            ((CSimpleStringT<unsigned_short,0> *)this,iVar4 - iVar9);
  return iVar9;
}

// ==========================================================================
// ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::Find
// Address: 1800461b0   Size: 52 bytes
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
// ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::Insert
// Address: 18004652c   Size: 199 bytes
// Mangled: ?Insert@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QEAAHHPEBG@Z
// ==========================================================================
/* public: int __cdecl ATL::CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL::ChTraitsCRT<unsigned short> > >::Insert(int,unsigned short const * __ptr64) __ptr64 */

int __thiscall
ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
Insert(CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
       *this,int param_1,ushort *param_2)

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
  
  lVar7 = *(longlong *)this;
  iVar5 = 0;
  if (-1 < param_1) {
    iVar5 = param_1;
  }
  iVar1 = *(int *)(lVar7 + -0x10);
  iVar6 = iVar1;
  if (iVar5 <= iVar1) {
    iVar6 = iVar5;
  }
  iVar3 = ChTraitsCRT<unsigned_short>::SafeStringLen(param_2);
  iVar5 = iVar1;
  if (0 < iVar3) {
    iVar5 = iVar1 + iVar3;
    if ((int)(1U - *(int *)(lVar7 + -8) | *(int *)(lVar7 + -0xc) - iVar5) < 0) {
      CSimpleStringT<unsigned_short,0>::PrepareWrite2
                ((CSimpleStringT<unsigned_short,0> *)this,iVar5);
    }
    _Var2 = (longlong)((iVar1 - iVar6) + 1) * 2;
    _Dst = (void *)(*(longlong *)this + (longlong)iVar6 * 2);
    Checked::memmove_s((void *)(*(longlong *)this + ((longlong)iVar6 + (longlong)iVar3) * 2),_Var2,
                       _Dst,_Var2);
    _DstSize = (longlong)iVar3 * 2;
    eVar4 = memcpy_s(_Dst,_DstSize,param_2,_DstSize);
    AtlCrtErrorCheck(eVar4);
    CSimpleStringT<unsigned_short,0>::SetLength((CSimpleStringT<unsigned_short,0> *)this,iVar5);
  }
  return iVar5;
}

// ==========================================================================
// ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::TrimRight
// Address: 180061f8c   Size: 94 bytes
// Mangled: ?TrimRight@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QEAAAEAV12@G@Z
// ==========================================================================
/* public: class ATL::CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL::ChTraitsCRT<unsigned short> > > & __ptr64 __cdecl ATL::CStringT<unsigned short,class
   StrTraitBase<unsigned short,class ATL::ChTraitsCRT<unsigned short> > >::TrimRight(unsigned short)
   __ptr64 */

CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
* __thiscall
ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
TrimRight(CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
          *this,ushort param_1)

{
  ushort uVar1;
  ushort *puVar2;
  ushort *puVar3;
  ushort *puVar4;
  
  puVar4 = *(ushort **)this;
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
      CSimpleStringT<unsigned_short,0>::Truncate
                ((CSimpleStringT<unsigned_short,0> *)this,
                 (int)((longlong)puVar3 - *(longlong *)this >> 1));
    }
  }
  return (CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
          *)this;
}

// ==========================================================================
// ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::Find
// Address: 180066f00   Size: 57 bytes
// Mangled: ?Find@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QEBAHPEBGH@Z
// ==========================================================================
/* public: int __cdecl ATL::CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL::ChTraitsCRT<unsigned short> > >::Find(unsigned short const * __ptr64,int)const __ptr64 */

int __thiscall
ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::Find
          (CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
           *this,ushort *param_1,int param_2)

{
  wchar_t *pwVar1;
  
  if (((param_1 == (ushort *)0x0) || (*(int *)(*(wchar_t **)this + -8) < 0)) ||
     (pwVar1 = wcsstr(*(wchar_t **)this,(wchar_t *)param_1), pwVar1 == (wchar_t *)0x0)) {
    return -1;
  }
  return (int)((longlong)pwVar1 - *(longlong *)this >> 1);
}

// ==========================================================================
// ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::TrimLeft
// Address: 180076f58   Size: 143 bytes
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

