// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::ResourceStringFormat
#include "../types.h"

// ==========================================================================
// Base::ResourceStringFormat::~ResourceStringFormat
// Address: 1000d480   Size: 10 bytes
// Mangled: ??1ResourceStringFormat@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base::ResourceStringFormat::~ResourceStringFormat(void) */

void __thiscall Base::ResourceStringFormat::~ResourceStringFormat(ResourceStringFormat *this)

{
  ATL::CStringData::Release((CStringData *)(*(int *)this + -0x10));
  return;
}

// ==========================================================================
// Base::ResourceStringFormat::ResourceStringFormat
// Address: 1006078c   Size: 85 bytes
// Mangled: ??0ResourceStringFormat@Base@@QAA@IZZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: __cdecl Base::ResourceStringFormat::ResourceStringFormat(unsigned int,...) */

uint __thiscall
Base::ResourceStringFormat::ResourceStringFormat(ResourceStringFormat *this,uint param_1,...)

{
  uint in_stack_00000008;
  char cStack0000000c;
  ushort *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  local_8 = 0x10060798;
  String::String((String *)param_1);
  local_8 = 0;
  String::String((String *)local_14);
  local_8._0_1_ = 1;
  ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
  LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
               *)local_14,in_stack_00000008);
  local_8 = CONCAT31(local_8._1_3_,2);
  ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
  FormatV((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
           *)param_1,local_14[0],&cStack0000000c);
  ATL::CStringData::Release((CStringData *)(local_14[0] + -8));
  return param_1;
}

