// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<PagePane>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<PagePane>::QueryInterface
// Address: 18000f160   Size: 332 bytes
// Mangled: ?QueryInterface@?$CComObject@VPagePane@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ATL::CComObject<class PagePane>::QueryInterface(struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<PagePane>::QueryInterface(CComObject<PagePane> *this,_GUID *param_1,void **param_2)

{
  undefined8 *puVar1;
  ulong uVar2;
  ulong *puVar3;
  bool bVar4;
  long lVar5;
  int iVar6;
  longlong *plVar7;
  
  puVar1 = &this[-1].field_0x58;
  if (puVar1 == (undefined8 *)0x0) {
    lVar5 = -0x7ff8ffa9;
  }
  else if (param_2 == (void **)0x0) {
    lVar5 = -0x7fffbffd;
  }
  else {
    *param_2 = (void *)0x0;
    if ((((param_1->Data1 == 0) &&
         (iVar6._0_2_ = param_1->Data2, iVar6._2_2_ = param_1->Data3, iVar6 == 0)) &&
        (*(int *)param_1->Data4 == 0xc0)) && (*(int *)(param_1->Data4 + 4) == 0x46000000)) {
      puVar1 = &this->field_0x50;
      (**(code **)(*puVar1 + 8))(puVar1);
      *param_2 = puVar1;
      lVar5 = 0;
    }
    else {
      for (plVar7 = (longlong *)&DAT_18008b2f8; plVar7[1] != 0; plVar7 = plVar7 + 3) {
        puVar3 = (ulong *)plVar7[-1];
        if (puVar3 == (ulong *)0x0) {
          bVar4 = true;
LAB_18000f1e3:
          if ((code *)plVar7[1] == (code *)0x1) {
            plVar7 = (longlong *)((longlong)puVar1 + *plVar7);
            (**(code **)(*plVar7 + 8))(plVar7);
            *param_2 = plVar7;
            return 0;
          }
          iVar6 = (*(code *)plVar7[1])(puVar1,param_1,param_2,*plVar7);
          if (iVar6 == 0) {
            return 0;
          }
          if ((!bVar4) && (iVar6 < 0)) {
            return iVar6;
          }
        }
        else {
          bVar4 = false;
          if (((*puVar3 == param_1->Data1) &&
              (uVar2._0_2_ = param_1->Data2, uVar2._2_2_ = param_1->Data3, puVar3[1] == uVar2)) &&
             ((puVar3[2] == *(ulong *)param_1->Data4 &&
              (puVar3[3] == *(ulong *)(param_1->Data4 + 4))))) goto LAB_18000f1e3;
        }
      }
      lVar5 = -0x7fffbffe;
    }
  }
  return lVar5;
}

// ==========================================================================
// ATL::CComObject<PagePane>::~CComObject<PagePane>
// Address: 1800682d4   Size: 108 bytes
// Mangled: ??1?$CComObject@VPagePane@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL::CComObject<class PagePane>::~CComObject<class PagePane>(void)
   __ptr64 */

void __thiscall ATL::CComObject<PagePane>::~CComObject<PagePane>(CComObject<PagePane> *this)

{
  *(undefined4 *)&this->field_0x58 = 0xc0000001;
  *(undefined ***)this->pad_0x0 =
       &_vftable__for__ATL__CWindowImpl<PagePane,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>__;
  this->field_0x48 = &_vftable__for__IModularWindowBaseChild__;
  this->field_0x50 = &_vftable__for__IModularWindowHwnd__;
  this->field_0x90 = &_vftable__for__IModularWindowChild__;
  this->field_0x98 = &_vftable__for__IModularWindowUIControl__;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  PagePane::~PagePane((PagePane *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<PagePane>::`scalar_deleting_destructor'
// Address: 180068400   Size: 52 bytes
// Mangled: ??_G?$CComObject@VPagePane@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL::CComObject<class PagePane>::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL::CComObject<PagePane>::_scalar_deleting_destructor_(CComObject<PagePane> *this,uint param_1)

{
  ~CComObject<PagePane>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x610);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<PagePane>::CreateInstance
// Address: 180068d48   Size: 241 bytes
// Mangled: ?CreateInstance@?$CComObject@VPagePane@@@ATL@@SAJPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL::CComObject<class PagePane>::CreateInstance(class
   ATL::CComObject<class PagePane> * __ptr64 * __ptr64) */

long __cdecl ATL::CComObject<PagePane>::CreateInstance(CComObject<class_PagePane> **param_1)

{
  long lVar1;
  PagePane *this;
  int iVar2;
  int iVar3;
  
  if (param_1 == (CComObject<class_PagePane> **)0x0) {
    iVar2 = -0x7fffbffd;
  }
  else {
    *param_1 = (CComObject<class_PagePane> *)0x0;
    iVar2 = -0x7ff8fff2;
    this = BasePrivate::New(0x610,true);
    if (this != (PagePane *)0x0) {
      PagePane::PagePane(this);
      *(undefined ***)this->pad_0x0 =
           &
           _vftable__for__ATL__CWindowImpl<PagePane,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>__
      ;
      this->field_0x48 = &_vftable__for__IModularWindowBaseChild__;
      this->field_0x50 = &_vftable__for__IModularWindowHwnd__;
      this->field_0x90 = &_vftable__for__IModularWindowChild__;
      this->field_0x98 = &_vftable__for__IModularWindowUIControl__;
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))();
      lVar1 = CComSafeDeleteCriticalSection::Init
                        ((CComSafeDeleteCriticalSection *)&this->field_0x60);
      iVar3 = 0;
      if (lVar1 < 0) {
        iVar3 = lVar1;
      }
      iVar2 = 0;
      if (iVar3 < 0) {
        iVar2 = iVar3;
      }
      if (iVar2 != 0) {
        (**(code **)(*(longlong *)this->pad_0x0 + 8))(this,1);
        this = (PagePane *)0x0;
      }
    }
    *param_1 = (CComObject<class_PagePane> *)this;
  }
  return iVar2;
}

// ==========================================================================
// ATL::CComObject<PagePane>::QueryInterface`adjustor{8}'
// Address: 180069240   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VPagePane@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class PagePane>::QueryInterface`adjustor{8}'
   (struct _GUID const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<PagePane>::QueryInterface_adjustor_8__
          (CComObject<PagePane> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<PagePane> *)&this[-1].field_0x98,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PagePane>::QueryInterface`adjustor{72}'
// Address: 180069250   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VPagePane@@@ATL@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   PagePane>::QueryInterface`adjustor{72}' (struct _GUID const & __ptr64,void * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ATL::CComObject<PagePane>::QueryInterface_adjustor_72__
          (CComObject<PagePane> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<PagePane> *)&this[-1].field_0x58,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PagePane>::QueryInterface`adjustor{80}'
// Address: 180069260   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VPagePane@@@ATL@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   PagePane>::QueryInterface`adjustor{80}' (struct _GUID const & __ptr64,void * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ATL::CComObject<PagePane>::QueryInterface_adjustor_80__
          (CComObject<PagePane> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<PagePane> *)&this[-1].field_0x50,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PagePane>::Release`adjustor{8}'
// Address: 180069270   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VPagePane@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   PagePane>::Release`adjustor{8}' (void) __ptr64 */

ulong __thiscall ATL::CComObject<PagePane>::Release_adjustor_8__(CComObject<PagePane> *this)

{
  ulong uVar1;
  
  uVar1 = CComObject<NavigationBar>::Release((CComObject<NavigationBar> *)&this[-1].field_0x98);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<PagePane>::Release`adjustor{72}'
// Address: 180069280   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VPagePane@@@ATL@@WEI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   PagePane>::Release`adjustor{72}' (void) __ptr64 */

ulong __thiscall ATL::CComObject<PagePane>::Release_adjustor_72__(CComObject<PagePane> *this)

{
  ulong uVar1;
  
  uVar1 = CComObject<NavigationBar>::Release((CComObject<NavigationBar> *)&this[-1].field_0x58);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<PagePane>::Release`adjustor{80}'
// Address: 180069290   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VPagePane@@@ATL@@WFA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   PagePane>::Release`adjustor{80}' (void) __ptr64 */

ulong __thiscall ATL::CComObject<PagePane>::Release_adjustor_80__(CComObject<PagePane> *this)

{
  ulong uVar1;
  
  uVar1 = CComObject<NavigationBar>::Release((CComObject<NavigationBar> *)&this[-1].field_0x50);
  return uVar1;
}

