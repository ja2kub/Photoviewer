// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>::InitHashTable
// Address: 100284e5   Size: 86 bytes
// Mangled: ?InitHashTable@?$CAtlMap@KKV?$CElementTraits@K@ATL@@V12@@ATL@@QAE_NI_N@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: bool __thiscall ATL::CAtlMap<unsigned long,unsigned long,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<unsigned long>
   >::InitHashTable(unsigned int,bool) */

bool __thiscall
ATL::
CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
::InitHashTable(CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
                *this,uint param_1,bool param_2)

{
  bool bVar1;
  void *pvVar2;
  
  if (*(int *)this->pad_0x0 != 0) {
    BasePrivate::Delete(*(void **)this->pad_0x0);
    *(undefined4 *)this->pad_0x0 = 0;
  }
  if (param_2) {
    if (param_1 < 0x40000000) {
      pvVar2 = BasePrivate::New(-(uint)((int)((ulonglong)param_1 * 4 >> 0x20) != 0) |
                                (uint)((ulonglong)param_1 * 4),true);
      *(void **)this->pad_0x0 = pvVar2;
      bVar1 = FUN_10028547();
      return bVar1;
    }
    bVar1 = false;
  }
  else {
    *(uint *)&this->field_0x8 = param_1;
    CAtlMap<IUnknown_const*,ATL::CComQIPtr<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,ATL::CElementTraits<IUnknown_const*>,ATL::CComQIPtrElementTraits<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>_>
    ::UpdateRehashThresholds
              ((CAtlMap<IUnknown_const*,ATL::CComQIPtr<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,ATL::CElementTraits<IUnknown_const*>,ATL::CComQIPtrElementTraits<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>_>
                *)this);
    bVar1 = true;
  }
  return bVar1;
}

// ==========================================================================
// ATL::CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>::PickSize
// Address: 10028581   Size: 81 bytes
// Mangled: ?PickSize@?$CAtlMap@KKV?$CElementTraits@K@ATL@@V12@@ATL@@ABEII@Z
// ==========================================================================
/* private: unsigned int __thiscall ATL::CAtlMap<unsigned long,unsigned long,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<unsigned long> >::PickSize(unsigned
   int)const  */

uint __thiscall
ATL::
CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
::PickSize(CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
           *this,uint param_1)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  longlong lVar4;
  
  lVar4 = __dtol3();
  puVar1 = (uint *)lVar4;
  iVar2 = 0;
  if ((uint *)0x11 < puVar1) {
    do {
      iVar2 = iVar2 + 1;
    } while ((&`private:_unsigned_int___thiscall_ATL::CAtlMap<IUnknown_const*,ATL::CComQIPtr<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,ATL::CElementTraits<IUnknown_const*>,ATL::CComQIPtrElementTraits<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>_>::PickSize(unsigned_int)const_'
               ::__l2::s_anPrimes)[iVar2] < puVar1);
  }
  puVar3 = (&`private:_unsigned_int___thiscall_ATL::CAtlMap<IUnknown_const*,ATL::CComQIPtr<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,ATL::CElementTraits<IUnknown_const*>,ATL::CComQIPtrElementTraits<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>_>::PickSize(unsigned_int)const_'
             ::__l2::s_anPrimes)[iVar2];
  if ((&`private:_unsigned_int___thiscall_ATL::CAtlMap<IUnknown_const*,ATL::CComQIPtr<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,ATL::CElementTraits<IUnknown_const*>,ATL::CComQIPtrElementTraits<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>_>::PickSize(unsigned_int)const_'
        ::__l2::s_anPrimes)[iVar2] == (uint *)0xffffffff) {
    puVar3 = puVar1;
  }
  return (uint)puVar3;
}

// ==========================================================================
// ATL::CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>::NewNode
// Address: 10061a87   Size: 165 bytes
// Mangled: ?NewNode@?$CAtlMap@KKV?$CElementTraits@K@ATL@@V12@@ATL@@AAEPAVCNode@12@KII@Z
// ==========================================================================
/* private: class ATL::CAtlMap<unsigned long,unsigned long,class ATL::CElementTraits<unsigned
   long>,class ATL::CElementTraits<unsigned long> >::CNode * __thiscall ATL::CAtlMap<unsigned
   long,unsigned long,class ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<unsigned
   long> >::NewNode(unsigned long,unsigned int,unsigned int) */

CNode * __thiscall
ATL::
CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
::NewNode(CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
          *this,ulong param_1,uint param_2,uint param_3)

{
  CNode *pCVar1;
  CAtlPlex *pCVar2;
  uint uVar3;
  int iVar4;
  CAtlPlex *extraout_EDX;
  uint unaff_ESI;
  uint unaff_EDI;
  long lVar5;
  
  if (*(int *)((int)&this->field_0x28 + 4) != 0) goto LAB_10061ad4;
  pCVar2 = CAtlPlex::Create((CAtlPlex **)0x10,unaff_EDI,unaff_ESI);
  if (pCVar2 != (CAtlPlex *)0x0) goto LAB_10061ab4;
  lVar5 = -0x7ff8fff2;
  while( true ) {
    ATL::BaseAtlThrow(lVar5);
    pCVar2 = extraout_EDX;
LAB_10061ab4:
    iVar4 = *(int *)((int)&this->field_0x20 + 4);
    pCVar2 = pCVar2 + iVar4 * 0x10 + -0xc;
    while (iVar4 = iVar4 + -1, -1 < iVar4) {
      *(undefined4 *)(pCVar2 + 8) = *(undefined4 *)((int)&this->field_0x28 + 4);
      *(CAtlPlex **)((int)&this->field_0x28 + 4) = pCVar2;
      pCVar2 = pCVar2 + -0x10;
    }
LAB_10061ad4:
    pCVar1 = *(CNode **)((int)&this->field_0x28 + 4);
    if (pCVar1 != (CNode *)0x0) break;
    lVar5 = -0x7fffbffb;
  }
  *(undefined4 *)((int)&this->field_0x28 + 4) = *(undefined4 *)(pCVar1 + 8);
  *(ulong *)pCVar1 = param_1;
  *(uint *)(pCVar1 + 0xc) = param_3;
  iVar4 = *(int *)this->pad_0x0;
  *(int *)(this->pad_0x0 + 4) = *(int *)(this->pad_0x0 + 4) + 1;
  *(undefined4 *)(pCVar1 + 8) = *(undefined4 *)(iVar4 + param_2 * 4);
  *(CNode **)(*(int *)this->pad_0x0 + param_2 * 4) = pCVar1;
  if ((*(uint *)&this->field_0x18 < *(uint *)(this->pad_0x0 + 4)) &&
     (*(int *)&this->field_0x20 == 0)) {
    uVar3 = PickSize(this,*(uint *)(this->pad_0x0 + 4));
    CAtlMap<unsigned_int,ModularWindowCommand,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<ModularWindowCommand>_>
    ::Rehash((CAtlMap<unsigned_int,ModularWindowCommand,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<ModularWindowCommand>_>
              *)this,uVar3);
  }
  return pCVar1;
}

// ==========================================================================
// ATL::CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>::operator[]
// Address: 100666b4   Size: 90 bytes
// Mangled: ??A?$CAtlMap@KKV?$CElementTraits@K@ATL@@V12@@ATL@@QAEAAKK@Z
// ==========================================================================
/* public: unsigned long & __thiscall ATL::CAtlMap<unsigned long,unsigned long,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<unsigned long>
   >::operator[](unsigned long) */

ulong * __thiscall
ATL::
CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
::operator[](CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
             *this,ulong param_1)

{
  bool bVar1;
  CNode *pCVar2;
  CNode *local_10;
  uint local_c;
  uint local_8;
  
  pCVar2 = GetNode(this,param_1,&local_c,&local_8,&local_10);
  if (pCVar2 == (CNode *)0x0) {
    if (*(int *)this->pad_0x0 == 0) {
      bVar1 = InitHashTable(this,*(uint *)&this->field_0x8,true);
      if (!bVar1) {
        ATL::BaseAtlThrow(-0x7ff8fff2);
      }
    }
    pCVar2 = NewNode(this,param_1,local_c,local_8);
  }
  return (ulong *)(pCVar2 + 4);
}

// ==========================================================================
// ATL::CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>::RemoveAll
// Address: 10066714   Size: 158 bytes
// Mangled: ?RemoveAll@?$CAtlMap@KKV?$CElementTraits@K@ATL@@V12@@ATL@@QAEXXZ
// ==========================================================================
/* public: void __thiscall ATL::CAtlMap<unsigned long,unsigned long,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<unsigned long> >::RemoveAll(void) */

void __thiscall
ATL::
CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
::RemoveAll(CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
            *this)

{
  CNode *pCVar1;
  CAtlPlex *this_00;
  bool bVar2;
  CNode *pCVar3;
  uint uVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c1de;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(int *)&this->field_0x20 = *(int *)&this->field_0x20 + 1;
  if ((*(int *)this->pad_0x0 != 0) && (uVar4 = 0, *(int *)&this->field_0x8 != 0)) {
    do {
      pCVar3 = *(CNode **)(*(int *)this->pad_0x0 + uVar4 * 4);
      while (pCVar3 != (CNode *)0x0) {
        pCVar1 = *(CNode **)(pCVar3 + 8);
        CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
        ::FreeNode((CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
                    *)this,pCVar3);
        pCVar3 = pCVar1;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)&this->field_0x8);
  }
  bVar2 = false;
  BasePrivate::Delete(*(void **)this->pad_0x0);
  *(undefined4 *)this->pad_0x0 = 0;
  *(undefined4 *)(this->pad_0x0 + 4) = 0;
  if (*(int *)&this->field_0x20 == 0) {
    uVar4 = PickSize(this,0);
    InitHashTable(this,uVar4,bVar2);
  }
  this_00 = *(CAtlPlex **)&this->field_0x28;
  *(undefined4 *)((int)&this->field_0x28 + 4) = 0;
  if (this_00 != (CAtlPlex *)0x0) {
    CAtlPlex::FreeDataChain(this_00);
    *(undefined4 *)&this->field_0x28 = 0;
  }
  *(int *)&this->field_0x20 = *(int *)&this->field_0x20 + -1;
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ATL::CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>::GetNode
// Address: 100667bd   Size: 75 bytes
// Mangled: ?GetNode@?$CAtlMap@KKV?$CElementTraits@K@ATL@@V12@@ATL@@ABEPAVCNode@12@KAAI0AAPAV312@@Z
// ==========================================================================
/* private: class ATL::CAtlMap<unsigned long,unsigned long,class ATL::CElementTraits<unsigned
   long>,class ATL::CElementTraits<unsigned long> >::CNode * __thiscall ATL::CAtlMap<unsigned
   long,unsigned long,class ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<unsigned
   long> >::GetNode(unsigned long,unsigned int &,unsigned int &,class ATL::CAtlMap<unsigned
   long,unsigned long,class ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<unsigned
   long> >::CNode * &)const  */

CNode * __thiscall
ATL::
CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
::GetNode(CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
          *this,ulong param_1,uint *param_2,uint *param_3,CNode **param_4)

{
  CNode *pCVar1;
  CNode *pCVar2;
  CNode *pCVar3;
  uint uVar4;
  
  *param_3 = param_1;
  uVar4 = param_1 % *(uint *)&this->field_0x8;
  *param_2 = uVar4;
  if (*(int *)this->pad_0x0 != 0) {
    pCVar1 = *(CNode **)(*(int *)this->pad_0x0 + uVar4 * 4);
    *param_4 = (CNode *)0x0;
    pCVar3 = (CNode *)0x0;
    while (pCVar2 = pCVar1, pCVar2 != (CNode *)0x0) {
      if ((*(ulong *)(pCVar2 + 0xc) == param_1) && (*(ulong *)pCVar2 == param_1)) {
        *param_4 = pCVar3;
        return pCVar2;
      }
      pCVar3 = pCVar2;
      pCVar1 = *(CNode **)(pCVar2 + 8);
    }
  }
  return (CNode *)0x0;
}

