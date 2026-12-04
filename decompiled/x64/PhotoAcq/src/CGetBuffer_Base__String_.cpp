// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CGetBuffer<Base::String>
#include "../types.h"

// ==========================================================================
// CGetBuffer<Base::String>::~CGetBuffer<Base::String>
// Address: 180007a74   Size: 41 bytes
// Mangled: ??1?$CGetBuffer@VString@Base@@@@QEAA@XZ
// ==========================================================================
/* public: __cdecl CGetBuffer<class Base::String>::~CGetBuffer<class Base::String>(void) __ptr64 */

void __thiscall CGetBuffer<Base::String>::~CGetBuffer<Base::String>(CGetBuffer<Base::String> *this)

{
  int iVar1;
  CSimpleStringT<unsigned_short,0> *this_00;
  
  this_00 = *(CSimpleStringT<unsigned_short,0> **)this->pad_0x0;
  iVar1 = ocslen(*(ushort **)this_00);
  ATL::CSimpleStringT<unsigned_short,0>::SetLength(this_00,iVar1);
  this->field_0x8 = 0;
  return;
}

