// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<NavigationPane>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<NavigationPane>::QueryInterface
// Address: 18000eed0   Size: 332 bytes
// Mangled: ?QueryInterface@?$CComObject@VNavigationPane@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ATL::CComObject<class NavigationPane>::QueryInterface(struct _GUID
   const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<NavigationPane>::QueryInterface
          (CComObject<NavigationPane> *this,_GUID *param_1,void **param_2)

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
      puVar1 = &this->field_0x48;
      (**(code **)(*puVar1 + 8))(puVar1);
      *param_2 = puVar1;
      lVar5 = 0;
    }
    else {
      for (plVar7 = (longlong *)&DAT_18008b278; plVar7[1] != 0; plVar7 = plVar7 + 3) {
        puVar3 = (ulong *)plVar7[-1];
        if (puVar3 == (ulong *)0x0) {
          bVar4 = true;
LAB_18000ef53:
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
              (puVar3[3] == *(ulong *)(param_1->Data4 + 4))))) goto LAB_18000ef53;
        }
      }
      lVar5 = -0x7fffbffe;
    }
  }
  return lVar5;
}

// ==========================================================================
// ATL::CComObject<NavigationPane>::Release
// Address: 180022b60   Size: 107 bytes
// Mangled: ?Release@?$CComObject@VNavigationPane@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL::CComObject<class NavigationPane>::Release(void)
   __ptr64 */

ulong __thiscall ATL::CComObject<NavigationPane>::Release(CComObject<NavigationPane> *this)

{
  undefined8 *puVar1;
  ulong uVar2;
  
  uVar2 = SafeDecrementReferenceMultiThread((long *)&this->field_0x10);
  if (uVar2 == 0) {
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))();
    puVar1 = &this[-1].field_0x58;
    if (puVar1 != (undefined8 *)0x0) {
      (**(code **)(*puVar1 + 8))(puVar1,1);
    }
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  }
  return uVar2;
}

// ==========================================================================
// ATL::CComObject<NavigationPane>::~CComObject<NavigationPane>
// Address: 180068260   Size: 108 bytes
// Mangled: ??1?$CComObject@VNavigationPane@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL::CComObject<class NavigationPane>::~CComObject<class
   NavigationPane>(void) __ptr64 */

void __thiscall
ATL::CComObject<NavigationPane>::~CComObject<NavigationPane>(CComObject<NavigationPane> *this)

{
  *(undefined4 *)&this->field_0x58 = 0xc0000001;
  *(undefined ***)this->pad_0x0 =
       &
       _vftable__for__ATL__CWindowImpl<NavigationPane,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>__
  ;
  this->field_0x48 = &_vftable__for__IModularWindowBaseChild__;
  this->field_0x50 = &_vftable__for__IModularWindowHwnd__;
  this->field_0x90 = &_vftable__for__INavigationPane__;
  this->field_0x98 = &_vftable__for__IModularWindowUIControl__;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  NavigationPane::~NavigationPane((NavigationPane *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<NavigationPane>::`scalar_deleting_destructor'
// Address: 1800683c0   Size: 52 bytes
// Mangled: ??_G?$CComObject@VNavigationPane@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL::CComObject<class NavigationPane>::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL::CComObject<NavigationPane>::_scalar_deleting_destructor_
          (CComObject<NavigationPane> *this,uint param_1)

{
  ~CComObject<NavigationPane>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0xe8);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<NavigationPane>::QueryInterface`adjustor{8}'
// Address: 180069210   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VNavigationPane@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   NavigationPane>::QueryInterface`adjustor{8}' (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<NavigationPane>::QueryInterface_adjustor_8__
          (CComObject<NavigationPane> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<NavigationPane> *)&this[-1].field_0x98,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<NavigationPane>::QueryInterface`adjustor{72}'
// Address: 180069220   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VNavigationPane@@@ATL@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   NavigationPane>::QueryInterface`adjustor{72}' (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<NavigationPane>::QueryInterface_adjustor_72__
          (CComObject<NavigationPane> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<NavigationPane> *)&this[-1].field_0x58,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<NavigationPane>::QueryInterface`adjustor{80}'
// Address: 180069230   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VNavigationPane@@@ATL@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   NavigationPane>::QueryInterface`adjustor{80}' (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<NavigationPane>::QueryInterface_adjustor_80__
          (CComObject<NavigationPane> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<NavigationPane> *)&this[-1].field_0x50,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<NavigationPane>::Release`adjustor{8}'
// Address: 1800692c0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VNavigationPane@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   NavigationPane>::Release`adjustor{8}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<NavigationPane>::Release_adjustor_8__(CComObject<NavigationPane> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<NavigationPane> *)&this[-1].field_0x98);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<NavigationPane>::Release`adjustor{72}'
// Address: 1800692d0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VNavigationPane@@@ATL@@WEI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   NavigationPane>::Release`adjustor{72}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<NavigationPane>::Release_adjustor_72__(CComObject<NavigationPane> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<NavigationPane> *)&this[-1].field_0x58);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<NavigationPane>::Release`adjustor{80}'
// Address: 1800692e0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VNavigationPane@@@ATL@@WFA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   NavigationPane>::Release`adjustor{80}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<NavigationPane>::Release_adjustor_80__(CComObject<NavigationPane> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<NavigationPane> *)&this[-1].field_0x50);
  return uVar1;
}

