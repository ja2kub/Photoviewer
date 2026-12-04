// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: InPlaceEditParentSubclasser
#include "../compat.h"

// ==========================================================================
// ProcessWindowMessage
// Address: 100755e0   Size: 79 bytes
// Mangled: ?ProcessWindowMessage@InPlaceEditParentSubclasser@UIControls@@UAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* public: virtual int __thiscall
   UIControls_InPlaceEditParentSubclasser_ProcessWindowMessage(struct HWND__ *,unsigned
   int,unsigned int,long,long &,unsigned long) */

int __thiscall
UIControls_InPlaceEditParentSubclasser_ProcessWindowMessage
          (InPlaceEditParentSubclasser *self,HWND__ *param_1,uint param_2,uint param_3,long param_4,
          long *param_5,ulong param_6)

{
  long lVar1;
  uint uVar2;
  int local_8;
  
  if (((param_6 == 0) && (param_2 == 0x111)) && ((short)(param_3 >> 0x10) == 0x400)) {
    local_8 = 1;
    lVar1 = OnEditUpdate(self,(ushort)self,(ushort)self,(HWND__ *)param_4,&local_8);
    *param_5 = lVar1;
    uVar2 = (uint)(local_8 != 0);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

// ==========================================================================
// InPlaceEditParentSubclasser__dtor_InPlaceEditParentSubclasser
// Address: 10075635   Size: 28 bytes
// Mangled: ??1InPlaceEditParentSubclasser@UIControls@@QAE@XZ
// ==========================================================================
/* public: __thiscall UIControls__InPlaceEditParentSubclasser__dtor_InPlaceEditParentSubclasser(void) */

void __thiscall
UIControls__InPlaceEditParentSubclasser__dtor_InPlaceEditParentSubclasser
          (InPlaceEditParentSubclasser *self)

{
  *(undefined ***)self->pad_0x0 = &_vftable_;
  Detach(self);
  ATL_CStringData_Release((CStringData *)(*(int *)&self->field_0x8 + -0x10));
  return;
}

// ==========================================================================
// OnEditUpdate
// Address: 10076874   Size: 188 bytes
// Mangled: ?OnEditUpdate@InPlaceEditParentSubclasser@UIControls@@QAEJGGPAUHWND__@@AAH@Z
// ==========================================================================
/* public: long __thiscall UIControls_InPlaceEditParentSubclasser_OnEditUpdate(unsigned
   short,unsigned short,struct HWND__ *,int &) */

long __thiscall
UIControls_InPlaceEditParentSubclasser_OnEditUpdate
          (InPlaceEditParentSubclasser *self,ushort param_1,ushort param_2,HWND__ *param_3,
          int *param_4)

{
  int iVar1;
  uint uStack_34;
  ushort *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10094b28;
  local_10 = ExceptionList;
  uStack_34 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_34;
  ExceptionList = &local_10;
  local_8 = 0;
  if ((*(int *)(self->pad_0x0 + 4) != 0) &&
     (param_3 == *(HWND__ **)(*(int *)(self->pad_0x0 + 4) + 4))) {
    Base_String_String((String *)&local_18);
    GhidraSub(&(local_8), 0, 1) = 1;
    ATL_CWindow_GetWindowTextW
              ((CWindow *)(*(int *)(self->pad_0x0 + 4) + 4),
               (CSimpleStringT_unsigned_short_0 *)&local_18);
    GhidraSub(&(local_8), 0, 1) = 2;
    iVar1 = ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Compare((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                       *)&local_18,*(ushort **)&self->field_0x8);
    local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
    if (iVar1 != 0) {
      ATL__CSimpleStringT_unsigned_short_0__operator_assign((CSimpleStringT_unsigned_short_0 *)&self->field_0x8,
                 (CSimpleStringT_unsigned_short_0 *)&local_18);
      InPlaceEdit__SetPos(*(InPlaceEdit **)(self->pad_0x0 + 4),local_18);
      InPlaceEdit__NotifyInPlaceEditChange(*(InPlaceEdit **)(self->pad_0x0 + 4),local_18);
    }
    ATL_CStringData_Release((CStringData *)(local_18 + -8));
  }
  *param_4 = 0;
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// InPlaceEditParentSubclasser__Detach
// Address: 10076945   Size: 50 bytes
// Mangled: ?Detach@InPlaceEditParentSubclasser@UIControls@@QAEXXZ
// ==========================================================================
/* public: void __thiscall UIControls_InPlaceEditParentSubclasser_Detach(void) */

void __thiscall UIControls_InPlaceEditParentSubclasser_Detach(InPlaceEditParentSubclasser *self)

{
  HWND hWnd;
  BOOL BVar1;
  
  if (*(int *)(self->pad_0x0 + 4) != 0) {
    hWnd = GetParent(*(HWND *)(*(int *)(self->pad_0x0 + 4) + 4));
    BVar1 = IsWindow(hWnd);
    if (BVar1 != 0) {
      _IsolationAwareRemoveWindowSubclass_12(hWnd,self);
    }
  }
  *(undefined4 *)(self->pad_0x0 + 4) = 0;
  return;
}

