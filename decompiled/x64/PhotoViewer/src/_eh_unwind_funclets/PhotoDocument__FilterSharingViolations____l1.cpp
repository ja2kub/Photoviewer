// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoDocument::FilterSharingViolations'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoDocument::FilterSharingViolations'::__l1::catch$3
// Address: 1800869a4   Size: 46 bytes
// ==========================================================================
undefined8
`PhotoDocument::FilterSharingViolations'::__l1::catch_3(undefined8 param_1,longlong param_2)

{
  Base::Exception::~Exception((Exception *)(param_2 + 0x30));
  return 0;
}

// ==========================================================================
// `PhotoDocument::FilterSharingViolations'::__l1::dtor$0
// Address: 180088330   Size: 12 bytes
// ==========================================================================
void `PhotoDocument::FilterSharingViolations'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  ATL::CComTypeInfoHolder::stringdispid::~stringdispid((stringdispid *)(param_2 + 0x80));
  return;
}

// ==========================================================================
// `PhotoDocument::FilterSharingViolations'::__l1::dtor$1
// Address: 180088342   Size: 12 bytes
// ==========================================================================
void `PhotoDocument::FilterSharingViolations'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  Base::File::~File((File *)(param_2 + 0x40));
  return;
}

