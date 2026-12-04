// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
#include "../../types.h"

// ==========================================================================
// ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::Format
// Address: 10014b83   Size: 81 bytes
// Mangled: ?Format@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QAAXIZZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: void __cdecl ATL::CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL::ChTraitsCRT<unsigned short> > >::Format(unsigned int,...) */

void __thiscall
ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
Format(CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
       *this,uint param_1,...)

{
  IAtlStringMgr *pIVar1;
  uint in_stack_00000008;
  char cStack0000000c;
  ushort *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  local_8 = 0x10014b8f;
  pIVar1 = GetManager((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                       *)param_1);
  local_8 = 0;
  CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)local_14,pIVar1);
  local_8 = 1;
  LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
               *)local_14,in_stack_00000008);
  FormatV((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
           *)param_1,local_14[0],&cStack0000000c);
  CStringData::Release((CStringData *)(local_14[0] + -8));
  return;
}

// ==========================================================================
// ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
// Address: 10014c94   Size: 83 bytes
// Mangled: ??0?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QAE@PBGPAUIAtlStringMgr@1@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: __thiscall ATL::CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL::ChTraitsCRT<unsigned short> > >::CStringT<unsigned short,class StrTraitBase<unsigned
   short,class ATL::ChTraitsCRT<unsigned short> > >(unsigned short const *,struct ATL::IAtlStringMgr
   *) */

CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_> *
__thiscall
ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
          (CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
           *this,ushort *param_1,IAtlStringMgr *param_2)

{
  int iVar1;
  ushort *in_stack_ffffffdc;
  
  CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)this,param_2);
  if ((param_1 == (ushort *)0x0) || (((uint)param_1 & 0xffff0000) != 0)) {
    iVar1 = CSimpleStringT<unsigned_short,0>::StringLength(in_stack_ffffffdc);
    CSimpleStringT<unsigned_short,0>::SetString
              ((CSimpleStringT<unsigned_short,0> *)this,param_1,iVar1);
  }
  else {
    LoadStringW(this,(uint)param_1 & 0xffff);
  }
  return this;
}

// ==========================================================================
// ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::GetManager
// Address: 10014ced   Size: 112 bytes
// Mangled: ?GetManager@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QBEPAUIAtlStringMgr@2@XZ
// ==========================================================================
/* public: struct ATL::IAtlStringMgr * __thiscall ATL::CStringT<unsigned short,class
   StrTraitBase<unsigned short,class ATL::ChTraitsCRT<unsigned short> > >::GetManager(void)const  */

IAtlStringMgr * __thiscall
ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
GetManager(CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
           *this)

{
  code *pcVar1;
  ItemData *pIVar2;
  IAtlStringMgr *pIVar3;
  CAtlStringMgr *pCVar4;
  uint unaff_EDI;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1008cb89;
  local_10 = ExceptionList;
  pIVar2 = (ItemData *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  if (*(int **)(*(int *)this + -0x10) != (int *)0x0) {
    pcVar1 = *(code **)(**(int **)(*(int *)this + -0x10) + 0x10);
    CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar2,unaff_EDI);
    pIVar3 = (IAtlStringMgr *)(*pcVar1)();
    if (pIVar3 != (IAtlStringMgr *)0x0) {
      ExceptionList = local_10;
      return pIVar3;
    }
  }
  local_8 = 0;
  pCVar4 = Base::String::GetBaseStringManager();
  pcVar1 = pCVar4->vftable->Clone;
  CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(pIVar2,unaff_EDI);
  pIVar3 = (IAtlStringMgr *)(*pcVar1)();
  ExceptionList = local_10;
  return pIVar3;
}

// ==========================================================================
// ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::FormatV
// Address: 10014d68   Size: 135 bytes
// Mangled: ?FormatV@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QAEXPBGPAD@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: void __thiscall ATL::CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL::ChTraitsCRT<unsigned short> > >::FormatV(unsigned short const *,char *) */

void __thiscall
ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
FormatV(CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
        *this,ushort *param_1,char *param_2)

{
  int iVar1;
  IAtlStringMgr *pIVar2;
  wchar_t *_Dst;
  long lVar3;
  wchar_t *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  local_8 = 0x10014d74;
  if (param_1 != (ushort *)0x0) goto LAB_10014d87;
  lVar3 = -0x7ff8ffa9;
  while( true ) {
    ATL::BaseAtlThrow(lVar3);
LAB_10014d87:
    iVar1 = __vscwprintf((wchar_t *)param_1,param_2);
    if (iVar1 != -1) break;
    lVar3 = -0x7ff8fff2;
  }
  pIVar2 = GetManager(this);
  CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
            ((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
              *)local_14,param_1,pIVar2);
  local_8 = 0;
  _Dst = (wchar_t *)
         CSimpleStringT<unsigned_short,0>::GetBuffer((CSimpleStringT<unsigned_short,0> *)this,iVar1)
  ;
  _vswprintf_s(_Dst,iVar1 + 1,local_14[0],param_2);
  CSimpleStringT<unsigned_short,0>::SetLength((CSimpleStringT<unsigned_short,0> *)this,iVar1);
  CStringData::Release((CStringData *)(local_14[0] + -8));
  return;
}

// ==========================================================================
// ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::LoadStringW
// Address: 10014f21   Size: 94 bytes
// Mangled: ?LoadStringW@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QAEHPAUHINSTANCE__@@I@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: int __thiscall ATL::CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL::ChTraitsCRT<unsigned short> > >::LoadStringW(struct HINSTANCE__ *,unsigned int) */

int __thiscall
ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
LoadStringW(CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
            *this,HINSTANCE__ *param_1,uint param_2)

{
  ushort uVar1;
  ATLSTRINGRESOURCEIMAGE *pAVar2;
  HINSTANCE__ *in_stack_ffffffe0;
  uint in_stack_ffffffe4;
  
  pAVar2 = AtlGetStringResourceImage(in_stack_ffffffe0,in_stack_ffffffe4);
  if (pAVar2 != (ATLSTRINGRESOURCEIMAGE *)0x0) {
    uVar1 = *(ushort *)pAVar2;
    CSimpleStringT<unsigned_short,0>::GetBuffer
              ((CSimpleStringT<unsigned_short,0> *)this,(uint)uVar1);
    __o_wmemcpy_s();
    AtlCrtErrorCheck((int)in_stack_ffffffe0);
    CSimpleStringT<unsigned_short,0>::SetLength
              ((CSimpleStringT<unsigned_short,0> *)this,(uint)uVar1);
  }
  return (uint)(pAVar2 != (ATLSTRINGRESOURCEIMAGE *)0x0);
}

// ==========================================================================
// ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::LoadStringW
// Address: 10014f8a   Size: 117 bytes
// Mangled: ?LoadStringW@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QAEHI@Z
// ==========================================================================
/* public: int __thiscall ATL::CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL::ChTraitsCRT<unsigned short> > >::LoadStringW(unsigned int) */

int __thiscall
ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
LoadStringW(CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
            *this,uint param_1)

{
  HINSTANCE__ *hModule;
  HRSRC pHVar1;
  ATLSTRINGRESOURCEIMAGE *pAVar2;
  int iVar3;
  CAtlBaseModule *extraout_ECX;
  CAtlBaseModule *extraout_ECX_00;
  CAtlBaseModule *this_00;
  uint unaff_ESI;
  HRSRC__ *unaff_EDI;
  
  hModule = CAtlBaseModule::GetHInstanceAt((CAtlBaseModule *)this,0);
  if (hModule != (HINSTANCE__ *)0x0) {
    iVar3 = 1;
    do {
      pHVar1 = FindResourceExW(hModule,(LPCWSTR)0x6,(LPCWSTR)((param_1 >> 4) + 1 & 0xffff),0);
      this_00 = extraout_ECX;
      if ((pHVar1 != (HRSRC)0x0) &&
         (pAVar2 = _AtlGetStringResourceImage((HINSTANCE__ *)param_1,unaff_EDI,unaff_ESI),
         this_00 = extraout_ECX_00, pAVar2 != (ATLSTRINGRESOURCEIMAGE *)0x0)) {
        if (hModule == (HMODULE)0x0) {
          return 0;
        }
        iVar3 = LoadStringW(this,hModule,param_1);
        return iVar3;
      }
      hModule = CAtlBaseModule::GetHInstanceAt(this_00,iVar3);
      iVar3 = iVar3 + 1;
    } while (hModule != (HINSTANCE__ *)0x0);
  }
  return 0;
}

// ==========================================================================
// ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::Trim
// Address: 10019a98   Size: 167 bytes
// Mangled: ?Trim@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QAEAAV12@XZ
// ==========================================================================
/* public: class ATL::CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL::ChTraitsCRT<unsigned short> > > & __thiscall ATL::CStringT<unsigned short,class
   StrTraitBase<unsigned short,class ATL::ChTraitsCRT<unsigned short> > >::Trim(void) */

CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
* __thiscall
ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::Trim
          (CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
           *this)

{
  short sVar1;
  undefined2 *puVar2;
  int iVar3;
  ushort *puVar4;
  short *psVar5;
  undefined2 *puVar6;
  uint unaff_ESI;
  short *psVar7;
  short *psVar8;
  int iVar9;
  void *unaff_EDI;
  
  psVar7 = (short *)0x0;
  psVar5 = *(short **)this;
  sVar1 = *psVar5;
  if (sVar1 != 0) {
    do {
      iVar3 = o_iswspace(sVar1);
      if (iVar3 == 0) {
        psVar8 = (short *)0x0;
      }
      else {
        psVar8 = psVar5;
        if (psVar7 != (short *)0x0) {
          psVar8 = psVar7;
        }
      }
      psVar5 = psVar5 + 1;
      sVar1 = *psVar5;
      psVar7 = psVar8;
    } while (sVar1 != 0);
    if (psVar8 != (short *)0x0) {
      iVar3 = (int)psVar8 - *(int *)this >> 1;
      CSimpleStringT<unsigned_short,0>::GetBuffer((CSimpleStringT<unsigned_short,0> *)this,iVar3);
      CSimpleStringT<unsigned_short,0>::SetLength((CSimpleStringT<unsigned_short,0> *)this,iVar3);
    }
  }
  puVar6 = *(undefined2 **)this;
  while (iVar3 = o_iswspace(*puVar6), iVar3 != 0) {
    puVar6 = puVar6 + 1;
  }
  puVar2 = *(undefined2 **)this;
  if (puVar6 != puVar2) {
    iVar3 = (int)puVar6 - (int)puVar2 >> 1;
    puVar4 = CSimpleStringT<unsigned_short,0>::GetBuffer
                       ((CSimpleStringT<unsigned_short,0> *)this,*(int *)(puVar2 + -6));
    iVar9 = *(int *)(*(int *)this + -0xc) - iVar3;
    Checked::memmove_s(puVar4 + iVar3,iVar9 * 2 + 2,unaff_EDI,unaff_ESI);
    CSimpleStringT<unsigned_short,0>::SetLength((CSimpleStringT<unsigned_short,0> *)this,iVar9);
  }
  return (CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
          *)this;
}

// ==========================================================================
// ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::FormatMessageW
// Address: 10019bf9   Size: 108 bytes
// Mangled: ?FormatMessageW@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QAAXIZZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: void __cdecl ATL::CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL::ChTraitsCRT<unsigned short> > >::FormatMessageW(unsigned int,...) */

void __thiscall
ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
FormatMessageW(CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
               *this,uint param_1,...)

{
  IAtlStringMgr *pIVar1;
  uint in_stack_00000008;
  char cStack0000000c;
  char *local_18;
  ushort *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xc;
  local_8 = 0x10019c05;
  pIVar1 = GetManager((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                       *)param_1);
  local_8 = 0;
  CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)local_14,pIVar1);
  local_8 = 1;
  LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
               *)local_14,in_stack_00000008);
  if (*(int *)(local_14[0] + -6) == 0) {
    ATL::BaseAtlThrow(-0x7ff8ffa9);
  }
  local_18 = &cStack0000000c;
  FormatMessageV((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                  *)param_1,local_14[0],&local_18);
  local_18 = (char *)0x0;
  CStringData::Release((CStringData *)(local_14[0] + -8));
  return;
}

// ==========================================================================
// ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::FormatMessageV
// Address: 1001a270   Size: 91 bytes
// Mangled: ?FormatMessageV@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QAEXPBGPAPAD@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: void __thiscall ATL::CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL::ChTraitsCRT<unsigned short> > >::FormatMessageV(unsigned short const *,char * *) */

void __thiscall
ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
FormatMessageV(CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
               *this,ushort *param_1,char **param_2)

{
  DWORD DVar1;
  int iVar2;
  ushort *in_stack_ffffffdc;
  ushort *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  local_14[0] = (ushort *)0x0;
  local_8 = 0;
  DVar1 = ::FormatMessageW(0x500,param_1,0,0,(LPWSTR)local_14,0,param_2);
  if (DVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    CSimpleStringT<unsigned_short,0>::ThrowMemoryException();
  }
  iVar2 = CSimpleStringT<unsigned_short,0>::StringLength(in_stack_ffffffdc);
  CSimpleStringT<unsigned_short,0>::SetString
            ((CSimpleStringT<unsigned_short,0> *)this,local_14[0],iVar2);
  LocalFree(local_14[0]);
  return;
}

// ==========================================================================
// ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::Compare
// Address: 1001de6b   Size: 34 bytes
// Mangled: ?Compare@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QBEHPBG@Z
// ==========================================================================
/* public: int __thiscall ATL::CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL::ChTraitsCRT<unsigned short> > >::Compare(unsigned short const *)const  */

int __thiscall
ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
Compare(CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
        *this,ushort *param_1)

{
  int iVar1;
  ushort *unaff_EBP;
  ushort *unaff_retaddr;
  
  if (param_1 == (ushort *)0x0) {
    ATL::BaseAtlThrow(-0x7fffbffb);
  }
  iVar1 = ChTraitsCRT<unsigned_short>::StringCompare(unaff_EBP,unaff_retaddr);
  return iVar1;
}

// ==========================================================================
// ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::Format
// Address: 1001de93   Size: 22 bytes
// Mangled: ?Format@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QAAXPBGZZ
// ==========================================================================
/* public: void __cdecl ATL::CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL::ChTraitsCRT<unsigned short> > >::Format(unsigned short const *,...) */

void __thiscall
ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
Format(CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
       *this,ushort *param_1,...)

{
  ushort *in_stack_00000008;
  char cStack0000000c;
  
  FormatV((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
           *)param_1,in_stack_00000008,&cStack0000000c);
  return;
}

// ==========================================================================
// ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::Delete
// Address: 1001e828   Size: 161 bytes
// Mangled: ?Delete@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QAEHHH@Z
// ==========================================================================
/* public: int __thiscall ATL::CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL::ChTraitsCRT<unsigned short> > >::Delete(int,int) */

int __thiscall
ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
Delete(CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
       *this,int param_1,int param_2)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  uint unaff_ESI;
  int iVar4;
  void *unaff_EDI;
  
  iVar3 = 0;
  if (-1 < param_1) {
    iVar3 = param_1;
  }
  iVar4 = 0;
  if (-1 < param_2) {
    iVar4 = param_2;
  }
  iVar1 = *(int *)(*(int *)this + -0xc);
  if (0x7fffffff - iVar4 < iVar3) {
    ATL::BaseAtlThrow(-0x7ff8ffa9);
    pcVar2 = (code *)swi(3);
    iVar3 = (*pcVar2)();
    return iVar3;
  }
  if (iVar1 < iVar4 + iVar3) {
    iVar4 = iVar1 - iVar3;
  }
  if (0 < iVar4) {
    if (1 < *(int *)(*(int *)this + -4)) {
      CSimpleStringT<unsigned_short,0>::Fork((CSimpleStringT<unsigned_short,0> *)this,iVar1);
    }
    Checked::memmove_s((void *)(*(int *)this + (iVar3 + iVar4) * 2),
                       ((iVar1 - iVar3) - iVar4) * 2 + 2,unaff_EDI,unaff_ESI);
    CSimpleStringT<unsigned_short,0>::SetLength
              ((CSimpleStringT<unsigned_short,0> *)this,iVar1 - iVar4);
  }
  return *(int *)(*(int *)this + -0xc);
}

// ==========================================================================
// ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::Tokenize
// Address: 1003eb0d   Size: 194 bytes
// Mangled: ?Tokenize@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QBE?AV12@PBGAAH@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: class ATL::CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL::ChTraitsCRT<unsigned short> > > __thiscall ATL::CStringT<unsigned short,class
   StrTraitBase<unsigned short,class ATL::ChTraitsCRT<unsigned short> > >::Tokenize(unsigned short
   const *,int &)const  */

ushort * __thiscall
ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
Tokenize(CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
         *this,ushort *param_1,int *param_2)

{
  wchar_t *_Str;
  wchar_t *pwVar1;
  int iVar2;
  short sVar3;
  short extraout_AX;
  size_t sVar4;
  size_t sVar5;
  IAtlStringMgr *pIVar6;
  CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
  *extraout_ECX;
  CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_> *this_00;
  int extraout_EDX;
  int iVar7;
  int *in_stack_0000000c;
  
  sVar3 = 0;
  iVar7 = *in_stack_0000000c;
  this_00 = this;
  if (iVar7 < 0) {
    ATL::BaseAtlThrow(-0x7ff8ffa9);
    this_00 = extraout_ECX;
    iVar7 = extraout_EDX;
    sVar3 = extraout_AX;
  }
  if ((param_2 == (int *)0x0) || ((short)*param_2 == sVar3)) {
    if (iVar7 < *(int *)(*(int *)this + -0xc)) {
      pIVar6 = GetManager(this_00);
      CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                ((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                  *)param_1,(ushort *)(*(int *)this + *in_stack_0000000c * 2),pIVar6);
      return param_1;
    }
  }
  else {
    iVar2 = *(int *)this;
    _Str = (wchar_t *)(iVar2 + iVar7 * 2);
    pwVar1 = (wchar_t *)(iVar2 + *(int *)(iVar2 + -0xc) * 2);
    if (_Str < pwVar1) {
      sVar4 = wcsspn(_Str,(wchar_t *)param_2);
      if (_Str + sVar4 < pwVar1) {
        sVar5 = wcscspn(_Str + sVar4,(wchar_t *)param_2);
        iVar7 = *in_stack_0000000c;
        *in_stack_0000000c = iVar7 + sVar4 + 1 + sVar5;
        Mid(this,(int)param_1,iVar7 + sVar4);
        return param_1;
      }
    }
  }
  *in_stack_0000000c = -1;
  pIVar6 = GetManager(this);
  CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)param_1,pIVar6);
  return param_1;
}

// ==========================================================================
// ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::Mid
// Address: 1003ec0a   Size: 150 bytes
// Mangled: ?Mid@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QBE?AV12@HH@Z
// ==========================================================================
/* WARNING: Variable defined which should be unmapped: param_1 */
/* public: class ATL::CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL::ChTraitsCRT<unsigned short> > > __thiscall ATL::CStringT<unsigned short,class
   StrTraitBase<unsigned short,class ATL::ChTraitsCRT<unsigned short> > >::Mid(int,int)const  */

int __thiscall
ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::Mid
          (CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
           *this,int param_1,int param_2)

{
  int iVar1;
  code *pcVar2;
  CStringData *pCVar3;
  IAtlStringMgr *pIVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  CStringData *unaff_EDI;
  int in_stack_0000000c;
  
  iVar5 = 0;
  if (-1 < param_2) {
    iVar5 = param_2;
  }
  iVar7 = 0;
  if (-1 < in_stack_0000000c) {
    iVar7 = in_stack_0000000c;
  }
  if (0x7fffffff - iVar5 < iVar7) {
    ATL::BaseAtlThrow(-0x7ff8ffa9);
    pcVar2 = (code *)swi(3);
    iVar5 = (*pcVar2)();
    return iVar5;
  }
  iVar1 = *(int *)(*(int *)this + -0xc);
  iVar6 = iVar1 - iVar5;
  if (iVar7 + iVar5 <= iVar1) {
    iVar6 = iVar7;
  }
  iVar7 = 0;
  if (iVar5 <= iVar1) {
    iVar7 = iVar6;
  }
  if ((iVar5 == 0) && (iVar7 == iVar1)) {
    pCVar3 = CSimpleStringT<unsigned_short,0>::CloneData(unaff_EDI);
    *(CStringData **)param_1 = pCVar3 + 0x10;
  }
  else {
    pIVar4 = GetManager(this);
    CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
              ((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                *)param_1,(ushort *)(*(int *)this + iVar5 * 2),iVar7,pIVar4);
  }
  return param_1;
}

// ==========================================================================
// ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
// Address: 1003f440   Size: 119 bytes
// Mangled: ??0?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QAE@PBGHPAUIAtlStringMgr@1@@Z
// ==========================================================================
/* public: __thiscall ATL::CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL::ChTraitsCRT<unsigned short> > >::CStringT<unsigned short,class StrTraitBase<unsigned
   short,class ATL::ChTraitsCRT<unsigned short> > >(unsigned short const *,int,struct
   ATL::IAtlStringMgr *) */

CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_> *
__thiscall
ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
          (CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
           *this,ushort *param_1,int param_2,IAtlStringMgr *param_3)

{
  code *pcVar1;
  IAtlStringMgr *extraout_EAX;
  int iVar2;
  rsize_t unaff_ESI;
  void *_Src;
  long lVar3;
  
  if (param_3 != (IAtlStringMgr *)0x0) goto LAB_1003f45f;
  lVar3 = -0x7fffbffb;
  while( true ) {
    ATL::BaseAtlThrow(lVar3);
    param_3 = extraout_EAX;
LAB_1003f45f:
    if ((param_1 != (ushort *)0x0) || (param_2 == 0)) break;
    lVar3 = -0x7ff8ffa9;
  }
  _Src = (void *)0x2;
  pcVar1 = (code *)**(undefined4 **)param_3;
  CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors((ItemData *)param_2,2);
  iVar2 = (*pcVar1)();
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    CSimpleStringT<unsigned_short,0>::ThrowMemoryException();
  }
  *(int *)this = iVar2 + 0x10;
  CSimpleStringT<unsigned_short,0>::SetLength((CSimpleStringT<unsigned_short,0> *)this,param_2);
  memcpy_s(param_1,param_2 * 2,_Src,unaff_ESI);
  return this;
}

// ==========================================================================
// ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::Replace
// Address: 10042ab6   Size: 383 bytes
// Mangled: ?Replace@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QAEHPBG0@Z
// ==========================================================================
/* public: int __thiscall ATL::CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL::ChTraitsCRT<unsigned short> > >::Replace(unsigned short const *,unsigned short const *) */

int __thiscall
ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
Replace(CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
        *this,ushort *param_1,ushort *param_2)

{
  wchar_t *pwVar1;
  int iVar2;
  int iVar3;
  wchar_t *pwVar4;
  int iVar5;
  uint unaff_EBX;
  int iVar6;
  wchar_t *pwVar7;
  ushort *unaff_ESI;
  ushort *unaff_EDI;
  int iVar8;
  wchar_t *_Src;
  uint _MaxCount;
  int local_1c;
  int local_18;
  wchar_t *local_8;
  
  iVar2 = ChTraitsCRT<unsigned_short>::SafeStringLen(unaff_EDI);
  iVar6 = 0;
  if (iVar2 != 0) {
    iVar3 = ChTraitsCRT<unsigned_short>::SafeStringLen(unaff_ESI);
    pwVar7 = *(wchar_t **)this;
    iVar6 = 0;
    local_1c = 0;
    pwVar1 = pwVar7 + *(int *)(pwVar7 + -6);
    if (pwVar7 < pwVar1) {
      do {
        pwVar4 = wcsstr(pwVar7,(wchar_t *)param_1);
        if (pwVar4 != (wchar_t *)0x0) {
          do {
            pwVar7 = pwVar4 + iVar2;
            iVar6 = iVar6 + 1;
            pwVar4 = wcsstr(pwVar7,(wchar_t *)param_1);
          } while (pwVar4 != (wchar_t *)0x0);
          local_1c = iVar6;
        }
        iVar5 = ChTraitsCRT<unsigned_short>::SafeStringLen(unaff_ESI);
        pwVar7 = pwVar7 + iVar5 + 1;
      } while (pwVar7 < pwVar1);
      if (0 < iVar6) {
        iVar5 = *(int *)(*(int *)this + -0xc);
        iVar8 = (iVar3 - iVar2) * iVar6 + iVar5;
        iVar6 = iVar5;
        if (iVar5 < iVar8) {
          iVar6 = iVar8;
        }
        pwVar4 = (wchar_t *)
                 CSimpleStringT<unsigned_short,0>::GetBuffer
                           ((CSimpleStringT<unsigned_short,0> *)this,iVar6);
        pwVar1 = pwVar4 + iVar5;
        local_18 = iVar5;
        for (pwVar7 = pwVar4; pwVar7 < pwVar1; pwVar7 = pwVar7 + iVar6 + 1) {
          local_8 = wcsstr(pwVar7,(wchar_t *)param_1);
          if (local_8 != (wchar_t *)0x0) {
            do {
              pwVar7 = local_8 + iVar3;
              _Src = local_8 + iVar2;
              iVar6 = (iVar5 - ((int)local_8 - (int)pwVar4 >> 1)) - iVar2;
              _MaxCount = iVar6 * 2;
              Checked::memmove_s(_Src,_MaxCount,unaff_ESI,unaff_EBX);
              memcpy_s(param_2,iVar3 * 2,_Src,_MaxCount);
              AtlCrtErrorCheck((int)unaff_ESI);
              local_8[iVar6 + iVar3] = L'\0';
              iVar5 = local_18 + (iVar3 - iVar2);
              local_8 = wcsstr(pwVar7,(wchar_t *)param_1);
              local_18 = iVar5;
            } while (local_8 != (wchar_t *)0x0);
          }
          iVar6 = ChTraitsCRT<unsigned_short>::SafeStringLen(unaff_ESI);
        }
        CSimpleStringT<unsigned_short,0>::SetLength((CSimpleStringT<unsigned_short,0> *)this,iVar8);
        iVar6 = local_1c;
      }
    }
  }
  return iVar6;
}

// ==========================================================================
// ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::FormatMessageW
// Address: 1004945d   Size: 46 bytes
// Mangled: ?FormatMessageW@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QAAXPBGZZ
// ==========================================================================
/* public: void __cdecl ATL::CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL::ChTraitsCRT<unsigned short> > >::FormatMessageW(unsigned short const *,...) */

void __thiscall
ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
FormatMessageW(CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
               *this,ushort *param_1,...)

{
  ushort *in_stack_00000008;
  CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
  CStack0000000c;
  CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_> *local_8;
  
  if (in_stack_00000008 == (ushort *)0x0) {
    local_8 = this;
    ATL::BaseAtlThrow(-0x7ff8ffa9);
  }
  local_8 = &CStack0000000c;
  FormatMessageV((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                  *)param_1,in_stack_00000008,(char **)&local_8);
  return;
}

// ==========================================================================
// ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::Remove
// Address: 1004d08b   Size: 130 bytes
// Mangled: ?Remove@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QAEHG@Z
// ==========================================================================
/* public: int __thiscall ATL::CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL::ChTraitsCRT<unsigned short> > >::Remove(unsigned short) */

int __thiscall
ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
Remove(CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
       *this,ushort param_1)

{
  ushort *puVar1;
  ushort *puVar2;
  ushort uVar3;
  int iVar4;
  bool bVar5;
  ushort *puVar6;
  ushort *puVar7;
  ushort *puVar8;
  int iVar9;
  
  iVar4 = *(int *)(*(int *)this + -0xc);
  puVar6 = CSimpleStringT<unsigned_short,0>::GetBuffer
                     ((CSimpleStringT<unsigned_short,0> *)this,iVar4);
  puVar2 = puVar6 + iVar4;
  puVar8 = puVar6;
  if (puVar6 < puVar2) {
    puVar7 = puVar6;
    do {
      puVar8 = puVar7 + 1;
      if (*puVar7 != param_1) {
        puVar1 = puVar6 + 1;
        bVar5 = false;
        while ((puVar6 != puVar1 && (!bVar5))) {
          uVar3 = *puVar7;
          puVar7 = puVar7 + 1;
          *puVar6 = uVar3;
          puVar6 = puVar6 + 1;
          bVar5 = true;
        }
      }
      puVar7 = puVar8;
    } while (puVar8 < puVar2);
  }
  iVar9 = (int)puVar8 - (int)puVar6 >> 1;
  *puVar6 = 0;
  CSimpleStringT<unsigned_short,0>::SetLength
            ((CSimpleStringT<unsigned_short,0> *)this,iVar4 - iVar9);
  return iVar9;
}

// ==========================================================================
// ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::Find
// Address: 1004e280   Size: 46 bytes
// Mangled: ?Find@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QBEHGH@Z
// ==========================================================================
/* public: int __thiscall ATL::CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL::ChTraitsCRT<unsigned short> > >::Find(unsigned short,int)const  */

int __thiscall
ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::Find
          (CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
           *this,ushort param_1,int param_2)

{
  wchar_t *pwVar1;
  
  if ((*(int *)(*(wchar_t **)this + -6) < 1) ||
     (pwVar1 = wcschr(*(wchar_t **)this,param_1), pwVar1 == (wchar_t *)0x0)) {
    return -1;
  }
  return (int)pwVar1 - *(int *)this >> 1;
}

// ==========================================================================
// ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::Insert
// Address: 1004e2b4   Size: 140 bytes
// Mangled: ?Insert@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QAEHHPBG@Z
// ==========================================================================
/* public: int __thiscall ATL::CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL::ChTraitsCRT<unsigned short> > >::Insert(int,unsigned short const *) */

int __thiscall
ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
Insert(CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
       *this,int param_1,ushort *param_2)

{
  int iVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  uint unaff_ESI;
  ushort *unaff_EDI;
  int iVar5;
  uint _MaxCount;
  
  iVar5 = 0;
  if (-1 < param_1) {
    iVar5 = param_1;
  }
  iVar1 = *(int *)(*(int *)this + -0xc);
  iVar4 = iVar1;
  if (iVar5 <= iVar1) {
    iVar4 = iVar5;
  }
  iVar2 = ChTraitsCRT<unsigned_short>::SafeStringLen(unaff_EDI);
  iVar5 = iVar1;
  if (0 < iVar2) {
    iVar5 = iVar1 + iVar2;
    puVar3 = CSimpleStringT<unsigned_short,0>::GetBuffer
                       ((CSimpleStringT<unsigned_short,0> *)this,iVar5);
    puVar3 = puVar3 + iVar4;
    _MaxCount = (iVar1 - iVar4) * 2 + 2;
    Checked::memmove_s(puVar3,_MaxCount,unaff_EDI,unaff_ESI);
    memcpy_s(param_2,iVar2 * 2,puVar3,_MaxCount);
    AtlCrtErrorCheck((int)unaff_EDI);
    CSimpleStringT<unsigned_short,0>::SetLength((CSimpleStringT<unsigned_short,0> *)this,iVar5);
  }
  return iVar5;
}

// ==========================================================================
// ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::TrimRight
// Address: 10064338   Size: 87 bytes
// Mangled: ?TrimRight@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QAEAAV12@G@Z
// ==========================================================================
/* public: class ATL::CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL::ChTraitsCRT<unsigned short> > > & __thiscall ATL::CStringT<unsigned short,class
   StrTraitBase<unsigned short,class ATL::ChTraitsCRT<unsigned short> > >::TrimRight(unsigned short)
    */

CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
* __thiscall
ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
TrimRight(CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
          *this,ushort param_1)

{
  ushort *puVar1;
  ushort uVar2;
  ushort *puVar3;
  ushort *puVar4;
  int iVar5;
  
  puVar1 = *(ushort **)this;
  uVar2 = *puVar1;
  if (uVar2 != 0) {
    puVar3 = (ushort *)0x0;
    do {
      if (uVar2 == param_1) {
        puVar4 = puVar1;
        if (puVar3 != (ushort *)0x0) {
          puVar4 = puVar3;
        }
      }
      else {
        puVar4 = (ushort *)0x0;
      }
      puVar1 = puVar1 + 1;
      uVar2 = *puVar1;
      puVar3 = puVar4;
    } while (uVar2 != 0);
    if (puVar4 != (ushort *)0x0) {
      iVar5 = (int)puVar4 - *(int *)this >> 1;
      CSimpleStringT<unsigned_short,0>::GetBuffer((CSimpleStringT<unsigned_short,0> *)this,iVar5);
      CSimpleStringT<unsigned_short,0>::SetLength((CSimpleStringT<unsigned_short,0> *)this,iVar5);
    }
  }
  return (CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
          *)this;
}

// ==========================================================================
// ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::Trim
// Address: 10075473   Size: 95 bytes
// Mangled: ?Trim@?$CStringT@GV?$StrTraitBase@GV?$ChTraitsCRT@G@ATL@@@@@ATL@@QAEAAV12@G@Z
// ==========================================================================
/* public: class ATL::CStringT<unsigned short,class StrTraitBase<unsigned short,class
   ATL::ChTraitsCRT<unsigned short> > > & __thiscall ATL::CStringT<unsigned short,class
   StrTraitBase<unsigned short,class ATL::ChTraitsCRT<unsigned short> > >::Trim(unsigned short) */

CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
* __thiscall
ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::Trim
          (CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
           *this,ushort param_1)

{
  short *psVar1;
  CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
  *this_00;
  ushort *puVar2;
  uint unaff_ESI;
  int iVar3;
  void *unaff_EDI;
  short *psVar4;
  int iVar5;
  
  this_00 = TrimRight(this,0x20);
  psVar1 = *(short **)this_00;
  psVar4 = psVar1;
  if (*psVar1 == 0x20) {
    do {
      psVar4 = psVar4 + 1;
    } while (*psVar4 == 0x20);
    if (psVar4 != psVar1) {
      iVar5 = (int)psVar4 - (int)psVar1 >> 1;
      puVar2 = CSimpleStringT<unsigned_short,0>::GetBuffer
                         ((CSimpleStringT<unsigned_short,0> *)this_00,*(int *)(psVar1 + -6));
      iVar3 = *(int *)(*(int *)this_00 + -0xc) - iVar5;
      Checked::memmove_s(puVar2 + iVar5,iVar3 * 2 + 2,unaff_EDI,unaff_ESI);
      CSimpleStringT<unsigned_short,0>::SetLength((CSimpleStringT<unsigned_short,0> *)this_00,iVar3)
      ;
    }
  }
  return this_00;
}

