// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ShellVideoPhodeo
#include "../types.h"

// ==========================================================================
// ShellVideoPhodeo::RemoveListener
// Address: 10011630   Size: 36 bytes
// Mangled: ?RemoveListener@ShellVideoPhodeo@@UAGJPAVIEaselPhodeoEventSink@@@Z
// ==========================================================================
/* public: virtual long __stdcall ShellVideoPhodeo::RemoveListener(class IEaselPhodeoEventSink *) */

long ShellVideoPhodeo::RemoveListener(ShellVideoPhodeo *this,IEaselPhodeoEventSink *param_2)

{
  long lVar1;
  IEaselPhodeoEventSink *unaff_EBP;
  
  if (this[8] == (ShellVideoPhodeo)0x0) {
    lVar1 = -0x7fffbffb;
  }
  else {
    lVar1 = ShellPhodeo::RemoveListener(unaff_EBP);
  }
  return lVar1;
}

// ==========================================================================
// ShellVideoPhodeo::GetSourceType
// Address: 10011660   Size: 46 bytes
// Mangled: ?GetSourceType@ShellVideoPhodeo@@UAGJPAW4TypeOfPhodeoSource@@@Z
// ==========================================================================
/* public: virtual long __stdcall ShellVideoPhodeo::GetSourceType(enum TypeOfPhodeoSource *) */

long ShellVideoPhodeo::GetSourceType(ShellVideoPhodeo *this,TypeOfPhodeoSource *param_2)

{
  long lVar1;
  
  if (this[8] == (ShellVideoPhodeo)0x0) {
    lVar1 = -0x7fffbffb;
  }
  else if (param_2 == (TypeOfPhodeoSource *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_2 = *(TypeOfPhodeoSource *)(this + -0x58);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ShellVideoPhodeo::GetDisplayName
// Address: 10011700   Size: 36 bytes
// Mangled: ?GetDisplayName@ShellVideoPhodeo@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall ShellVideoPhodeo::GetDisplayName(unsigned short * *) */

long ShellVideoPhodeo::GetDisplayName(ShellVideoPhodeo *this,ushort **param_2)

{
  long lVar1;
  ushort **unaff_EBP;
  
  if (this[8] == (ShellVideoPhodeo)0x0) {
    lVar1 = -0x7fffbffb;
  }
  else {
    lVar1 = ShellPhodeo::GetDisplayName(unaff_EBP);
  }
  return lVar1;
}

// ==========================================================================
// ShellVideoPhodeo::SetDisplayState
// Address: 10011730   Size: 39 bytes
// Mangled: ?SetDisplayState@ShellVideoPhodeo@@UAGJPBUIUnknown@@PAVIEaselPhodeoDisplayState@@@Z
// ==========================================================================
/* public: virtual long __stdcall ShellVideoPhodeo::SetDisplayState(struct IUnknown const *,class
   IEaselPhodeoDisplayState *) */

long ShellVideoPhodeo::SetDisplayState
               (ShellVideoPhodeo *this,IUnknown *param_2,IEaselPhodeoDisplayState *param_3)

{
  long lVar1;
  IEaselPhodeoDisplayState *unaff_EBP;
  
  if (this[8] == (ShellVideoPhodeo)0x0) {
    lVar1 = -0x7fffbffb;
  }
  else {
    lVar1 = ShellPhodeo::SetDisplayState((IUnknown *)param_3,unaff_EBP);
  }
  return lVar1;
}

// ==========================================================================
// ShellVideoPhodeo::GetCanDelete
// Address: 10011790   Size: 36 bytes
// Mangled: ?GetCanDelete@ShellVideoPhodeo@@UAGJPAE@Z
// ==========================================================================
/* public: virtual long __stdcall ShellVideoPhodeo::GetCanDelete(unsigned char *) */

long ShellVideoPhodeo::GetCanDelete(ShellVideoPhodeo *this,uchar *param_2)

{
  long lVar1;
  uchar *unaff_EBP;
  
  if (this[8] == (ShellVideoPhodeo)0x0) {
    lVar1 = -0x7fffbffb;
  }
  else {
    lVar1 = ShellPhodeo::GetCanDelete(unaff_EBP);
  }
  return lVar1;
}

// ==========================================================================
// ShellVideoPhodeo::IsMetadataReady
// Address: 100117f0   Size: 36 bytes
// Mangled: ?IsMetadataReady@ShellVideoPhodeo@@UAGJPAE@Z
// ==========================================================================
/* public: virtual long __stdcall ShellVideoPhodeo::IsMetadataReady(unsigned char *) */

long ShellVideoPhodeo::IsMetadataReady(ShellVideoPhodeo *this,uchar *param_2)

{
  long lVar1;
  uchar *unaff_EBP;
  
  if (this[8] == (ShellVideoPhodeo)0x0) {
    lVar1 = -0x7fffbffb;
  }
  else {
    lVar1 = ShellPhodeo::IsMetadataReady(unaff_EBP);
  }
  return lVar1;
}

// ==========================================================================
// ShellVideoPhodeo::TriggerFileRemoveNotify
// Address: 10011870   Size: 33 bytes
// Mangled: ?TriggerFileRemoveNotify@ShellVideoPhodeo@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall ShellVideoPhodeo::TriggerFileRemoveNotify(void) */

long ShellVideoPhodeo::TriggerFileRemoveNotify(ShellVideoPhodeo *this)

{
  long lVar1;
  
  if (this[0xc] == (ShellVideoPhodeo)0x0) {
    lVar1 = -0x7fffbffb;
  }
  else {
    lVar1 = ShellPhodeo::TriggerFileRemoveNotify();
  }
  return lVar1;
}

// ==========================================================================
// ShellVideoPhodeo::~ShellVideoPhodeo
// Address: 100118fa   Size: 24 bytes
// Mangled: ??1ShellVideoPhodeo@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ShellVideoPhodeo::~ShellVideoPhodeo(void) */

void __thiscall ShellVideoPhodeo::~ShellVideoPhodeo(ShellVideoPhodeo *this)

{
  ATL::CComObjectRootEx<ATL::CComMultiThreadModel>::~CComObjectRootEx<ATL::CComMultiThreadModel>
            ((CComObjectRootEx<ATL::CComMultiThreadModel> *)(this + 0x84));
  ShellPhodeo::~ShellPhodeo((ShellPhodeo *)this);
  return;
}

