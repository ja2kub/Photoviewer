// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`UIBase::GetStaticTextIdealSize'::::l1
#include "../../types.h"

// ==========================================================================
// `UIBase::GetStaticTextIdealSize'::__l1::dtor$1
// Address: 180096398   Size: 12 bytes
// ==========================================================================
void `UIBase::GetStaticTextIdealSize'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  GdiUtil::AutoWindowDC::~AutoWindowDC((AutoWindowDC *)(param_2 + 0x38));
  return;
}

// ==========================================================================
// `UIBase::GetStaticTextIdealSize'::__l1::dtor$2
// Address: 1800963aa   Size: 12 bytes
// ==========================================================================
void `UIBase::GetStaticTextIdealSize'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  UIBase::AutoSelectObject::~AutoSelectObject((AutoSelectObject *)(param_2 + 0x48));
  return;
}

// ==========================================================================
// `UIBase::GetStaticTextIdealSize'::__l1::catch$9
// Address: 1800963bc   Size: 46 bytes
// ==========================================================================
undefined8 `UIBase::GetStaticTextIdealSize'::__l1::catch_9(undefined8 param_1,longlong param_2)

{
  Base::Exception::~Exception((Exception *)(param_2 + 0x58));
  return 0;
}

