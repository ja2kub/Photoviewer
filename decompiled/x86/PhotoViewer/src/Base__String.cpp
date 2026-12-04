// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::String
#include "../types.h"

// ==========================================================================
// Base::String::String
// Address: 10010762   Size: 80 bytes
// Mangled: ??0String@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base::String::String(void) */

String * __thiscall Base::String::String(String *this)

{
  CAtlStringMgr *pCVar1;
  void *local_10;
  undefined *puStack_c;
  uint local_8;
  
  puStack_c = &DAT_1007c432;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 1;
  pCVar1 = Base::String::GetBaseStringManager();
  local_8 = local_8 & 0xffffff00;
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)this,(IAtlStringMgr *)pCVar1);
  ExceptionList = local_10;
  return this;
}

// ==========================================================================
// Base::String::operator=
// Address: 100297f8   Size: 34 bytes
// Mangled: ??4String@Base@@QAEAAV01@PBG@Z
// ==========================================================================
/* public: class Base::String & __thiscall Base::String::operator=(unsigned short const *) */

String * __thiscall Base::String::operator=(String *this,ushort *param_1)

{
  int iVar1;
  ushort *unaff_ESI;
  
  iVar1 = ATL::CSimpleStringT<unsigned_short,0>::StringLength(unaff_ESI);
  ATL::CSimpleStringT<unsigned_short,0>::SetString
            ((CSimpleStringT<unsigned_short,0> *)this,param_1,iVar1);
  return this;
}

// ==========================================================================
// Base::String::String
// Address: 100299cc   Size: 100 bytes
// Mangled: ??0String@Base@@QAE@PBG@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: __thiscall Base::String::String(unsigned short const *) */

String * __thiscall Base::String::String(String *this,ushort *param_1)

{
  CAtlStringMgr *pCVar1;
  int iVar2;
  ushort *in_stack_ffffffdc;
  
  pCVar1 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)this,(IAtlStringMgr *)pCVar1);
  if ((param_1 == (ushort *)0x0) || (((uint)param_1 & 0xffff0000) != 0)) {
    iVar2 = ATL::CSimpleStringT<unsigned_short,0>::StringLength(in_stack_ffffffdc);
    ATL::CSimpleStringT<unsigned_short,0>::SetString
              ((CSimpleStringT<unsigned_short,0> *)this,param_1,iVar2);
  }
  else {
    ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
    LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                 *)this,(uint)param_1 & 0xffff);
  }
  return this;
}

