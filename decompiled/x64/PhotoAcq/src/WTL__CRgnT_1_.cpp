// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: WTL::CRgnT<1>
#include "../types.h"

// ==========================================================================
// WTL::CRgnT<1>::~CRgnT<1>
// Address: 180042658   Size: 43 bytes
// Mangled: ??1?$CRgnT@$00@WTL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl WTL::CRgnT<1>::~CRgnT<1>(void) __ptr64 */

void __thiscall WTL::CRgnT<1>::~CRgnT<1>(CRgnT<1> *this)

{
  BOOL BVar1;
  
  if (*(HGDIOBJ *)this != (HGDIOBJ)0x0) {
    BVar1 = DeleteObject(*(HGDIOBJ *)this);
    if (BVar1 != 0) {
      *(undefined8 *)this = 0;
    }
  }
  return;
}

// ==========================================================================
// WTL::CRgnT<1>::Attach
// Address: 180078c04   Size: 55 bytes
// Mangled: ?Attach@?$CRgnT@$00@WTL@@QEAAXPEAUHRGN__@@@Z
// ==========================================================================
/* public: void __cdecl WTL::CRgnT<1>::Attach(struct HRGN__ * __ptr64) __ptr64 */

void __thiscall WTL::CRgnT<1>::Attach(CRgnT<1> *this,HRGN__ *param_1)

{
  HRGN__ *ho;
  
  ho = *(HRGN__ **)this;
  if ((ho != (HRGN__ *)0x0) && (ho != param_1)) {
    DeleteObject(ho);
  }
  *(HRGN__ **)this = param_1;
  return;
}

