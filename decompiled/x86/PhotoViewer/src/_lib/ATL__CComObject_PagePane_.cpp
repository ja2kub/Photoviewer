// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<PagePane>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<PagePane>::Release`adjustor{44}'
// Address: 100421c0   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VPagePane@@@ATL@@WCM@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   PagePane>::Release`adjustor{44}' (void) */

ulong ATL::CComObject<PagePane>::Release_adjustor_44__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = CComObject<PhotoMediaHandlerCanvas>::Release
                    ((CComObject<PhotoMediaHandlerCanvas> *)(in_stack_00000004 + -0x2c));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<PagePane>::QueryInterface
// Address: 10057850   Size: 31 bytes
// Mangled: ?QueryInterface@?$CComObject@VPagePane@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL::CComObject<class PagePane>::QueryInterface(struct _GUID const
   &,void * *) */

long ATL::CComObject<PagePane>::QueryInterface
               (CComObject<PagePane> *this,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PagePane>::~CComObject<PagePane>
// Address: 10057875   Size: 81 bytes
// Mangled: ??1?$CComObject@VPagePane@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL::CComObject<class PagePane>::~CComObject<class PagePane>(void) */

void __thiscall ATL::CComObject<PagePane>::~CComObject<PagePane>(CComObject<PagePane> *this)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  pCVar2 = _pAtlModule;
  *(undefined ***)this->pad_0x0 =
       &_vftable__for__ATL__CWindowImpl<PagePane,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>__;
  *(undefined ***)(this->pad_0x0 + 0x24) = &_vftable__for__IModularWindowBaseChild__;
  *(undefined ***)&this->field_0x28 = &_vftable__for__IModularWindowHwnd__;
  *(undefined ***)(this->pad_0x30 + 0x1c) = &_vftable__for__IModularWindowChild__;
  *(undefined ***)&this->field_0x50 = &_vftable__for__IModularWindowUIControl__;
  *(undefined4 *)((int)&this->field_0x28 + 4) = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  __empty_global_delete();
  (*pcVar1)();
  PagePane::~PagePane((PagePane *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<PagePane>::`scalar_deleting_destructor'
// Address: 100578d0   Size: 39 bytes
// Mangled: ??_G?$CComObject@VPagePane@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL::CComObject<class PagePane>::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
ATL::CComObject<PagePane>::_scalar_deleting_destructor_(CComObject<PagePane> *this,uint param_1)

{
  ~CComObject<PagePane>(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x3dc);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<PagePane>::CreateInstance
// Address: 10057afd   Size: 197 bytes
// Mangled: ?CreateInstance@?$CComObject@VPagePane@@@ATL@@SGJPAPAV12@@Z
// ==========================================================================
/* public: static long __stdcall ATL::CComObject<class PagePane>::CreateInstance(class
   ATL::CComObject<class PagePane> * *) */

long ATL::CComObject<PagePane>::CreateInstance(CComObject<class_PagePane> **param_1)

{
  code *pcVar1;
  int iVar2;
  CComObject<PagePane> *this;
  long lVar3;
  undefined4 *in_ECX;
  int iVar4;
  int *piVar5;
  void *pvVar6;
  undefined4 uVar7;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10080807;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (in_ECX == (undefined4 *)0x0) {
    iVar2 = -0x7fffbffd;
  }
  else {
    piVar5 = (int *)0x0;
    iVar2 = -0x7ff8fff2;
    pvVar6 = (void *)0x1;
    *in_ECX = 0;
    local_8 = 0;
    this = BasePrivate::New(0x3dc,true);
    if (this != (CComObject<PagePane> *)0x0) {
      piVar5 = (int *)CComObject<PagePane>(this,pvVar6);
    }
    if (piVar5 != (int *)0x0) {
      lVar3 = CComObjectRootEx<ATL::CComMultiThreadModel>::_AtlInitialConstruct
                        ((CComObjectRootEx<ATL::CComMultiThreadModel> *)(piVar5 + 0xb));
      iVar4 = 0;
      if (lVar3 < 0) {
        iVar4 = lVar3;
      }
      iVar2 = 0;
      if (iVar4 < 0) {
        iVar2 = iVar4;
      }
      if (iVar2 != 0) {
        uVar7 = 1;
        pcVar1 = *(code **)(*piVar5 + 4);
        __empty_global_delete();
        (*pcVar1)(uVar7);
        piVar5 = (int *)0x0;
      }
    }
    *in_ECX = piVar5;
  }
  ExceptionList = local_10;
  return iVar2;
}

// ==========================================================================
// ATL::CComObject<PagePane>::CComObject<PagePane>
// Address: 10057bdc   Size: 77 bytes
// Mangled: ??0?$CComObject@VPagePane@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* public: __thiscall ATL::CComObject<class PagePane>::CComObject<class PagePane>(void *) */

CComObject<PagePane> * __thiscall
ATL::CComObject<PagePane>::CComObject<PagePane>(CComObject<PagePane> *this,void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  PagePane::PagePane((PagePane *)this);
  pCVar2 = _pAtlModule;
  *(undefined ***)this->pad_0x0 =
       &_vftable__for__ATL__CWindowImpl<PagePane,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>__;
  *(undefined ***)(this->pad_0x0 + 0x24) = &_vftable__for__IModularWindowBaseChild__;
  *(undefined ***)&this->field_0x28 = &_vftable__for__IModularWindowHwnd__;
  *(undefined ***)(this->pad_0x30 + 0x1c) = &_vftable__for__IModularWindowChild__;
  *(undefined ***)&this->field_0x50 = &_vftable__for__IModularWindowUIControl__;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  __empty_global_delete();
  (*pcVar1)();
  return this;
}

// ==========================================================================
// ATL::CComObject<PagePane>::QueryInterface`adjustor{40}'
// Address: 10057c30   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VPagePane@@@ATL@@WCI@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   PagePane>::QueryInterface`adjustor{40}' (struct _GUID const &,void * *) */

long ATL::CComObject<PagePane>::QueryInterface_adjustor_40__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<PagePane> *)param_1[-3].Data4,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PagePane>::QueryInterface`adjustor{44}'
// Address: 10057c60   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VPagePane@@@ATL@@WCM@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   PagePane>::QueryInterface`adjustor{44}' (struct _GUID const &,void * *) */

long ATL::CComObject<PagePane>::QueryInterface_adjustor_44__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<PagePane> *)&param_1[-3].Data2,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PagePane>::QueryInterface`adjustor{4}'
// Address: 10057d30   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VPagePane@@@ATL@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   PagePane>::QueryInterface`adjustor{4}' (struct _GUID const &,void * *) */

long ATL::CComObject<PagePane>::QueryInterface_adjustor_4__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<PagePane> *)(param_1[-1].Data4 + 4),(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

