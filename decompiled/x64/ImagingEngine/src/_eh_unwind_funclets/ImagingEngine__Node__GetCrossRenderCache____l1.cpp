// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::Node::GetCrossRenderCache'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::Node::GetCrossRenderCache'::__l1::dtor$0
// Address: 18017dc6d   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::Node::GetCrossRenderCache'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  ATL::CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>::
  ~CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>
            ((CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_> *)(param_2 + 0x40));
  return;
}

// ==========================================================================
// `ImagingEngine::Node::GetCrossRenderCache'::__l1::dtor$1
// Address: 18017dc7f   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::Node::GetCrossRenderCache'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  ImagingEngine::Region::~Region((Region *)(param_2 + 0x70));
  return;
}

// ==========================================================================
// `ImagingEngine::Node::GetCrossRenderCache'::__l1::dtor$4
// Address: 18017dc91   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::Node::GetCrossRenderCache'::__l1::dtor_4(undefined8 param_1,longlong param_2)

{
  ImagingEngine::AutoImageCacheLock::~AutoImageCacheLock((AutoImageCacheLock *)(param_2 + 0x68));
  return;
}

