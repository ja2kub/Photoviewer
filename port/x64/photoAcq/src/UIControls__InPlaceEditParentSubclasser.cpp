// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIControls__InPlaceEditParentSubclasser
#include "../types.h"

// ==========================================================================
// UIControls__InPlaceEditParentSubclasser__dtor_InPlaceEditParentSubclasser
// Address: 180077314   Size: 42 bytes
// Mangled: ??1InPlaceEditParentSubclasser@UIControls@@QEAA@XZ
// ==========================================================================
/* public: __cdecl UIControls__InPlaceEditParentSubclasser__dtor_InPlaceEditParentSubclasser(void)
   __ptr64 */

void __thiscall
UIControls__InPlaceEditParentSubclasser__dtor_InPlaceEditParentSubclasser
          (InPlaceEditParentSubclasser *self)

{
  *(undefined ***)self->pad_0x0 = &_vftable_;
  Detach(self);
  ATL__CStringData__Release((CStringData *)(self->field_0x10 + -0x18));
  return;
}

// ==========================================================================
// UIControls__InPlaceEditParentSubclasser__Detach
// Address: 180077bf0   Size: 85 bytes
// Mangled: ?Detach@InPlaceEditParentSubclasser@UIControls@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl UIControls__InPlaceEditParentSubclasser__Detach(void) __ptr64 */

void __thiscall UIControls__InPlaceEditParentSubclasser__Detach(InPlaceEditParentSubclasser *self)

{
  HWND__ *hWnd;
  BOOL BVar1;
  undefined8 *puVar2;
  undefined1 *puVar3;
  undefined8 local_res8;
  
  if (self->field_0x8 != 0) {
    puVar3 = local_res8;
    ATL__CWindow__GetParent((CWindow *)(self->field_0x8 + 8));
    hWnd = (HWND__ *)*puVar2;
    BVar1 = IsWindow(hWnd);
    if (BVar1 != 0) {
      IsolationAwareRemoveWindowSubclass(hWnd,puVar3,(__uint64)self);
    }
  }
  self->field_0x8 = 0;
  return;
}

// ==========================================================================
// UIControls__InPlaceEditParentSubclasser__OnEditUpdate
// Address: 180078064   Size: 180 bytes
// Mangled: ?OnEditUpdate@InPlaceEditParentSubclasser@UIControls@@QEAA_JGGPEAUHWND__@@AEAH@Z
// ==========================================================================
/* public: __int64 __cdecl UIControls__InPlaceEditParentSubclasser__OnEditUpdate(unsigned
   short,unsigned short,struct HWND__ * __ptr64,int & __ptr64) __ptr64 */

__int64 __thiscall
UIControls__InPlaceEditParentSubclasser__OnEditUpdate
          (InPlaceEditParentSubclasser *self,ushort param_1,ushort param_2,HWND__ *param_3,
          int *param_4)

{
  int iVar1;
  CAtlStringMgr *pCVar2;
  ushort *local_res8;
  
  if ((self->field_0x8 != 0) && (param_3 == *(HWND__ **)(self->field_0x8 + 8))) {
    pCVar2 = Base__String__GetBaseStringManager();
    ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
              ((CSimpleStringT__unsigned_short_0 *)&local_res8,(IAtlStringMgr *)pCVar2);
    ATL__CWindow__GetWindowTextW
              ((CWindow *)(self->field_0x8 + 8),(CSimpleStringT__unsigned_short_0 *)&local_res8);
    iVar1 = ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Compare((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                       *)&local_res8,(ushort *)self->field_0x10);
    if (iVar1 != 0) {
      ATL__CSimpleStringT__unsigned_short_0__operator_assign
                ((CSimpleStringT__unsigned_short_0 *)&self->field_0x10,
                 (CSimpleStringT__unsigned_short_0 *)&local_res8);
      InPlaceEdit__SetPos((InPlaceEdit *)self->field_0x8,local_res8);
      InPlaceEdit__NotifyInPlaceEditChange((InPlaceEdit *)self->field_0x8,local_res8);
    }
    ATL__CStringData__Release((CStringData *)(local_res8 + -0xc));
  }
  *param_4 = 0;
  return 0;
}

// ==========================================================================
// UIControls__InPlaceEditParentSubclasser__ProcessWindowMessage
// Address: 180078220   Size: 93 bytes
// Mangled: ?ProcessWindowMessage@InPlaceEditParentSubclasser@UIControls@@UEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* public: virtual int __cdecl UIControls__InPlaceEditParentSubclasser__ProcessWindowMessage(struct
   HWND__ * __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64
    */

int __thiscall
UIControls__InPlaceEditParentSubclasser__ProcessWindowMessage
          (InPlaceEditParentSubclasser *self,HWND__ *param_1,uint param_2,__uint64 param_3,
          __int64 param_4,__int64 *param_5,ulong param_6)

{
  __int64 _Var1;
  uint uVar2;
  
  if (((param_6 == 0) && (param_2 == 0x111)) && ((short)(param_3 >> 0x10) == 0x400)) {
    param_6 = 1;
    _Var1 = OnEditUpdate(self,(ushort)param_1,0x111,(HWND__ *)param_4,(int *)&param_6);
    uVar2 = (uint)(param_6 != 0);
    *param_5 = _Var1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

