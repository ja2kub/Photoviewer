// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject<PagePane>
#include "../../types.h"

// ==========================================================================
// ATL__CComObject__PagePane__QueryInterface
// Address: 18000f160   Size: 332 bytes
// Mangled: ?QueryInterface@?$CComObject@VPagePane@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ATL__CComObject__class_PagePane__QueryInterface(struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__PagePane__QueryInterface(CComObject__PagePane *self,_GUID *param_1,void **param_2)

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
      puVar1 = &self->field_0x50;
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
              (GhidraSub((void *)&(uVar2), 0, 2) = param_1->Data2, GhidraSub((void *)&(uVar2), 2, 2) = param_1->Data3, puVar3[1] == uVar2)) &&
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
// ATL__CComObject__PagePane__~CComObject<PagePane>
// Address: 1800682d4   Size: 108 bytes
// Mangled: ??1?$CComObject@VPagePane@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL__CComObject__class_PagePane__dtor_CComObject__class_PagePane(void)
   __ptr64 */

void __thiscall ATL__CComObject__PagePane__dtor_CComObject__PagePane(CComObject__PagePane *self)

{
  *(undefined4 *)&self->field_0x58 = 0xc0000001;
  *(undefined ***)self->pad_0x0 =
       &CComObject__PagePane___vftable__for__ATL__CWindowImpl__PagePane_ATL_CWindow_ATL_CWinTraits_1107296256_65536__;
  self->field_0x48 = &CComObject__PagePane___vftable__for__IModularWindowBaseChild__;
  self->field_0x50 = &CComObject__PagePane___vftable__for__IModularWindowHwnd__;
  self->field_0x90 = &CComObject__PagePane___vftable__for__IModularWindowChild__;
  self->field_0x98 = &CComObject__PagePane___vftable__for__IModularWindowUIControl__;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))(_pAtlModule);
  PagePane__dtor_PagePane((PagePane *)self);
  return;
}

// ==========================================================================
// ATL__CComObject__PagePane__GhidraQ_scalar_deleting_destructor
// Address: 180068400   Size: 52 bytes
// Mangled: ??_G?$CComObject@VPagePane@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL__CComObject__class_PagePane::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL__CComObject__PagePane___scalar_deleting_destructor_(CComObject__PagePane *self,uint param_1)

{
  CComObject__PagePane__dtor_CComObject__PagePane(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x610);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject__PagePane__CreateInstance
// Address: 180068d48   Size: 241 bytes
// Mangled: ?CreateInstance@?$CComObject@VPagePane@@@ATL@@SAJPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL__CComObject__class_PagePane__CreateInstance(class
   ATL__CComObject__class_PagePane * __ptr64 * __ptr64) */

long __cdecl ATL__CComObject__PagePane__CreateInstance(CComObject__class_PagePane **param_1)

{
  long lVar1;
  PagePane *self;
  int iVar2;
  int iVar3;
  
  if (param_1 == (CComObject__class_PagePane **)0x0) {
    iVar2 = -0x7fffbffd;
  }
  else {
    *param_1 = (CComObject__class_PagePane *)0x0;
    iVar2 = -0x7ff8fff2;
    self = BasePrivate__New(0x610,true);
    if (self != (PagePane *)0x0) {
      PagePane__PagePane(self);
      *(undefined ***)self->pad_0x0 =
           &CComObject__PagePane___vftable__for__ATL__CWindowImpl__PagePane_ATL_CWindow_ATL_CWinTraits_1107296256_65536__
      ;
      self->field_0x48 = &CComObject__PagePane___vftable__for__IModularWindowBaseChild__;
      self->field_0x50 = &CComObject__PagePane___vftable__for__IModularWindowHwnd__;
      self->field_0x90 = &CComObject__PagePane___vftable__for__IModularWindowChild__;
      self->field_0x98 = &CComObject__PagePane___vftable__for__IModularWindowUIControl__;
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))(_pAtlModule);
      lVar1 = CComSafeDeleteCriticalSection__Init
                        ((CComSafeDeleteCriticalSection *)&self->field_0x60);
      iVar3 = 0;
      if (lVar1 < 0) {
        iVar3 = lVar1;
      }
      iVar2 = 0;
      if (iVar3 < 0) {
        iVar2 = iVar3;
      }
      if (iVar2 != 0) {
        (**(code **)(*(longlong *)self->pad_0x0 + 8))(self,1);
        self = (PagePane *)0x0;
      }
    }
    *param_1 = (CComObject__class_PagePane *)self;
  }
  return iVar2;
}

// ==========================================================================
// ATL__CComObject__PagePane__QueryInterfaceGhidraQ_adjustor{8}
// Address: 180069240   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VPagePane@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject__class_PagePane__QueryInterfaceGhidraQ_adjustor{8}
   (struct _GUID const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__PagePane__QueryInterface_adjustor_8__
          (CComObject__PagePane *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__PagePane__QueryInterface((CComObject__PagePane *)&self[-1].field_0x98,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__PagePane__QueryInterfaceGhidraQ_adjustor{72}
// Address: 180069250   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VPagePane@@@ATL@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   PagePane>::QueryInterfaceGh_adjustor_72 (struct _GUID const & __ptr64,void * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ATL__CComObject__PagePane__QueryInterface_adjustor_72__
          (CComObject__PagePane *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__PagePane__QueryInterface((CComObject__PagePane *)&self[-1].field_0x58,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__PagePane__QueryInterfaceGhidraQ_adjustor{80}
// Address: 180069260   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VPagePane@@@ATL@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   PagePane>::QueryInterfaceGh_adjustor_80 (struct _GUID const & __ptr64,void * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ATL__CComObject__PagePane__QueryInterface_adjustor_80__
          (CComObject__PagePane *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__PagePane__QueryInterface((CComObject__PagePane *)&self[-1].field_0x50,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__PagePane__ReleaseGhidraQ_adjustor{8}
// Address: 180069270   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VPagePane@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   PagePane>::ReleaseGh_adjustor_8 (void) __ptr64 */

ulong __thiscall ATL__CComObject__PagePane__Release_adjustor_8__(CComObject__PagePane *self)

{
  ulong uVar1;
  
  uVar1 = CComObject__NavigationBar__Release((CComObject__NavigationBar *)&self[-1].field_0x98);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__PagePane__ReleaseGhidraQ_adjustor{72}
// Address: 180069280   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VPagePane@@@ATL@@WEI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   PagePane>::ReleaseGh_adjustor_72 (void) __ptr64 */

ulong __thiscall ATL__CComObject__PagePane__Release_adjustor_72__(CComObject__PagePane *self)

{
  ulong uVar1;
  
  uVar1 = CComObject__NavigationBar__Release((CComObject__NavigationBar *)&self[-1].field_0x58);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__PagePane__ReleaseGhidraQ_adjustor{80}
// Address: 180069290   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VPagePane@@@ATL@@WFA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   PagePane>::ReleaseGh_adjustor_80 (void) __ptr64 */

ulong __thiscall ATL__CComObject__PagePane__Release_adjustor_80__(CComObject__PagePane *self)

{
  ulong uVar1;
  
  uVar1 = CComObject__NavigationBar__Release((CComObject__NavigationBar *)&self[-1].field_0x50);
  return uVar1;
}

