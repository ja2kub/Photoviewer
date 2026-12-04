// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlMap<IUnknown_const*::_ptr64,ATL::CComQIPtr<IEaselPhodeoDisplayState,&struct::_s_GUID_const::GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,ATL::CElementTraits<IUnknown_const*::_ptr64>,ATL::CComQIPtrElementTraits<IEaselPhodeoDisplayState,&struct::_s_GUID_const::GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlMap<IUnknown_const*___ptr64,ATL::CComQIPtr<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,ATL::CElementTraits<IUnknown_const*___ptr64>,ATL::CComQIPtrElementTraits<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>_>::RemoveAll
// Address: 180029c84   Size: 150 bytes
// Mangled: ?RemoveAll@?$CAtlMap@PEBUIUnknown@@V?$CComQIPtr@VIEaselPhodeoDisplayState@@$1?_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444@@3U__s_GUID@@B@ATL@@V?$CElementTraits@PEBUIUnknown@@@3@V?$CComQIPtrElementTraits@VIEaselPhodeoDisplayState@@$1?_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444@@3U__s_GUID@@B@3@@ATL@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl ATL::CAtlMap<struct IUnknown const * __ptr64,class ATL::CComQIPtr<class
   IEaselPhodeoDisplayState,&struct __s_GUID const _GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,class
   ATL::CElementTraits<struct IUnknown const * __ptr64>,class ATL::CComQIPtrElementTraits<class
   IEaselPhodeoDisplayState,&struct __s_GUID const _GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>
   >::RemoveAll(void) __ptr64 */

void __thiscall
ATL::
CAtlMap<IUnknown_const*___ptr64,ATL::CComQIPtr<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,ATL::CElementTraits<IUnknown_const*___ptr64>,ATL::CComQIPtrElementTraits<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>_>
::RemoveAll(CAtlMap<IUnknown_const*___ptr64,ATL::CComQIPtr<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,ATL::CElementTraits<IUnknown_const*___ptr64>,ATL::CComQIPtrElementTraits<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>_>
            *this)

{
  CNode *pCVar1;
  CNode *pCVar2;
  uint uVar3;
  ulonglong uVar4;
  
  *(int *)&this->field_0x30 = *(int *)&this->field_0x30 + 1;
  if ((*(longlong *)this->pad_0x0 != 0) && (uVar4 = 0, *(int *)&this->field_0x10 != 0)) {
    do {
      pCVar2 = *(CNode **)(*(longlong *)this->pad_0x0 + uVar4 * 8);
      while (pCVar2 != (CNode *)0x0) {
        pCVar1 = *(CNode **)(pCVar2 + 0x10);
        FreeNode(this,pCVar2);
        pCVar2 = pCVar1;
      }
      uVar3 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar3;
    } while (uVar3 < *(uint *)&this->field_0x10);
  }
  BasePrivate::Delete(*(void **)this->pad_0x0);
  *(undefined8 *)this->pad_0x0 = 0;
  this->field_0x8 = 0;
  if (*(int *)&this->field_0x30 == 0) {
    uVar3 = CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
            ::PickSize((CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
                        *)this,0);
    CAtlMap<unsigned_int,ModularWindowCommand,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<ModularWindowCommand>_>
    ::InitHashTable((CAtlMap<unsigned_int,ModularWindowCommand,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<ModularWindowCommand>_>
                     *)this,uVar3,false);
  }
  CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
  ::FreePlexes((CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
                *)this);
  *(int *)&this->field_0x30 = *(int *)&this->field_0x30 + -1;
  return;
}

// ==========================================================================
// ATL::CAtlMap<IUnknown_const*___ptr64,ATL::CComQIPtr<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,ATL::CElementTraits<IUnknown_const*___ptr64>,ATL::CComQIPtrElementTraits<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>_>::GetNode
// Address: 18002a198   Size: 112 bytes
// Mangled: ?GetNode@?$CAtlMap@PEBUIUnknown@@V?$CComQIPtr@VIEaselPhodeoDisplayState@@$1?_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444@@3U__s_GUID@@B@ATL@@V?$CElementTraits@PEBUIUnknown@@@3@V?$CComQIPtrElementTraits@VIEaselPhodeoDisplayState@@$1?_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444@@3U__s_GUID@@B@3@@ATL@@AEBAPEAVCNode@12@AEBQEBUIUnknown@@AEAI1AEAPEAV312@@Z
// ==========================================================================
/* private: class ATL::CAtlMap<struct IUnknown const * __ptr64,class ATL::CComQIPtr<class
   IEaselPhodeoDisplayState,&struct __s_GUID const _GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,class
   ATL::CElementTraits<struct IUnknown const * __ptr64>,class ATL::CComQIPtrElementTraits<class
   IEaselPhodeoDisplayState,&struct __s_GUID const _GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>
   >::CNode * __ptr64 __cdecl ATL::CAtlMap<struct IUnknown const * __ptr64,class
   ATL::CComQIPtr<class IEaselPhodeoDisplayState,&struct __s_GUID const
   _GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,class ATL::CElementTraits<struct IUnknown const *
   __ptr64>,class ATL::CComQIPtrElementTraits<class IEaselPhodeoDisplayState,&struct __s_GUID const
   _GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444> >::GetNode(struct IUnknown const * __ptr64 const &
   __ptr64,unsigned int & __ptr64,unsigned int & __ptr64,class ATL::CAtlMap<struct IUnknown const *
   __ptr64,class ATL::CComQIPtr<class IEaselPhodeoDisplayState,&struct __s_GUID const
   _GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,class ATL::CElementTraits<struct IUnknown const *
   __ptr64>,class ATL::CComQIPtrElementTraits<class IEaselPhodeoDisplayState,&struct __s_GUID const
   _GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444> >::CNode * __ptr64 & __ptr64)const __ptr64 */

CNode * __thiscall
ATL::
CAtlMap<IUnknown_const*___ptr64,ATL::CComQIPtr<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,ATL::CElementTraits<IUnknown_const*___ptr64>,ATL::CComQIPtrElementTraits<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>_>
::GetNode(CAtlMap<IUnknown_const*___ptr64,ATL::CComQIPtr<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,ATL::CElementTraits<IUnknown_const*___ptr64>,ATL::CComQIPtrElementTraits<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>_>
          *this,IUnknown **param_1,uint *param_2,uint *param_3,CNode **param_4)

{
  uint uVar1;
  CNode *pCVar2;
  CNode *pCVar3;
  CNode *pCVar4;
  
  uVar1 = *(uint *)param_1;
  *param_3 = uVar1;
  *param_2 = uVar1 % *(uint *)&this->field_0x10;
  if (*(longlong *)this->pad_0x0 != 0) {
    *param_4 = (CNode *)0x0;
    pCVar2 = *(CNode **)(*(longlong *)this->pad_0x0 + (ulonglong)*param_2 * 8);
    pCVar4 = (CNode *)0x0;
    while (pCVar3 = pCVar2, pCVar3 != (CNode *)0x0) {
      if ((*(uint *)(pCVar3 + 0x18) == *param_3) && (*(IUnknown **)pCVar3 == *param_1)) {
        *param_4 = pCVar4;
        return pCVar3;
      }
      pCVar4 = pCVar3;
      pCVar2 = *(CNode **)(pCVar3 + 0x10);
    }
  }
  return (CNode *)0x0;
}

// ==========================================================================
// ATL::CAtlMap<IUnknown_const*___ptr64,ATL::CComQIPtr<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,ATL::CElementTraits<IUnknown_const*___ptr64>,ATL::CComQIPtrElementTraits<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>_>::FreeNode
// Address: 18002a2a8   Size: 128 bytes
// Mangled: ?FreeNode@?$CAtlMap@PEBUIUnknown@@V?$CComQIPtr@VIEaselPhodeoDisplayState@@$1?_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444@@3U__s_GUID@@B@ATL@@V?$CElementTraits@PEBUIUnknown@@@3@V?$CComQIPtrElementTraits@VIEaselPhodeoDisplayState@@$1?_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444@@3U__s_GUID@@B@3@@ATL@@AEAAXPEAVCNode@12@@Z
// ==========================================================================
/* private: void __cdecl ATL::CAtlMap<struct IUnknown const * __ptr64,class ATL::CComQIPtr<class
   IEaselPhodeoDisplayState,&struct __s_GUID const _GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,class
   ATL::CElementTraits<struct IUnknown const * __ptr64>,class ATL::CComQIPtrElementTraits<class
   IEaselPhodeoDisplayState,&struct __s_GUID const _GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>
   >::FreeNode(class ATL::CAtlMap<struct IUnknown const * __ptr64,class ATL::CComQIPtr<class
   IEaselPhodeoDisplayState,&struct __s_GUID const _GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,class
   ATL::CElementTraits<struct IUnknown const * __ptr64>,class ATL::CComQIPtrElementTraits<class
   IEaselPhodeoDisplayState,&struct __s_GUID const _GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>
   >::CNode * __ptr64) __ptr64 */

void __thiscall
ATL::
CAtlMap<IUnknown_const*___ptr64,ATL::CComQIPtr<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,ATL::CElementTraits<IUnknown_const*___ptr64>,ATL::CComQIPtrElementTraits<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>_>
::FreeNode(CAtlMap<IUnknown_const*___ptr64,ATL::CComQIPtr<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,ATL::CElementTraits<IUnknown_const*___ptr64>,ATL::CComQIPtrElementTraits<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>_>
           *this,CNode *param_1)

{
  code *pcVar1;
  uint uVar2;
  ulonglong uVar3;
  
  if (param_1 == (CNode *)0x0) {
    ATL::BaseAtlThrow(-0x7fffbffb);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)(param_1 + 8));
  *(undefined8 *)(param_1 + 0x10) = this->field_0x40;
  this->field_0x40 = param_1;
  uVar3 = this->field_0x8 - 1;
  this->field_0x8 = uVar3;
  if ((uVar3 < (ulonglong)this->field_0x28) && (*(int *)&this->field_0x30 == 0)) {
    uVar2 = CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
            ::PickSize((CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
                        *)this,uVar3);
    CAtlMap<unsigned_int,WTL::CBitmapT<1>,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<WTL::CBitmapT<1>_>_>
    ::Rehash((CAtlMap<unsigned_int,WTL::CBitmapT<1>,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<WTL::CBitmapT<1>_>_>
              *)this,uVar2);
  }
  if (this->field_0x8 == 0) {
    CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
    ::FreePlexes((CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
                  *)this);
  }
  return;
}

// ==========================================================================
// ATL::CAtlMap<IUnknown_const*___ptr64,ATL::CComQIPtr<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,ATL::CElementTraits<IUnknown_const*___ptr64>,ATL::CComQIPtrElementTraits<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>_>::NewNode
// Address: 180040e38   Size: 263 bytes
// Mangled: ?NewNode@?$CAtlMap@PEBUIUnknown@@V?$CComQIPtr@VIEaselPhodeoDisplayState@@$1?_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444@@3U__s_GUID@@B@ATL@@V?$CElementTraits@PEBUIUnknown@@@3@V?$CComQIPtrElementTraits@VIEaselPhodeoDisplayState@@$1?_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444@@3U__s_GUID@@B@3@@ATL@@AEAAPEAVCNode@12@AEBQEBUIUnknown@@II@Z
// ==========================================================================
/* private: class ATL::CAtlMap<struct IUnknown const * __ptr64,class ATL::CComQIPtr<class
   IEaselPhodeoDisplayState,&struct __s_GUID const _GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,class
   ATL::CElementTraits<struct IUnknown const * __ptr64>,class ATL::CComQIPtrElementTraits<class
   IEaselPhodeoDisplayState,&struct __s_GUID const _GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>
   >::CNode * __ptr64 __cdecl ATL::CAtlMap<struct IUnknown const * __ptr64,class
   ATL::CComQIPtr<class IEaselPhodeoDisplayState,&struct __s_GUID const
   _GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,class ATL::CElementTraits<struct IUnknown const *
   __ptr64>,class ATL::CComQIPtrElementTraits<class IEaselPhodeoDisplayState,&struct __s_GUID const
   _GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444> >::NewNode(struct IUnknown const * __ptr64 const &
   __ptr64,unsigned int,unsigned int) __ptr64 */

CNode * __thiscall
ATL::
CAtlMap<IUnknown_const*___ptr64,ATL::CComQIPtr<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,ATL::CElementTraits<IUnknown_const*___ptr64>,ATL::CComQIPtrElementTraits<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>_>
::NewNode(CAtlMap<IUnknown_const*___ptr64,ATL::CComQIPtr<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,ATL::CElementTraits<IUnknown_const*___ptr64>,ATL::CComQIPtrElementTraits<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>_>
          *this,IUnknown **param_1,uint param_2,uint param_3)

{
  code *pcVar1;
  CAtlPlex *pCVar2;
  CNode *pCVar3;
  uint uVar4;
  ulonglong uVar5;
  
  if (this->field_0x40 == 0) {
    pCVar2 = CAtlPlex::Create((CAtlPlex **)&this->field_0x38,
                              (ulonglong)*(uint *)((longlong)&this->field_0x30 + 4),0x20);
    if (pCVar2 == (CAtlPlex *)0x0) {
      ATL::BaseAtlThrow(-0x7ff8fff2);
      pcVar1 = (code *)swi(3);
      pCVar3 = (CNode *)(*pcVar1)();
      return pCVar3;
    }
    uVar4 = *(int *)((longlong)&this->field_0x30 + 4) - 1;
    uVar5 = (ulonglong)uVar4;
    pCVar2 = pCVar2 + uVar5 * 0x20 + 8;
    while (-1 < (int)uVar4) {
      *(undefined8 *)(pCVar2 + 0x10) = this->field_0x40;
      this->field_0x40 = pCVar2;
      pCVar2 = pCVar2 + -0x20;
      uVar4 = (int)uVar5 - 1;
      uVar5 = (ulonglong)uVar4;
    }
  }
  pCVar3 = (CNode *)this->field_0x40;
  if (pCVar3 == (CNode *)0x0) {
    ATL::BaseAtlThrow(-0x7fffbffb);
    pcVar1 = (code *)swi(3);
    pCVar3 = (CNode *)(*pcVar1)();
    return pCVar3;
  }
  this->field_0x40 = *(undefined8 *)(pCVar3 + 0x10);
  *(IUnknown **)pCVar3 = *param_1;
  *(undefined8 *)(pCVar3 + 8) = 0;
  *(uint *)(pCVar3 + 0x18) = param_3;
  this->field_0x8 = this->field_0x8 + 1;
  *(undefined8 *)(pCVar3 + 0x10) =
       *(undefined8 *)(*(longlong *)this->pad_0x0 + (ulonglong)param_2 * 8);
  *(CNode **)(*(longlong *)this->pad_0x0 + (ulonglong)param_2 * 8) = pCVar3;
  if (((ulonglong)this->field_0x20 < (ulonglong)this->field_0x8) && (*(int *)&this->field_0x30 == 0)
     ) {
    uVar4 = CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
            ::PickSize((CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
                        *)this,this->field_0x8);
    CAtlMap<unsigned_int,WTL::CBitmapT<1>,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<WTL::CBitmapT<1>_>_>
    ::Rehash((CAtlMap<unsigned_int,WTL::CBitmapT<1>,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<WTL::CBitmapT<1>_>_>
              *)this,uVar4);
  }
  return pCVar3;
}

// ==========================================================================
// ATL::CAtlMap<IUnknown_const*___ptr64,ATL::CComQIPtr<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,ATL::CElementTraits<IUnknown_const*___ptr64>,ATL::CComQIPtrElementTraits<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>_>::SetAt
// Address: 180043690   Size: 191 bytes
// Mangled: ?SetAt@?$CAtlMap@PEBUIUnknown@@V?$CComQIPtr@VIEaselPhodeoDisplayState@@$1?_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444@@3U__s_GUID@@B@ATL@@V?$CElementTraits@PEBUIUnknown@@@3@V?$CComQIPtrElementTraits@VIEaselPhodeoDisplayState@@$1?_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444@@3U__s_GUID@@B@3@@ATL@@QEAAPEAU__POSITION@@AEBQEBUIUnknown@@PEAVIEaselPhodeoDisplayState@@@Z
// ==========================================================================
/* public: struct __POSITION * __ptr64 __cdecl ATL::CAtlMap<struct IUnknown const * __ptr64,class
   ATL::CComQIPtr<class IEaselPhodeoDisplayState,&struct __s_GUID const
   _GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,class ATL::CElementTraits<struct IUnknown const *
   __ptr64>,class ATL::CComQIPtrElementTraits<class IEaselPhodeoDisplayState,&struct __s_GUID const
   _GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444> >::SetAt(struct IUnknown const * __ptr64 const &
   __ptr64,class IEaselPhodeoDisplayState * __ptr64) __ptr64 */

__POSITION * __thiscall
ATL::
CAtlMap<IUnknown_const*___ptr64,ATL::CComQIPtr<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,ATL::CElementTraits<IUnknown_const*___ptr64>,ATL::CComQIPtrElementTraits<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>_>
::SetAt(CAtlMap<IUnknown_const*___ptr64,ATL::CComQIPtr<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,ATL::CElementTraits<IUnknown_const*___ptr64>,ATL::CComQIPtrElementTraits<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>_>
        *this,IUnknown **param_1,IEaselPhodeoDisplayState *param_2)

{
  code *pcVar1;
  bool bVar2;
  CNode *pCVar3;
  __POSITION *p_Var4;
  CNode *local_res20;
  uint local_28 [2];
  CNode *local_20;
  
  local_28[0] = 0;
  local_res20 = (CNode *)((ulonglong)local_res20 & 0xffffffff00000000);
  pCVar3 = GetNode(this,param_1,local_28,(uint *)&local_res20,&local_20);
  if (pCVar3 == (CNode *)0x0) {
    if ((*(longlong *)this->pad_0x0 == 0) &&
       (bVar2 = CAtlMap<unsigned_int,ModularWindowCommand,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<ModularWindowCommand>_>
                ::InitHashTable((CAtlMap<unsigned_int,ModularWindowCommand,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<ModularWindowCommand>_>
                                 *)this,*(uint *)&this->field_0x10,true), !bVar2)) {
      ATL::BaseAtlThrow(-0x7ff8fff2);
      pcVar1 = (code *)swi(3);
      p_Var4 = (__POSITION *)(*pcVar1)();
      return p_Var4;
    }
    pCVar3 = NewNode(this,param_1,local_28[0],(uint)local_res20);
    if (*(IEaselPhodeoDisplayState **)(pCVar3 + 8) != param_2) {
      local_res20 = pCVar3;
      AtlComPtrAssign((IUnknown **)(pCVar3 + 8),(IUnknown *)param_2);
    }
  }
  else if (*(IEaselPhodeoDisplayState **)(pCVar3 + 8) != param_2) {
    AtlComPtrAssign((IUnknown **)(pCVar3 + 8),(IUnknown *)param_2);
  }
  return (__POSITION *)pCVar3;
}

