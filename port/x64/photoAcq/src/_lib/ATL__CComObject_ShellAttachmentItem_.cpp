// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject<ShellAttachmentItem>
#include "../../types.h"

// ==========================================================================
// ATL__CComObject<ShellAttachmentItem>::~CComObject<ShellAttachmentItem>
// Address: 180056dbc   Size: 58 bytes
// Mangled: ??1?$CComObject@VShellAttachmentItem@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL__CComObject__classShellAttachmentItem__dtor_CComObject<class
   ShellAttachmentItem>(void) __ptr64 */

void __thiscall
ATL__CComObject__ShellAttachmentItem__dtor_CComObject__ShellAttachmentItem
          (CComObject__ShellAttachmentItem *self)

{
  *(undefined4 *)&self->field_0x8 = 0xc0000001;
  self->vftable = (CComObject__ShellAttachmentItem_vtbl *)&_vftable_;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  ShellAttachmentItem__dtor_ShellAttachmentItem((ShellAttachmentItem *)self);
  return;
}

// ==========================================================================
// ATL__CComObject<ShellAttachmentItem>::GhidraQ_scalar_deleting_destructor
// Address: 180056f20   Size: 52 bytes
// Mangled: ??_G?$CComObject@VShellAttachmentItem@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL__CComObject__classShellAttachmentItem::`scalar
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL__CComObject__ShellAttachmentItem___scalar_deleting_destructor_
          (CComObject__ShellAttachmentItem *self,uint param_1)

{
  ATL__CComObject__ShellAttachmentItem__dtor_CComObject__ShellAttachmentItem(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x50);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject<ShellAttachmentItem>::CreateInstance
// Address: 18005712c   Size: 193 bytes
// Mangled: ?CreateInstance@?$CComObject@VShellAttachmentItem@@@ATL@@SAJPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL__CComObject__classShellAttachmentItem__CreateInstance(class
   ATL__CComObject__classShellAttachmentItem * __ptr64 * __ptr64) */

long __cdecl
ATL__CComObject__ShellAttachmentItem__CreateInstance
          (CComObject__class_ShellAttachmentItem **param_1)

{
  CComObject__class_ShellAttachmentItem *pCVar1;
  long lVar2;
  
  if (param_1 == (CComObject__class_ShellAttachmentItem **)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_1 = (CComObject__class_ShellAttachmentItem *)0x0;
    pCVar1 = BasePrivate__New(0x50,true);
    if (pCVar1 == (CComObject__class_ShellAttachmentItem *)0x0) {
      pCVar1 = (CComObject__class_ShellAttachmentItem *)0x0;
    }
    else {
      *(undefined4 *)(pCVar1 + 8) = 0;
      *(undefined ***)pCVar1 = &ShellAttachmentItem___vftable_;
      *(undefined8 *)(pCVar1 + 0x10) = 0;
      EnumeratedCameraItem__EnumeratedCameraItem((EnumeratedCameraItem *)(pCVar1 + 0x18));
      *(undefined8 *)(pCVar1 + 0x30) = 0;
      *(undefined8 *)(pCVar1 + 0x38) = 0;
      *(undefined8 *)(pCVar1 + 0x40) = 0;
      *(undefined4 *)(pCVar1 + 0x48) = 0;
      *(undefined ***)pCVar1 = &_vftable_;
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))();
    }
    lVar2 = -0x7ff8fff2;
    if (pCVar1 != (CComObject__class_ShellAttachmentItem *)0x0) {
      lVar2 = 0;
    }
    *param_1 = pCVar1;
  }
  return lVar2;
}

