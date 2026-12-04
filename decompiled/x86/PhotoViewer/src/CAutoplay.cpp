// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CAutoplay
#include "../types.h"

// ==========================================================================
// CAutoplay::DragEnter
// Address: 10071a60   Size: 20 bytes
// Mangled: ?DragEnter@CAutoplay@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z
// ==========================================================================
/* public: virtual long __stdcall CAutoplay::DragEnter(struct IDataObject *,unsigned long,struct
   _POINTL,unsigned long *) */

long CAutoplay::DragEnter
               (void *this,IDataObject *param_2,ulong param_3,_POINTL param_4,ulong *param_5)

{
  *param_5 = 1;
  return 0;
}

// ==========================================================================
// CAutoplay::Drop
// Address: 100720f0   Size: 54 bytes
// Mangled: ?Drop@CAutoplay@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z
// ==========================================================================
/* public: virtual long __stdcall CAutoplay::Drop(struct IDataObject *,unsigned long,struct
   _POINTL,unsigned long *) */

long CAutoplay::Drop(void *this,IDataObject *param_2,ulong param_3,_POINTL param_4,ulong *param_5)

{
  long lVar1;
  VERB_TYPE unaff_EBP;
  IUnknown *unaff_ESI;
  
  *param_5 = 1;
  lVar1 = InvokePhotoViewerVerb((IDataObject *)0x2,unaff_ESI,unaff_EBP);
  PostThreadMessageW(g_dwThreadID,0x12,0,0);
  return lVar1;
}

