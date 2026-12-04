// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject<NavigationPane>
#include "../../types.h"

// ==========================================================================
// ATL__CComObject__NavigationPane__QueryInterface
// Address: 18000eed0   Size: 332 bytes
// Mangled: ?QueryInterface@?$CComObject@VNavigationPane@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ATL__CComObject__class_NavigationPane__QueryInterface(struct _GUID
   const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__NavigationPane__QueryInterface
          (CComObject__NavigationPane *self,_GUID *param_1,void **param_2)

{
  undefined8 *puVar1;
  ulong uVar2;
  ulong *puVar3;
  bool bVar4;
  long lVar5;
  int iVar6;
  longlong *plVar7;
  
  puVar1 = &self[-1].field_0x58;
  if (puVar1 == (undefined8 *)0x0) {
    lVar5 = -0x7ff8ffa9;
  }
  else if (param_2 == (void **)0x0) {
    lVar5 = -0x7fffbffd;
  }
  else {
    *param_2 = (void *)0x0;
    if ((((param_1->Data1 == 0) &&
         (GhidraSub((void *)&(iVar6), 0, 2) = param_1->Data2, GhidraSub((void *)&(iVar6), 2, 2) = param_1->Data3, iVar6 == 0)) &&
        (*(int *)param_1->Data4 == 0xc0)) && (*(int *)(param_1->Data4 + 4) == 0x46000000)) {
      puVar1 = &self->field_0x48;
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
              (GhidraSub((void *)&(uVar2), 0, 2) = param_1->Data2, GhidraSub((void *)&(uVar2), 2, 2) = param_1->Data3, puVar3[1] == uVar2)) &&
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
// ATL__CComObject__NavigationPane__Release
// Address: 180022b60   Size: 107 bytes
// Mangled: ?Release@?$CComObject@VNavigationPane@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL__CComObject__class_NavigationPane__Release(void)
   __ptr64 */

ulong __thiscall ATL__CComObject__NavigationPane__Release(CComObject__NavigationPane *self)

{
  undefined8 *puVar1;
  ulong uVar2;
  
  uVar2 = SafeDecrementReferenceMultiThread((long *)&self->field_0x10);
  if (uVar2 == 0) {
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))(_pAtlModule);
    puVar1 = &self[-1].field_0x58;
    if (puVar1 != (undefined8 *)0x0) {
      (**(code **)(*puVar1 + 8))(puVar1,1);
    }
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))(_pAtlModule);
  }
  return uVar2;
}

// ==========================================================================
// ATL__CComObject__NavigationPane__~CComObject<NavigationPane>
// Address: 180068260   Size: 108 bytes
// Mangled: ??1?$CComObject@VNavigationPane@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL__CComObject__class_NavigationPane__dtor_CComObject<class
   NavigationPane>(void) __ptr64 */

void __thiscall
ATL__CComObject__NavigationPane__dtor_CComObject__NavigationPane(CComObject__NavigationPane *self)

{
  *(undefined4 *)&self->field_0x58 = 0xc0000001;
  *(undefined ***)self->pad_0x0 =
       &CComObject__NavigationPane___vftable__for__ATL__CWindowImpl__NavigationPane_ATL_CWindow_ATL_CWinTraits_1107296256_65536__
  ;
  self->field_0x48 = &CComObject__NavigationPane___vftable__for__IModularWindowBaseChild__;
  self->field_0x50 = &CComObject__NavigationPane___vftable__for__IModularWindowHwnd__;
  self->field_0x90 = &CComObject__NavigationPane___vftable__for__INavigationPane__;
  self->field_0x98 = &CComObject__NavigationPane___vftable__for__IModularWindowUIControl__;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))(_pAtlModule);
  NavigationPane__dtor_NavigationPane((NavigationPane *)self);
  return;
}

// ==========================================================================
// ATL__CComObject__NavigationPane__GhidraQ_scalar_deleting_destructor
// Address: 1800683c0   Size: 52 bytes
// Mangled: ??_G?$CComObject@VNavigationPane@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL__CComObject__class_NavigationPane::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL__CComObject__NavigationPane___scalar_deleting_destructor_
          (CComObject__NavigationPane *self,uint param_1)

{
  CComObject__NavigationPane__dtor_CComObject__NavigationPane(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0xe8);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject__NavigationPane__QueryInterfaceGhidraQ_adjustor{8}
// Address: 180069210   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VNavigationPane@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   NavigationPane>::QueryInterfaceGh_adjustor_8 (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__NavigationPane__QueryInterface_adjustor_8__
          (CComObject__NavigationPane *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__NavigationPane__QueryInterface((CComObject__NavigationPane *)&self[-1].field_0x98,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__NavigationPane__QueryInterfaceGhidraQ_adjustor{72}
// Address: 180069220   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VNavigationPane@@@ATL@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   NavigationPane>::QueryInterfaceGh_adjustor_72 (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__NavigationPane__QueryInterface_adjustor_72__
          (CComObject__NavigationPane *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__NavigationPane__QueryInterface((CComObject__NavigationPane *)&self[-1].field_0x58,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__NavigationPane__QueryInterfaceGhidraQ_adjustor{80}
// Address: 180069230   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VNavigationPane@@@ATL@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   NavigationPane>::QueryInterfaceGh_adjustor_80 (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__NavigationPane__QueryInterface_adjustor_80__
          (CComObject__NavigationPane *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__NavigationPane__QueryInterface((CComObject__NavigationPane *)&self[-1].field_0x50,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__NavigationPane__ReleaseGhidraQ_adjustor{8}
// Address: 1800692c0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VNavigationPane@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   NavigationPane>::ReleaseGh_adjustor_8 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__NavigationPane__Release_adjustor_8__(CComObject__NavigationPane *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__NavigationPane__Release((CComObject__NavigationPane *)&self[-1].field_0x98);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__NavigationPane__ReleaseGhidraQ_adjustor{72}
// Address: 1800692d0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VNavigationPane@@@ATL@@WEI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   NavigationPane>::ReleaseGh_adjustor_72 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__NavigationPane__Release_adjustor_72__(CComObject__NavigationPane *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__NavigationPane__Release((CComObject__NavigationPane *)&self[-1].field_0x58);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__NavigationPane__ReleaseGhidraQ_adjustor{80}
// Address: 1800692e0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VNavigationPane@@@ATL@@WFA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   NavigationPane>::ReleaseGh_adjustor_80 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__NavigationPane__Release_adjustor_80__(CComObject__NavigationPane *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__NavigationPane__Release((CComObject__NavigationPane *)&self[-1].field_0x50);
  return uVar1;
}

