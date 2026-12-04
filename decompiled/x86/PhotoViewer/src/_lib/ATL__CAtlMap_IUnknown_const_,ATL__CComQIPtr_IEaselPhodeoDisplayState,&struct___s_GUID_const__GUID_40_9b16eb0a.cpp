// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlMap<IUnknown_const*,ATL::CComQIPtr<IEaselPhodeoDisplayState,&struct::_s_GUID_const::GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,ATL::CElementTraits<IUnknown_const*>,ATL::CComQIPtrElementTraits<IEaselPhodeoDisplayState,&struct::_s_GUID_const::GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlMap<IUnknown_const*,ATL::CComQIPtr<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,ATL::CElementTraits<IUnknown_const*>,ATL::CComQIPtrElementTraits<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>_>::SetAt
// Address: 10025e1d   Size: 110 bytes
// Mangled: ?SetAt@?$CAtlMap@PBUIUnknown@@V?$CComQIPtr@VIEaselPhodeoDisplayState@@$1?_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444@@3U__s_GUID@@B@ATL@@V?$CElementTraits@PBUIUnknown@@@3@V?$CComQIPtrElementTraits@VIEaselPhodeoDisplayState@@$1?_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444@@3U__s_GUID@@B@3@@ATL@@QAEPAU__POSITION@@ABQBUIUnknown@@PAVIEaselPhodeoDisplayState@@@Z
// ==========================================================================
/* public: struct __POSITION * __thiscall ATL::CAtlMap<struct IUnknown const *,class
   ATL::CComQIPtr<class IEaselPhodeoDisplayState,&struct __s_GUID const
   _GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,class ATL::CElementTraits<struct IUnknown const
   *>,class ATL::CComQIPtrElementTraits<class IEaselPhodeoDisplayState,&struct __s_GUID const
   _GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444> >::SetAt(struct IUnknown const * const &,class
   IEaselPhodeoDisplayState *) */

__POSITION * __thiscall
ATL::
CAtlMap<IUnknown_const*,ATL::CComQIPtr<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,ATL::CElementTraits<IUnknown_const*>,ATL::CComQIPtrElementTraits<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>_>
::SetAt(CAtlMap<IUnknown_const*,ATL::CComQIPtr<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,ATL::CElementTraits<IUnknown_const*>,ATL::CComQIPtrElementTraits<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>_>
        *this,IUnknown **param_1,IEaselPhodeoDisplayState *param_2)

{
  bool bVar1;
  CNode *pCVar2;
  IUnknown *unaff_ESI;
  IUnknown **unaff_EDI;
  CNode *local_10;
  uint local_c;
  uint local_8;
  
  pCVar2 = GetNode(this,param_1,&local_c,&local_8,&local_10);
  if (pCVar2 == (CNode *)0x0) {
    if (*(int *)this->pad_0x0 == 0) {
      bVar1 = CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
              ::InitHashTable((CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
                               *)this,*(uint *)&this->field_0x8,true);
      if (!bVar1) {
        ATL::BaseAtlThrow(-0x7ff8fff2);
      }
    }
    pCVar2 = NewNode(this,param_1,local_c,local_8);
  }
  if (*(IEaselPhodeoDisplayState **)(pCVar2 + 4) != param_2) {
    AtlComPtrAssign(unaff_EDI,unaff_ESI);
  }
  return (__POSITION *)pCVar2;
}

// ==========================================================================
// ATL::CAtlMap<IUnknown_const*,ATL::CComQIPtr<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,ATL::CElementTraits<IUnknown_const*>,ATL::CComQIPtrElementTraits<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>_>::~CAtlMap<IUnknown_const*,ATL::CComQIPtr<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,ATL::CElementTraits<IUnknown_const*>,ATL::CComQIPtrElementTraits<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>_>
// Address: 10025e91   Size: 161 bytes
// Mangled: ??1?$CAtlMap@PBUIUnknown@@V?$CComQIPtr@VIEaselPhodeoDisplayState@@$1?_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444@@3U__s_GUID@@B@ATL@@V?$CElementTraits@PBUIUnknown@@@3@V?$CComQIPtrElementTraits@VIEaselPhodeoDisplayState@@$1?_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444@@3U__s_GUID@@B@3@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CAtlMap<struct IUnknown const *,class ATL::CComQIPtr<class
   IEaselPhodeoDisplayState,&struct __s_GUID const _GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,class
   ATL::CElementTraits<struct IUnknown const *>,class ATL::CComQIPtrElementTraits<class
   IEaselPhodeoDisplayState,&struct __s_GUID const _GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>
   >::~CAtlMap<struct IUnknown const *,class ATL::CComQIPtr<class IEaselPhodeoDisplayState,&struct
   __s_GUID const _GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,class ATL::CElementTraits<struct
   IUnknown const *>,class ATL::CComQIPtrElementTraits<class IEaselPhodeoDisplayState,&struct
   __s_GUID const _GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444> >(void) */

void __thiscall
ATL::
CAtlMap<IUnknown_const*,ATL::CComQIPtr<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,ATL::CElementTraits<IUnknown_const*>,ATL::CComQIPtrElementTraits<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>_>
::
~CAtlMap<IUnknown_const*,ATL::CComQIPtr<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,ATL::CElementTraits<IUnknown_const*>,ATL::CComQIPtrElementTraits<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>_>
          (CAtlMap<IUnknown_const*,ATL::CComQIPtr<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,ATL::CElementTraits<IUnknown_const*>,ATL::CComQIPtrElementTraits<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>_>
           *this)

{
  CNode *pCVar1;
  CAtlPlex *this_00;
  bool bVar2;
  CNode *pCVar3;
  uint uVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007cebc;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  *(int *)&this->field_0x20 = *(int *)&this->field_0x20 + 1;
  if ((*(int *)this->pad_0x0 != 0) && (uVar4 = 0, *(int *)&this->field_0x8 != 0)) {
    do {
      pCVar3 = *(CNode **)(*(int *)this->pad_0x0 + uVar4 * 4);
      while (pCVar3 != (CNode *)0x0) {
        pCVar1 = *(CNode **)(pCVar3 + 8);
        FreeNode(this,pCVar3);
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
    uVar4 = CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
            ::PickSize((CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
                        *)this,0);
    CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
    ::InitHashTable((CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
                     *)this,uVar4,bVar2);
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
// ATL::CAtlMap<IUnknown_const*,ATL::CComQIPtr<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,ATL::CElementTraits<IUnknown_const*>,ATL::CComQIPtrElementTraits<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>_>::GetNode
// Address: 100279e9   Size: 92 bytes
// Mangled: ?GetNode@?$CAtlMap@PBUIUnknown@@V?$CComQIPtr@VIEaselPhodeoDisplayState@@$1?_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444@@3U__s_GUID@@B@ATL@@V?$CElementTraits@PBUIUnknown@@@3@V?$CComQIPtrElementTraits@VIEaselPhodeoDisplayState@@$1?_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444@@3U__s_GUID@@B@3@@ATL@@ABEPAVCNode@12@ABQBUIUnknown@@AAI1AAPAV312@@Z
// ==========================================================================
/* private: class ATL::CAtlMap<struct IUnknown const *,class ATL::CComQIPtr<class
   IEaselPhodeoDisplayState,&struct __s_GUID const _GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,class
   ATL::CElementTraits<struct IUnknown const *>,class ATL::CComQIPtrElementTraits<class
   IEaselPhodeoDisplayState,&struct __s_GUID const _GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>
   >::CNode * __thiscall ATL::CAtlMap<struct IUnknown const *,class ATL::CComQIPtr<class
   IEaselPhodeoDisplayState,&struct __s_GUID const _GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,class
   ATL::CElementTraits<struct IUnknown const *>,class ATL::CComQIPtrElementTraits<class
   IEaselPhodeoDisplayState,&struct __s_GUID const _GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>
   >::GetNode(struct IUnknown const * const &,unsigned int &,unsigned int &,class
   ATL::CAtlMap<struct IUnknown const *,class ATL::CComQIPtr<class IEaselPhodeoDisplayState,&struct
   __s_GUID const _GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,class ATL::CElementTraits<struct
   IUnknown const *>,class ATL::CComQIPtrElementTraits<class IEaselPhodeoDisplayState,&struct
   __s_GUID const _GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444> >::CNode * &)const  */

CNode * __thiscall
ATL::
CAtlMap<IUnknown_const*,ATL::CComQIPtr<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,ATL::CElementTraits<IUnknown_const*>,ATL::CComQIPtrElementTraits<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>_>
::GetNode(CAtlMap<IUnknown_const*,ATL::CComQIPtr<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,ATL::CElementTraits<IUnknown_const*>,ATL::CComQIPtrElementTraits<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>_>
          *this,IUnknown **param_1,uint *param_2,uint *param_3,CNode **param_4)

{
  IUnknown *pIVar1;
  CNode *pCVar2;
  CNode *pCVar3;
  CNode *pCVar4;
  
  pIVar1 = *param_1;
  *param_3 = (uint)pIVar1;
  *param_2 = (uint)pIVar1 % *(uint *)&this->field_0x8;
  if (*(int *)this->pad_0x0 != 0) {
    *param_4 = (CNode *)0x0;
    pCVar2 = *(CNode **)(*(int *)this->pad_0x0 + *param_2 * 4);
    if (pCVar2 != (CNode *)0x0) {
      pCVar4 = (CNode *)0x0;
      do {
        pCVar3 = pCVar2;
        if ((*(uint *)(pCVar3 + 0xc) == *param_3) && (*(IUnknown **)pCVar3 == *param_1)) {
          *param_4 = pCVar4;
          return pCVar3;
        }
        pCVar2 = *(CNode **)(pCVar3 + 8);
        pCVar4 = pCVar3;
      } while (*(CNode **)(pCVar3 + 8) != (CNode *)0x0);
    }
  }
  return (CNode *)0x0;
}

// ==========================================================================
// ATL::CAtlMap<IUnknown_const*,ATL::CComQIPtr<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,ATL::CElementTraits<IUnknown_const*>,ATL::CComQIPtrElementTraits<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>_>::NewNode
// Address: 100285d8   Size: 171 bytes
// Mangled: ?NewNode@?$CAtlMap@PBUIUnknown@@V?$CComQIPtr@VIEaselPhodeoDisplayState@@$1?_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444@@3U__s_GUID@@B@ATL@@V?$CElementTraits@PBUIUnknown@@@3@V?$CComQIPtrElementTraits@VIEaselPhodeoDisplayState@@$1?_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444@@3U__s_GUID@@B@3@@ATL@@AAEPAVCNode@12@ABQBUIUnknown@@II@Z
// ==========================================================================
/* private: class ATL::CAtlMap<struct IUnknown const *,class ATL::CComQIPtr<class
   IEaselPhodeoDisplayState,&struct __s_GUID const _GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,class
   ATL::CElementTraits<struct IUnknown const *>,class ATL::CComQIPtrElementTraits<class
   IEaselPhodeoDisplayState,&struct __s_GUID const _GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>
   >::CNode * __thiscall ATL::CAtlMap<struct IUnknown const *,class ATL::CComQIPtr<class
   IEaselPhodeoDisplayState,&struct __s_GUID const _GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,class
   ATL::CElementTraits<struct IUnknown const *>,class ATL::CComQIPtrElementTraits<class
   IEaselPhodeoDisplayState,&struct __s_GUID const _GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>
   >::NewNode(struct IUnknown const * const &,unsigned int,unsigned int) */

CNode * __thiscall
ATL::
CAtlMap<IUnknown_const*,ATL::CComQIPtr<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,ATL::CElementTraits<IUnknown_const*>,ATL::CComQIPtrElementTraits<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>_>
::NewNode(CAtlMap<IUnknown_const*,ATL::CComQIPtr<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,ATL::CElementTraits<IUnknown_const*>,ATL::CComQIPtrElementTraits<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>_>
          *this,IUnknown **param_1,uint param_2,uint param_3)

{
  CNode *pCVar1;
  IUnknown *pIVar2;
  CAtlPlex *pCVar3;
  uint uVar4;
  int iVar5;
  CAtlPlex *extraout_EDX;
  uint unaff_ESI;
  uint unaff_EDI;
  long lVar6;
  
  if (*(int *)((int)&this->field_0x28 + 4) != 0) goto LAB_10028625;
  pCVar3 = CAtlPlex::Create((CAtlPlex **)0x10,unaff_EDI,unaff_ESI);
  if (pCVar3 != (CAtlPlex *)0x0) goto LAB_10028605;
  lVar6 = -0x7ff8fff2;
  while( true ) {
    ATL::BaseAtlThrow(lVar6);
    pCVar3 = extraout_EDX;
LAB_10028605:
    iVar5 = *(int *)((int)&this->field_0x20 + 4);
    pCVar3 = pCVar3 + iVar5 * 0x10 + -0xc;
    while (iVar5 = iVar5 + -1, -1 < iVar5) {
      *(undefined4 *)(pCVar3 + 8) = *(undefined4 *)((int)&this->field_0x28 + 4);
      *(CAtlPlex **)((int)&this->field_0x28 + 4) = pCVar3;
      pCVar3 = pCVar3 + -0x10;
    }
LAB_10028625:
    pCVar1 = *(CNode **)((int)&this->field_0x28 + 4);
    if (pCVar1 != (CNode *)0x0) break;
    lVar6 = -0x7fffbffb;
  }
  *(undefined4 *)((int)&this->field_0x28 + 4) = *(undefined4 *)(pCVar1 + 8);
  pIVar2 = *param_1;
  *(undefined4 *)(pCVar1 + 4) = 0;
  *(IUnknown **)pCVar1 = pIVar2;
  *(uint *)(pCVar1 + 0xc) = param_3;
  iVar5 = *(int *)this->pad_0x0;
  *(int *)(this->pad_0x0 + 4) = *(int *)(this->pad_0x0 + 4) + 1;
  *(undefined4 *)(pCVar1 + 8) = *(undefined4 *)(iVar5 + param_2 * 4);
  *(CNode **)(*(int *)this->pad_0x0 + param_2 * 4) = pCVar1;
  if ((*(uint *)&this->field_0x18 < *(uint *)(this->pad_0x0 + 4)) &&
     (*(int *)&this->field_0x20 == 0)) {
    uVar4 = CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
            ::PickSize((CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
                        *)this,*(uint *)(this->pad_0x0 + 4));
    CAtlMap<unsigned_int,ModularWindowCommand,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<ModularWindowCommand>_>
    ::Rehash((CAtlMap<unsigned_int,ModularWindowCommand,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<ModularWindowCommand>_>
              *)this,uVar4);
  }
  return pCVar1;
}

// ==========================================================================
// ATL::CAtlMap<IUnknown_const*,ATL::CComQIPtr<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,ATL::CElementTraits<IUnknown_const*>,ATL::CComQIPtrElementTraits<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>_>::FreeNode
// Address: 10028689   Size: 150 bytes
// Mangled: ?FreeNode@?$CAtlMap@PBUIUnknown@@V?$CComQIPtr@VIEaselPhodeoDisplayState@@$1?_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444@@3U__s_GUID@@B@ATL@@V?$CElementTraits@PBUIUnknown@@@3@V?$CComQIPtrElementTraits@VIEaselPhodeoDisplayState@@$1?_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444@@3U__s_GUID@@B@3@@ATL@@AAEXPAVCNode@12@@Z
// ==========================================================================
/* private: void __thiscall ATL::CAtlMap<struct IUnknown const *,class ATL::CComQIPtr<class
   IEaselPhodeoDisplayState,&struct __s_GUID const _GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,class
   ATL::CElementTraits<struct IUnknown const *>,class ATL::CComQIPtrElementTraits<class
   IEaselPhodeoDisplayState,&struct __s_GUID const _GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>
   >::FreeNode(class ATL::CAtlMap<struct IUnknown const *,class ATL::CComQIPtr<class
   IEaselPhodeoDisplayState,&struct __s_GUID const _GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,class
   ATL::CElementTraits<struct IUnknown const *>,class ATL::CComQIPtrElementTraits<class
   IEaselPhodeoDisplayState,&struct __s_GUID const _GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>
   >::CNode *) */

void __thiscall
ATL::
CAtlMap<IUnknown_const*,ATL::CComQIPtr<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,ATL::CElementTraits<IUnknown_const*>,ATL::CComQIPtrElementTraits<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>_>
::FreeNode(CAtlMap<IUnknown_const*,ATL::CComQIPtr<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,ATL::CElementTraits<IUnknown_const*>,ATL::CComQIPtrElementTraits<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>_>
           *this,CNode *param_1)

{
  CAtlPlex *this_00;
  uint uVar1;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c8ac;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_1 == (CNode *)0x0) {
    ATL::BaseAtlThrow(-0x7fffbffb);
  }
  CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)(param_1 + 4));
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)((int)&this->field_0x28 + 4);
  uVar1 = *(int *)(this->pad_0x0 + 4) - 1;
  *(CNode **)((int)&this->field_0x28 + 4) = param_1;
  *(uint *)(this->pad_0x0 + 4) = uVar1;
  if ((uVar1 < *(uint *)((int)&this->field_0x18 + 4)) && (*(int *)&this->field_0x20 == 0)) {
    uVar1 = CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
            ::PickSize((CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
                        *)this,uVar1);
    CAtlMap<unsigned_int,ModularWindowCommand,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<ModularWindowCommand>_>
    ::Rehash((CAtlMap<unsigned_int,ModularWindowCommand,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<ModularWindowCommand>_>
              *)this,uVar1);
  }
  if (*(int *)(this->pad_0x0 + 4) == 0) {
    this_00 = *(CAtlPlex **)&this->field_0x28;
    *(undefined4 *)((int)&this->field_0x28 + 4) = 0;
    if (this_00 != (CAtlPlex *)0x0) {
      CAtlPlex::FreeDataChain(this_00);
      *(undefined4 *)&this->field_0x28 = 0;
    }
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ATL::CAtlMap<IUnknown_const*,ATL::CComQIPtr<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,ATL::CElementTraits<IUnknown_const*>,ATL::CComQIPtrElementTraits<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>_>::UpdateRehashThresholds
// Address: 10028c66   Size: 84 bytes
// Mangled: ?UpdateRehashThresholds@?$CAtlMap@PBUIUnknown@@V?$CComQIPtr@VIEaselPhodeoDisplayState@@$1?_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444@@3U__s_GUID@@B@ATL@@V?$CElementTraits@PBUIUnknown@@@3@V?$CComQIPtrElementTraits@VIEaselPhodeoDisplayState@@$1?_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444@@3U__s_GUID@@B@3@@ATL@@AAEXXZ
// ==========================================================================
/* private: void __thiscall ATL::CAtlMap<struct IUnknown const *,class ATL::CComQIPtr<class
   IEaselPhodeoDisplayState,&struct __s_GUID const _GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,class
   ATL::CElementTraits<struct IUnknown const *>,class ATL::CComQIPtrElementTraits<class
   IEaselPhodeoDisplayState,&struct __s_GUID const _GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>
   >::UpdateRehashThresholds(void) */

void __thiscall
ATL::
CAtlMap<IUnknown_const*,ATL::CComQIPtr<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,ATL::CElementTraits<IUnknown_const*>,ATL::CComQIPtrElementTraits<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>_>
::UpdateRehashThresholds
          (CAtlMap<IUnknown_const*,ATL::CComQIPtr<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,ATL::CElementTraits<IUnknown_const*>,ATL::CComQIPtrElementTraits<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>_>
           *this)

{
  longlong lVar1;
  
  lVar1 = __ftol3();
  *(int *)&this->field_0x18 = (int)lVar1;
  lVar1 = __ftol3();
  *(uint *)((int)&this->field_0x18 + 4) = (uint)lVar1;
  if ((uint)lVar1 < 0x11) {
    *(undefined4 *)((int)&this->field_0x18 + 4) = 0;
  }
  return;
}

