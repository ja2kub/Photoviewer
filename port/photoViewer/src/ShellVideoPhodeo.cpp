// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ShellVideoPhodeo
#include "../compat.h"

// ==========================================================================
// ShellVideoPhodeo::RemoveListener
// Address: 10011630   Size: 36 bytes
// Mangled: ?RemoveListener@ShellVideoPhodeo@@UAGJPAVIEaselPhodeoEventSink@@@Z
// ==========================================================================
/* public: virtual long __stdcall ShellVideoPhodeo_RemoveListener(class IEaselPhodeoEventSink *) */

long ShellVideoPhodeo_RemoveListener(ShellVideoPhodeo *self,IEaselPhodeoEventSink *param_2)

{
  long lVar1;
  IEaselPhodeoEventSink *unaff_EBP;
  
  if (self[8] == ShellVideoPhodeo()) {
    lVar1 = -0x7fffbffb;
  }
  else {
    lVar1 = ShellPhodeo_RemoveListener(unaff_EBP);
  }
  return lVar1;
}

// ==========================================================================
// ShellVideoPhodeo::GetSourceType
// Address: 10011660   Size: 46 bytes
// Mangled: ?GetSourceType@ShellVideoPhodeo@@UAGJPAW4TypeOfPhodeoSource@@@Z
// ==========================================================================
/* public: virtual long __stdcall ShellVideoPhodeo_GetSourceType(enum TypeOfPhodeoSource *) */

long ShellVideoPhodeo_GetSourceType(ShellVideoPhodeo *self,TypeOfPhodeoSource *param_2)

{
  long lVar1;
  
  if (self[8] == ShellVideoPhodeo()) {
    lVar1 = -0x7fffbffb;
  }
  else if (param_2 == (TypeOfPhodeoSource *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_2 = *(TypeOfPhodeoSource *)(self + -0x58);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ShellVideoPhodeo::GetDisplayName
// Address: 10011700   Size: 36 bytes
// Mangled: ?GetDisplayName@ShellVideoPhodeo@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall ShellVideoPhodeo_GetDisplayName(unsigned short * *) */

long ShellVideoPhodeo_GetDisplayName(ShellVideoPhodeo *self,ushort **param_2)

{
  long lVar1;
  ushort **unaff_EBP;
  
  if (self[8] == ShellVideoPhodeo()) {
    lVar1 = -0x7fffbffb;
  }
  else {
    lVar1 = ShellPhodeo_GetDisplayName(unaff_EBP);
  }
  return lVar1;
}

// ==========================================================================
// ShellVideoPhodeo::SetDisplayState
// Address: 10011730   Size: 39 bytes
// Mangled: ?SetDisplayState@ShellVideoPhodeo@@UAGJPBUIUnknown@@PAVIEaselPhodeoDisplayState@@@Z
// ==========================================================================
/* public: virtual long __stdcall ShellVideoPhodeo_SetDisplayState(struct IUnknown const *,class
   IEaselPhodeoDisplayState *) */

long ShellVideoPhodeo_SetDisplayState
               (ShellVideoPhodeo *self,IUnknown *param_2,IEaselPhodeoDisplayState *param_3)

{
  long lVar1;
  IEaselPhodeoDisplayState *unaff_EBP;
  
  if (self[8] == ShellVideoPhodeo()) {
    lVar1 = -0x7fffbffb;
  }
  else {
    lVar1 = ShellPhodeo_SetDisplayState((IUnknown *)param_3,unaff_EBP);
  }
  return lVar1;
}

// ==========================================================================
// ShellVideoPhodeo::GetCanDelete
// Address: 10011790   Size: 36 bytes
// Mangled: ?GetCanDelete@ShellVideoPhodeo@@UAGJPAE@Z
// ==========================================================================
/* public: virtual long __stdcall ShellVideoPhodeo_GetCanDelete(unsigned char *) */

long ShellVideoPhodeo_GetCanDelete(ShellVideoPhodeo *self,uchar *param_2)

{
  long lVar1;
  uchar *unaff_EBP;
  
  if (self[8] == ShellVideoPhodeo()) {
    lVar1 = -0x7fffbffb;
  }
  else {
    lVar1 = ShellPhodeo_GetCanDelete(unaff_EBP);
  }
  return lVar1;
}

// ==========================================================================
// ShellVideoPhodeo::IsMetadataReady
// Address: 100117f0   Size: 36 bytes
// Mangled: ?IsMetadataReady@ShellVideoPhodeo@@UAGJPAE@Z
// ==========================================================================
/* public: virtual long __stdcall ShellVideoPhodeo_IsMetadataReady(unsigned char *) */

long ShellVideoPhodeo_IsMetadataReady(ShellVideoPhodeo *self,uchar *param_2)

{
  long lVar1;
  uchar *unaff_EBP;
  
  if (self[8] == ShellVideoPhodeo()) {
    lVar1 = -0x7fffbffb;
  }
  else {
    lVar1 = ShellPhodeo_IsMetadataReady(unaff_EBP);
  }
  return lVar1;
}

// ==========================================================================
// ShellVideoPhodeo::TriggerFileRemoveNotify
// Address: 10011870   Size: 33 bytes
// Mangled: ?TriggerFileRemoveNotify@ShellVideoPhodeo@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall ShellVideoPhodeo_TriggerFileRemoveNotify(void) */

long ShellVideoPhodeo_TriggerFileRemoveNotify(ShellVideoPhodeo *self)

{
  long lVar1;
  
  if (self[0xc] == ShellVideoPhodeo()) {
    lVar1 = -0x7fffbffb;
  }
  else {
    lVar1 = ShellPhodeo_TriggerFileRemoveNotify();
  }
  return lVar1;
}

// ==========================================================================
// (void (*)(void))0
// Address: 100118fa   Size: 24 bytes
// Mangled: ??1ShellVideoPhodeo@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ShellVideoPhodeo__dtor_ShellVideoPhodeo(void) */

void __thiscall ShellVideoPhodeo__dtor_ShellVideoPhodeo(ShellVideoPhodeo *self)

{
  ATL__CComObjectRootEx_ATL_CComMultiThreadModel__dtor_CComObjectRootEx_ATL_CComMultiThreadModel((CComObjectRootEx_ATL_CComMultiThreadModel *)(self + 0x84));
  ShellPhodeo__dtor_ShellPhodeo((ShellPhodeo *)self);
  return;
}


