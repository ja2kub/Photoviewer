// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject<NavigationBar>
#include "../../types.h"

// ==========================================================================
// ATL__CComObject__NavigationBar__Release
// Address: 180020d00   Size: 103 bytes
// Mangled: ?Release@?$CComObject@VNavigationBar@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL__CComObject__class_NavigationBar__Release(void) __ptr64
    */

ulong __thiscall ATL__CComObject__NavigationBar__Release(CComObject__NavigationBar *self)

{
  undefined1 *puVar1;
  ulong uVar2;
  
  uVar2 = SafeDecrementReferenceMultiThread((long *)&self->field_0x10);
  if (uVar2 == 0) {
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))(_pAtlModule);
    puVar1 = self[-1].pad_0x60;
    if (puVar1 != (undefined1 *)0x0) {
      (**(code **)(*(longlong *)puVar1 + 8))(puVar1,1);
    }
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))(_pAtlModule);
  }
  return uVar2;
}

// ==========================================================================
// ATL__CComObject__NavigationBar__QueryInterface
// Address: 180020f50   Size: 332 bytes
// Mangled: ?QueryInterface@?$CComObject@VNavigationBar@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ATL__CComObject__class_NavigationBar__QueryInterface(struct _GUID
   const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__NavigationBar__QueryInterface
          (CComObject__NavigationBar *self,_GUID *param_1,void **param_2)

{
  undefined1 *puVar1;
  undefined8 *puVar2;
  ulong uVar3;
  ulong *puVar4;
  bool bVar5;
  long lVar6;
  int iVar7;
  longlong *plVar8;
  
  puVar1 = self[-1].pad_0x60;
  if (puVar1 == (undefined1 *)0x0) {
    lVar6 = -0x7ff8ffa9;
  }
  else if (param_2 == (void **)0x0) {
    lVar6 = -0x7fffbffd;
  }
  else {
    *param_2 = (void *)0x0;
    if ((((param_1->Data1 == 0) &&
         (GhidraSub((void *)&(iVar7), 0, 2) = param_1->Data2, GhidraSub((void *)&(iVar7), 2, 2) = param_1->Data3, iVar7 == 0)) &&
        (*(int *)param_1->Data4 == 0xc0)) && (*(int *)(param_1->Data4 + 4) == 0x46000000)) {
      puVar2 = &self->field_0x48;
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
              (GhidraSub((void *)&(uVar3), 0, 2) = param_1->Data2, GhidraSub((void *)&(uVar3), 2, 2) = param_1->Data3, puVar4[1] == uVar3)) &&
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
// ATL__CComObject__NavigationBar__GhidraQ_vector_deleting_destructor
// Address: 180027c40   Size: 52 bytes
// Mangled: ??_E?$CComObject@VNavigationBar@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL__CComObject__class_NavigationBar::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL__CComObject__NavigationBar___vector_deleting_destructor_
          (CComObject__NavigationBar *self,uint param_1)

{
  CComObject__NavigationBar__dtor_CComObject__NavigationBar(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x300);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject__NavigationBar__~CComObject<NavigationBar>
// Address: 180027c7c   Size: 122 bytes
// Mangled: ??1?$CComObject@VNavigationBar@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL__CComObject__class_NavigationBar__dtor_CComObject<class
   NavigationBar>(void) __ptr64 */

void __thiscall
ATL__CComObject__NavigationBar__dtor_CComObject__NavigationBar(CComObject__NavigationBar *self)

{
  *(undefined4 *)&self->field_0x58 = 0xc0000001;
  *(undefined ***)self->pad_0x0 =
       &CComObject__NavigationBar___vftable__for__ATL__CWindowImpl__NavigationBar_ATL_CWindow_ATL_CWinTraits_1107296256_65536__
  ;
  self->field_0x48 = &CComObject__NavigationBar___vftable__for__IModularWindowBaseChild__;
  self->field_0x50 = &CComObject__NavigationBar___vftable__for__IModularWindowHwnd__;
  self->field_0x90 = &CComObject__NavigationBar___vftable__for__INavigationBar__;
  self->field_0x98 = &CComObject__NavigationBar___vftable__for__IZoomableEventSink__;
  self->field_0xa0 = &CComObject__NavigationBar___vftable__for__IModularWindowUIControl__;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))(_pAtlModule);
  NavigationBar__dtor_NavigationBar((NavigationBar *)self);
  return;
}

// ==========================================================================
// ATL__CComObject__NavigationBar__AddRefGhidraQ_adjustor{72}
// Address: 1800588f0   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VNavigationBar@@@ATL@@WEI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   NavigationBar>::AddRefGh_adjustor_72 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__NavigationBar__AddRef_adjustor_72__(CComObject__NavigationBar *self)

{
  ulong uVar1;
  
  uVar1 = CComObject__ModularWindow_CommandBar__AddRef
                    ((CComObject__ModularWindow_CommandBar *)self[-1].pad_0x60);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__NavigationBar__AddRefGhidraQ_adjustor{80}
// Address: 180058900   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VNavigationBar@@@ATL@@WFA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   NavigationBar>::AddRefGh_adjustor_80 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__NavigationBar__AddRef_adjustor_80__(CComObject__NavigationBar *self)

{
  ulong uVar1;
  
  uVar1 = CComObject__ModularWindow_CommandBar__AddRef
                    ((CComObject__ModularWindow_CommandBar *)&self[-1].field_0x58);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__NavigationBar__ReleaseGhidraQ_adjustor{88}
// Address: 1800692a0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VNavigationBar@@@ATL@@WFI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   NavigationBar>::ReleaseGh_adjustor_88 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__NavigationBar__Release_adjustor_88__(CComObject__NavigationBar *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__NavigationBar__Release((CComObject__NavigationBar *)&self[-1].field_0x50);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__NavigationBar__QueryInterfaceGhidraQ_adjustor{8}
// Address: 1800745e0   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VNavigationBar@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   NavigationBar>::QueryInterfaceGh_adjustor_8 (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__NavigationBar__QueryInterface_adjustor_8__
          (CComObject__NavigationBar *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__NavigationBar__QueryInterface((CComObject__NavigationBar *)&self[-1].field_0xa0,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__NavigationBar__QueryInterfaceGhidraQ_adjustor{72}
// Address: 1800745f0   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VNavigationBar@@@ATL@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   NavigationBar>::QueryInterfaceGh_adjustor_72 (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__NavigationBar__QueryInterface_adjustor_72__
          (CComObject__NavigationBar *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__NavigationBar__QueryInterface((CComObject__NavigationBar *)self[-1].pad_0x60,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__NavigationBar__QueryInterfaceGhidraQ_adjustor{80}
// Address: 180074600   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VNavigationBar@@@ATL@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   NavigationBar>::QueryInterfaceGh_adjustor_80 (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__NavigationBar__QueryInterface_adjustor_80__
          (CComObject__NavigationBar *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__NavigationBar__QueryInterface((CComObject__NavigationBar *)&self[-1].field_0x58,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__NavigationBar__QueryInterfaceGhidraQ_adjustor{88}
// Address: 180074610   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VNavigationBar@@@ATL@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   NavigationBar>::QueryInterfaceGh_adjustor_88 (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__NavigationBar__QueryInterface_adjustor_88__
          (CComObject__NavigationBar *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__NavigationBar__QueryInterface((CComObject__NavigationBar *)&self[-1].field_0x50,param_1,param_2);
  return lVar1;
}

