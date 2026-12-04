// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CAutoplay
#include "../types.h"

// ==========================================================================
// CAutoplay__DragOver
// Address: 18007e710   Size: 10 bytes
// Mangled: ?DragOver@CAutoplay@@UEAAJKU_POINTL@@PEAK@Z
// ==========================================================================
/* public: virtual long __cdecl CAutoplay__DragOver(unsigned long,struct _POINTL,unsigned long *
   __ptr64) __ptr64 */

long __thiscall CAutoplay__DragOver(CAutoplay *self,ulong param_1,_POINTL param_2,ulong *param_3)

{
  *param_3 = 1;
  return 0;
}

// ==========================================================================
// CAutoplay__Drop
// Address: 18007ef90   Size: 69 bytes
// Mangled: ?Drop@CAutoplay@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
// ==========================================================================
/* public: virtual long __cdecl CAutoplay__Drop(struct IDataObject * __ptr64,unsigned long,struct
   _POINTL,unsigned long * __ptr64) __ptr64 */

long __thiscall
CAutoplay__Drop(CAutoplay *self,IDataObject *param_1,ulong param_2,_POINTL param_3,ulong *param_4)

{
  long lVar1;
  
  *param_4 = 1;
  lVar1 = InvokePhotoViewerVerb(param_1,(IUnknown *)0x0,2);
  PostThreadMessageW(g_dwThreadID,0x12,0,0);
  return lVar1;
}

