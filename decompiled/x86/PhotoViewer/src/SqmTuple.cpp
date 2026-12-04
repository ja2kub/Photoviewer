// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SqmTuple
#include "../types.h"

// ==========================================================================
// SqmTuple::~SqmTuple
// Address: 1003d541   Size: 5 bytes
// Mangled: ??1SqmTuple@@QAE@XZ
// ==========================================================================
/* public: __thiscall SqmTuple::~SqmTuple(void) */

void __thiscall SqmTuple::~SqmTuple(SqmTuple *this)

{
  ATL::CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_>::
  ~CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_>
            ((CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_> *)this);
  return;
}

