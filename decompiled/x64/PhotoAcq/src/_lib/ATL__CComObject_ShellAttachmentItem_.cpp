// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<ShellAttachmentItem>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<ShellAttachmentItem>::~CComObject<ShellAttachmentItem>
// Address: 180056dbc   Size: 58 bytes
// Mangled: ??1?$CComObject@VShellAttachmentItem@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL::CComObject<class ShellAttachmentItem>::~CComObject<class
   ShellAttachmentItem>(void) __ptr64 */

void __thiscall
ATL::CComObject<ShellAttachmentItem>::~CComObject<ShellAttachmentItem>
          (CComObject<ShellAttachmentItem> *this)

{
  *(undefined4 *)&this->field_0x8 = 0xc0000001;
  this->vftable = (CComObject<ShellAttachmentItem>_vtbl *)&_vftable_;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  ShellAttachmentItem::~ShellAttachmentItem((ShellAttachmentItem *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<ShellAttachmentItem>::`scalar_deleting_destructor'
// Address: 180056f20   Size: 52 bytes
// Mangled: ??_G?$CComObject@VShellAttachmentItem@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL::CComObject<class ShellAttachmentItem>::`scalar
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL::CComObject<ShellAttachmentItem>::_scalar_deleting_destructor_
          (CComObject<ShellAttachmentItem> *this,uint param_1)

{
  ~CComObject<ShellAttachmentItem>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x50);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<ShellAttachmentItem>::CreateInstance
// Address: 18005712c   Size: 193 bytes
// Mangled: ?CreateInstance@?$CComObject@VShellAttachmentItem@@@ATL@@SAJPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL::CComObject<class ShellAttachmentItem>::CreateInstance(class
   ATL::CComObject<class ShellAttachmentItem> * __ptr64 * __ptr64) */

long __cdecl
ATL::CComObject<ShellAttachmentItem>::CreateInstance
          (CComObject<class_ShellAttachmentItem> **param_1)

{
  CComObject<class_ShellAttachmentItem> *pCVar1;
  long lVar2;
  
  if (param_1 == (CComObject<class_ShellAttachmentItem> **)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_1 = (CComObject<class_ShellAttachmentItem> *)0x0;
    pCVar1 = BasePrivate::New(0x50,true);
    if (pCVar1 == (CComObject<class_ShellAttachmentItem> *)0x0) {
      pCVar1 = (CComObject<class_ShellAttachmentItem> *)0x0;
    }
    else {
      *(undefined4 *)(pCVar1 + 8) = 0;
      *(undefined ***)pCVar1 = &ShellAttachmentItem::_vftable_;
      *(undefined8 *)(pCVar1 + 0x10) = 0;
      EnumeratedCameraItem::EnumeratedCameraItem((EnumeratedCameraItem *)(pCVar1 + 0x18));
      *(undefined8 *)(pCVar1 + 0x30) = 0;
      *(undefined8 *)(pCVar1 + 0x38) = 0;
      *(undefined8 *)(pCVar1 + 0x40) = 0;
      *(undefined4 *)(pCVar1 + 0x48) = 0;
      *(undefined ***)pCVar1 = &_vftable_;
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))();
    }
    lVar2 = -0x7ff8fff2;
    if (pCVar1 != (CComObject<class_ShellAttachmentItem> *)0x0) {
      lVar2 = 0;
    }
    *param_1 = pCVar1;
  }
  return lVar2;
}

