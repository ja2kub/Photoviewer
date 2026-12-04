// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
#include "../../types.h"

// ==========================================================================
// ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::CheckImplicitLoad
// Address: 180005600   Size: 38 bytes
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
// ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::LoadStringW
// Address: 180007634   Size: 166 bytes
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
// Address: 1800076e4   Size: 188 bytes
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
  if ((int)(*(int *)(*(longlong *)this + -0xc) - (uint)uVar1 | 1U - *(int *)(*(longlong *)this + -8)
           ) < 0) {
    CSimpleStringT<unsigned_short,0>::PrepareWrite2
              ((CSimpleStringT<unsigned_short,0> *)this,(uint)uVar1);
  }
  iVar2 = wmemcpy_s(*(undefined8 *)this,uVar1,pAVar4 + 2,*(undefined2 *)pAVar4);
  AtlCrtErrorCheck(iVar2);
  CSimpleStringT<unsigned_short,0>::SetLength((CSimpleStringT<unsigned_short,0> *)this,(uint)uVar1);
  return 1;
}

// ==========================================================================
// ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
// Address: 18001d750   Size: 37 bytes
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
// ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::GetManager
// Address: 180055d5c   Size: 69 bytes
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
// ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::Delete
// Address: 18006e544   Size: 167 bytes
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
  code *pcVar2;
  rsize_t _DstSize;
  errno_t eVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  if (-1 < param_2) {
    iVar4 = param_2;
  }
  iVar1 = *(int *)(*(longlong *)this + -0x10);
  if (0x7fffffff - iVar4 < 0) {
    ATL::BaseAtlThrow(-0x7ff8ffa9);
    pcVar2 = (code *)swi(3);
    iVar4 = (*pcVar2)();
    return iVar4;
  }
  iVar5 = iVar1;
  if (iVar4 <= iVar1) {
    iVar5 = iVar4;
  }
  if (0 < iVar5) {
    if (1 < *(int *)(*(longlong *)this + -8)) {
      CSimpleStringT<unsigned_short,0>::Fork((CSimpleStringT<unsigned_short,0> *)this,iVar1);
    }
    _DstSize = (longlong)((iVar1 - iVar5) + 1) * 2;
    eVar3 = memmove_s(*(void **)this,_DstSize,
                      (void *)((longlong)*(void **)this + (longlong)iVar5 * 2),_DstSize);
    AtlCrtErrorCheck(eVar3);
    CSimpleStringT<unsigned_short,0>::SetLength
              ((CSimpleStringT<unsigned_short,0> *)this,iVar1 - iVar5);
  }
  return *(int *)(*(longlong *)this + -0x10);
}

// ==========================================================================
// ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::Format
// Address: 18006f5bc   Size: 33 bytes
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
// Address: 18006f5e4   Size: 247 bytes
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
  bool bVar2;
  int iVar3;
  int iVar4;
  IAtlStringMgr *pIVar5;
  wchar_t *local_res10;
  
  if (param_1 == (ushort *)0x0) {
    ATL::BaseAtlThrow(-0x7ff8ffa9);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  iVar3 = _vscwprintf((wchar_t *)param_1,param_2);
  if (iVar3 == -1) {
    ATL::BaseAtlThrow(-0x7ff8fff2);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  pIVar5 = GetManager(this);
  CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)&local_res10,pIVar5);
  bVar2 = CheckImplicitLoad((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                             *)&local_res10,param_1);
  if (!bVar2) {
    iVar4 = CSimpleStringT<unsigned_short,0>::StringLength(param_1);
    CSimpleStringT<unsigned_short,0>::SetString
              ((CSimpleStringT<unsigned_short,0> *)&local_res10,param_1,iVar4);
  }
  if ((int)(*(int *)(*(longlong *)this + -0xc) - iVar3 | 1U - *(int *)(*(longlong *)this + -8)) < 0)
  {
    CSimpleStringT<unsigned_short,0>::PrepareWrite2((CSimpleStringT<unsigned_short,0> *)this,iVar3);
  }
  vswprintf_s(*(wchar_t **)this,(longlong)(iVar3 + 1),local_res10,param_2);
  CSimpleStringT<unsigned_short,0>::SetLength((CSimpleStringT<unsigned_short,0> *)this,iVar3);
  CStringData::Release((CStringData *)(local_res10 + -0xc));
  return;
}

// ==========================================================================
// ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::FindOneOf
// Address: 1800931d4   Size: 53 bytes
// Mangled: ?FindOneOf@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QEBAHPEBG@Z
// ==========================================================================
/* public: int __cdecl ATL::CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL::ChTraitsCRT<unsigned short> > >::FindOneOf(unsigned short const * __ptr64)const __ptr64 */

int __thiscall
ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
FindOneOf(CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
          *this,ushort *param_1)

{
  int iVar1;
  wchar_t *pwVar2;
  
  pwVar2 = wcspbrk(*(wchar_t **)this,L":\\");
  if (pwVar2 == (wchar_t *)0x0) {
    iVar1 = -1;
  }
  else {
    iVar1 = (int)((longlong)pwVar2 - *(longlong *)this >> 1);
  }
  return iVar1;
}

