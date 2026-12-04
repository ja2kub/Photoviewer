// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: WTL__CRgnT<1>
#include "../types.h"

// ==========================================================================
// WTL__CRgnT<1>::~CRgnT<1>
// Address: 180042658   Size: 43 bytes
// Mangled: ??1?$CRgnT@$00@WTL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl WTL__CRgnT__1__dtor_CRgnT__1(void) __ptr64 */

void __thiscall WTL__CRgnT__1__dtor_CRgnT__1(CRgnT__1 *self)

{
  BOOL BVar1;
  
  if (*(HGDIOBJ *)self != (HGDIOBJ)0x0) {
    BVar1 = DeleteObject(*(HGDIOBJ *)self);
    if (BVar1 != 0) {
      *(undefined8 *)self = 0;
    }
  }
  return;
}

// ==========================================================================
// WTL__CRgnT<1>::Attach
// Address: 180078c04   Size: 55 bytes
// Mangled: ?Attach@?$CRgnT@$00@WTL@@QEAAXPEAUHRGN__@@@Z
// ==========================================================================
/* public: void __cdecl WTL__CRgnT__1__Attach(struct HRGN__ * __ptr64) __ptr64 */

void __thiscall WTL__CRgnT__1__Attach(CRgnT__1 *self,HRGN__ *param_1)

{
  HRGN__ *ho;
  
  ho = *(HRGN__ **)self;
  if ((ho != (HRGN__ *)0x0) && (ho != param_1)) {
    DeleteObject(ho);
  }
  *(HRGN__ **)self = param_1;
  return;
}

