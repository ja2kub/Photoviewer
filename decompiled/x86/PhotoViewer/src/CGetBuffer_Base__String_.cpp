// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CGetBuffer<Base::String>
#include "../types.h"

// ==========================================================================
// CGetBuffer<Base::String>::~CGetBuffer<Base::String>
// Address: 10024e93   Size: 76 bytes
// Mangled: ??1?$CGetBuffer@VString@Base@@@@QAE@XZ
// ==========================================================================
/* public: __thiscall CGetBuffer<class Base::String>::~CGetBuffer<class Base::String>(void) */

void __thiscall CGetBuffer<Base::String>::~CGetBuffer<Base::String>(CGetBuffer<Base::String> *this)

{
  CSimpleStringT<unsigned_short,0> *this_00;
  int iVar1;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c8ac;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  this_00 = *(CSimpleStringT<unsigned_short,0> **)this;
  iVar1 = ATL::CSimpleStringT<unsigned_short,0>::StringLength
                    ((ushort *)(___security_cookie ^ (int)register0x00000010 - 4U));
  ATL::CSimpleStringT<unsigned_short,0>::SetLength(this_00,iVar1);
  *(undefined4 *)(this + 4) = 0;
  ExceptionList = local_10;
  return;
}

