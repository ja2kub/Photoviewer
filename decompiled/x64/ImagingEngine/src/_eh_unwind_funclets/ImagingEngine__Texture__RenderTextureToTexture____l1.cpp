// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::Texture::RenderTextureToTexture'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::Texture::RenderTextureToTexture'::__l1::dtor$0
// Address: 18017cfe2   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::Texture::RenderTextureToTexture'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  ImagingEngine::UIDisplayView::RenderView::RenderViewLock::~RenderViewLock
            ((RenderViewLock *)(param_2 + 0xc0));
  return;
}

// ==========================================================================
// `ImagingEngine::Texture::RenderTextureToTexture'::__l1::dtor$1
// Address: 18017cff4   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::Texture::RenderTextureToTexture'::__l1::dtor_1
               (undefined8 param_1,longlong param_2)

{
  Base::Ptr<ImagingEngine::DXVertexBuffer>::~Ptr<ImagingEngine::DXVertexBuffer>
            ((Ptr<ImagingEngine::DXVertexBuffer> *)(param_2 + 0xd0));
  return;
}

// ==========================================================================
// `ImagingEngine::Texture::RenderTextureToTexture'::__l1::dtor$2
// Address: 18017d006   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::Texture::RenderTextureToTexture'::__l1::dtor_2
               (undefined8 param_1,longlong param_2)

{
  ImagingEngine::VideoTextureLock::~VideoTextureLock((VideoTextureLock *)(param_2 + 0xe0));
  return;
}

