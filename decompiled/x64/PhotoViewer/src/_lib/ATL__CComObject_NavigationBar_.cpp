// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<NavigationBar>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<NavigationBar>::Release
// Address: 180020d00   Size: 103 bytes
// Mangled: ?Release@?$CComObject@VNavigationBar@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL::CComObject<class NavigationBar>::Release(void) __ptr64
    */

ulong __thiscall ATL::CComObject<NavigationBar>::Release(CComObject<NavigationBar> *this)

{
  undefined1 *puVar1;
  ulong uVar2;
  
  uVar2 = SafeDecrementReferenceMultiThread((long *)&this->field_0x10);
  if (uVar2 == 0) {
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))();
    puVar1 = this[-1].pad_0x60;
    if (puVar1 != (undefined1 *)0x0) {
      (**(code **)(*(longlong *)puVar1 + 8))(puVar1,1);
    }
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  }
  return uVar2;
}

// ==========================================================================
// ATL::CComObject<NavigationBar>::QueryInterface
// Address: 180020f50   Size: 332 bytes
// Mangled: ?QueryInterface@?$CComObject@VNavigationBar@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ATL::CComObject<class NavigationBar>::QueryInterface(struct _GUID
   const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<NavigationBar>::QueryInterface
          (CComObject<NavigationBar> *this,_GUID *param_1,void **param_2)

{
  undefined1 *puVar1;
  undefined8 *puVar2;
  ulong uVar3;
  ulong *puVar4;
  bool bVar5;
  long lVar6;
  int iVar7;
  longlong *plVar8;
  
  puVar1 = this[-1].pad_0x60;
  if (puVar1 == (undefined1 *)0x0) {
    lVar6 = -0x7ff8ffa9;
  }
  else if (param_2 == (void **)0x0) {
    lVar6 = -0x7fffbffd;
  }
  else {
    *param_2 = (void *)0x0;
    if ((((param_1->Data1 == 0) &&
         (iVar7._0_2_ = param_1->Data2, iVar7._2_2_ = param_1->Data3, iVar7 == 0)) &&
        (*(int *)param_1->Data4 == 0xc0)) && (*(int *)(param_1->Data4 + 4) == 0x46000000)) {
      puVar2 = &this->field_0x48;
      (**(code **)(*puVar2 + 8))(puVar2);
      *param_2 = puVar2;
      lVar6 = 0;
    }
    else {
      for (plVar8 = (longlong *)&DAT_18008b7b8; plVar8[1] != 0; plVar8 = plVar8 + 3) {
        puVar4 = (ulong *)plVar8[-1];
        if (puVar4 == (ulong *)0x0) {
          bVar5 = true;
LAB_180020fd3:
          if ((code *)plVar8[1] == (code *)0x1) {
            plVar8 = (longlong *)(puVar1 + *plVar8);
            (**(code **)(*plVar8 + 8))(plVar8);
            *param_2 = plVar8;
            return 0;
          }
          iVar7 = (*(code *)plVar8[1])(puVar1,param_1,param_2,*plVar8);
          if (iVar7 == 0) {
            return 0;
          }
          if ((!bVar5) && (iVar7 < 0)) {
            return iVar7;
          }
        }
        else {
          bVar5 = false;
          if (((*puVar4 == param_1->Data1) &&
              (uVar3._0_2_ = param_1->Data2, uVar3._2_2_ = param_1->Data3, puVar4[1] == uVar3)) &&
             ((puVar4[2] == *(ulong *)param_1->Data4 &&
              (puVar4[3] == *(ulong *)(param_1->Data4 + 4))))) goto LAB_180020fd3;
        }
      }
      lVar6 = -0x7fffbffe;
    }
  }
  return lVar6;
}

// ==========================================================================
// ATL::CComObject<NavigationBar>::`vector_deleting_destructor'
// Address: 180027c40   Size: 52 bytes
// Mangled: ??_E?$CComObject@VNavigationBar@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL::CComObject<class NavigationBar>::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL::CComObject<NavigationBar>::_vector_deleting_destructor_
          (CComObject<NavigationBar> *this,uint param_1)

{
  ~CComObject<NavigationBar>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x300);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<NavigationBar>::~CComObject<NavigationBar>
// Address: 180027c7c   Size: 122 bytes
// Mangled: ??1?$CComObject@VNavigationBar@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL::CComObject<class NavigationBar>::~CComObject<class
   NavigationBar>(void) __ptr64 */

void __thiscall
ATL::CComObject<NavigationBar>::~CComObject<NavigationBar>(CComObject<NavigationBar> *this)

{
  *(undefined4 *)&this->field_0x58 = 0xc0000001;
  *(undefined ***)this->pad_0x0 =
       &
       _vftable__for__ATL__CWindowImpl<NavigationBar,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>__
  ;
  this->field_0x48 = &_vftable__for__IModularWindowBaseChild__;
  this->field_0x50 = &_vftable__for__IModularWindowHwnd__;
  this->field_0x90 = &_vftable__for__INavigationBar__;
  this->field_0x98 = &_vftable__for__IZoomableEventSink__;
  this->field_0xa0 = &_vftable__for__IModularWindowUIControl__;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  NavigationBar::~NavigationBar((NavigationBar *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<NavigationBar>::AddRef`adjustor{72}'
// Address: 1800588f0   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VNavigationBar@@@ATL@@WEI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   NavigationBar>::AddRef`adjustor{72}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<NavigationBar>::AddRef_adjustor_72__(CComObject<NavigationBar> *this)

{
  ulong uVar1;
  
  uVar1 = CComObject<ModularWindow::CommandBar>::AddRef
                    ((CComObject<ModularWindow::CommandBar> *)this[-1].pad_0x60);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<NavigationBar>::AddRef`adjustor{80}'
// Address: 180058900   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VNavigationBar@@@ATL@@WFA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   NavigationBar>::AddRef`adjustor{80}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<NavigationBar>::AddRef_adjustor_80__(CComObject<NavigationBar> *this)

{
  ulong uVar1;
  
  uVar1 = CComObject<ModularWindow::CommandBar>::AddRef
                    ((CComObject<ModularWindow::CommandBar> *)&this[-1].field_0x58);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<NavigationBar>::Release`adjustor{88}'
// Address: 1800692a0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VNavigationBar@@@ATL@@WFI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   NavigationBar>::Release`adjustor{88}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<NavigationBar>::Release_adjustor_88__(CComObject<NavigationBar> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<NavigationBar> *)&this[-1].field_0x50);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<NavigationBar>::QueryInterface`adjustor{8}'
// Address: 1800745e0   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VNavigationBar@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   NavigationBar>::QueryInterface`adjustor{8}' (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<NavigationBar>::QueryInterface_adjustor_8__
          (CComObject<NavigationBar> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<NavigationBar> *)&this[-1].field_0xa0,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<NavigationBar>::QueryInterface`adjustor{72}'
// Address: 1800745f0   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VNavigationBar@@@ATL@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   NavigationBar>::QueryInterface`adjustor{72}' (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<NavigationBar>::QueryInterface_adjustor_72__
          (CComObject<NavigationBar> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<NavigationBar> *)this[-1].pad_0x60,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<NavigationBar>::QueryInterface`adjustor{80}'
// Address: 180074600   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VNavigationBar@@@ATL@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   NavigationBar>::QueryInterface`adjustor{80}' (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<NavigationBar>::QueryInterface_adjustor_80__
          (CComObject<NavigationBar> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<NavigationBar> *)&this[-1].field_0x58,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<NavigationBar>::QueryInterface`adjustor{88}'
// Address: 180074610   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VNavigationBar@@@ATL@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   NavigationBar>::QueryInterface`adjustor{88}' (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<NavigationBar>::QueryInterface_adjustor_88__
          (CComObject<NavigationBar> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<NavigationBar> *)&this[-1].field_0x50,param_1,param_2);
  return lVar1;
}

