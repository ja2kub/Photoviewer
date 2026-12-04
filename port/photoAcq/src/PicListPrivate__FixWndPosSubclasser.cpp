// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: FixWndPosSubclasser
#include "../compat.h"

// ==========================================================================
// dtor_FixWndPosSubclasser
// Address: 1008301d   Size: 99 bytes
// Mangled: ??1FixWndPosSubclasser@PicListPrivate@@MAE@XZ
// ==========================================================================
/* protected: virtual __thiscall PicListPrivate__FixWndPosSubclasser__dtor_FixWndPosSubclasser(void) */

void __thiscall PicListPrivate__FixWndPosSubclasser__dtor_FixWndPosSubclasser(FixWndPosSubclasser *self)

{
  BOOL BVar1;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1008cd78;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  self->vftable = (FixWndPosSubclasser_vtbl *)&_vftable_;
  BVar1 = IsWindow(*(HWND *)&self->field_0x4);
  if (BVar1 != 0) {
    ATL__CWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_1442840576_0__UnsubclassWindow
              ((CWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_1442840576_0 *)self,0);
  }
  local_8 = 0;
  if (*(int *)&self->field_0x14 != 0) {
    _AtlThunk_FreeData_4(*(int **)&self->field_0x14);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// PicListPrivate__FixWndPosSubclasser__Enforce
// Address: 1008308b   Size: 192 bytes
// Mangled: ?Enforce@FixWndPosSubclasser@PicListPrivate@@SGXPAUHWND__@@HHHH@Z
// ==========================================================================
/* public: static void __stdcall PicListPrivate_FixWndPosSubclasser_Enforce(struct HWND__
   *,int,int,int,int) */

void PicListPrivate_FixWndPosSubclasser_Enforce
               (HWND__ *param_1,int param_2,int param_3,int param_4,int param_5)

{
  code *pcVar1;
  uint uVar2;
  BOOL BVar3;
  CWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_1442840576_0 *self;
  int iVar4;
  HWND in_ECX;
  undefined4 in_EDX;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_10095680;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  BVar3 = IsWindow(in_ECX);
  if (BVar3 != 0) {
    local_8 = 0;
    self = BasePrivate__New(0x34,true);
    if (self == (CWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_1442840576_0 *)0x0) {
      self = (CWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_1442840576_0 *)0x0;
    }
    else {
      *(undefined ***)self->pad_0x0 = &_vftable_;
      *(undefined4 *)((int)self->pad_0x0 + 4) = 0;
      *(undefined4 *)(self->pad_0x10 + 4) = 0;
      *(undefined4 *)(self->pad_0x10 + 8) = 0;
      *(undefined4 *)(self->pad_0x10 + 0xc) = 0;
      *(code **)&self->field_0x20 = DefWindowProcW_exref;
      *(HWND__ **)self[1].pad_0x0 = param_1;
      *(int *)(self[1].pad_0x0 + 4) = param_2;
      *(undefined4 *)((int)&self->field_0x20 + 4) = in_EDX;
      *(int *)&self[1].field_0x8 = param_3;
    }
    local_8 = 0xffffffff;
    if (self != (CWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_1442840576_0 *)0x0) {
      iVar4 = ATL__CWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_1442840576_0__SubclassWindow
                        (self,in_ECX);
      if (iVar4 == 0) {
        pcVar1 = *(code **)(*(int *)self->pad_0x0 + 4);
        ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)0x1,uVar2);
        (*pcVar1)();
      }
    }
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// OnFinalMessage
// Address: 10083160   Size: 34 bytes
// Mangled: ?OnFinalMessage@FixWndPosSubclasser@PicListPrivate@@UAEXPAUHWND__@@@Z
// ==========================================================================
/* public: virtual void __thiscall PicListPrivate_FixWndPosSubclasser_OnFinalMessage(struct HWND__
   *) */

void __thiscall__PicListPrivate_FixWndPosSubclasser_OnFinalMessage(FixWndPosSubclasser *self,HWND__ *param_1)

{
  code *pcVar1;
  uint unaff_ESI;
  
  if (self != (FixWndPosSubclasser *)0x0) {
    pcVar1 = self->vftable->_vector_deleting_destructor_;
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)0x1,unaff_ESI);
    (*pcVar1)();
  }
  return;
}

// ==========================================================================
// ProcessWindowMessage
// Address: 10083190   Size: 61 bytes
// Mangled: ?ProcessWindowMessage@FixWndPosSubclasser@PicListPrivate@@UAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* public: virtual int __thiscall PicListPrivate_FixWndPosSubclasser_ProcessWindowMessage(struct
   HWND__ *,unsigned int,unsigned int,long,long &,unsigned long) */

int __thiscall
PicListPrivate_FixWndPosSubclasser_ProcessWindowMessage
          (FixWndPosSubclasser *self,HWND__ *param_1,uint param_2,uint param_3,long param_4,
          long *param_5,ulong param_6)

{
  int iVar1;
  
  if ((param_6 == 0) && (param_2 == 0x46)) {
    *(undefined4 *)(param_4 + 8) = *(undefined4 *)&self->field_0x24;
    *(undefined4 *)(param_4 + 0xc) = *(undefined4 *)&self->field_0x28;
    *(undefined4 *)(param_4 + 0x10) = *(undefined4 *)((int)&self->field_0x28 + 4);
    *(undefined4 *)(param_4 + 0x14) = *(undefined4 *)&self->field_0x30;
    *param_5 = 0;
    iVar1 = 1;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}

// ==========================================================================
// PicListPrivate__FixWndPosSubclasser__GhidraQ_vector_deleting_destructor
// Address: 100831e0   Size: 36 bytes
// Mangled: ??_EFixWndPosSubclasser@PicListPrivate@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall PicListPrivate__FixWndPosSubclasser__GhidraQ_vector_deleting____destructor(unsigned int) */

void * __thiscall
PicListPrivate__FixWndPosSubclasser___vector_deleting_destructor_
          (FixWndPosSubclasser *self,uint param_1)

{
  dtor_FixWndPosSubclasser(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x34);
  }
  return self;
}

