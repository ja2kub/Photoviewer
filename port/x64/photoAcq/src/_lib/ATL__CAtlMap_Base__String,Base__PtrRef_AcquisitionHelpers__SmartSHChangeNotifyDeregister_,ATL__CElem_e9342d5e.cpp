// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlMap<Base__String,Base__PtrRef<AcquisitionHelpers__SmartSHChangeNotifyDeregister>,ATL__CElementTraits<Base__String>,ATL__CElementTraits<Base__PtrRef<AcquisitionHelpers__SmartSHChangeNotifyDeregister>_>_>::CPair
#include "../../types.h"

// ==========================================================================
// ATL__CAtlMap<Base__String,Base__PtrRef<AcquisitionHelpers__SmartSHChangeNotifyDeregister>,ATL__CElementTraits<Base__String>,ATL__CElementTraits<Base__PtrRef<AcquisitionHelpers__SmartSHChangeNotifyDeregister>_>_>::CPair__dtor_CPair
// Address: 180012238   Size: 69 bytes
// Mangled: ??1CPair@?$CAtlMap@VString@Base@@V?$PtrRef@VSmartSHChangeNotifyDeregister@AcquisitionHelpers@@@2@V?$CElementTraits@VString@Base@@@ATL@@V?$CElementTraits@V?$PtrRef@VSmartSHChangeNotifyDeregister@AcquisitionHelpers@@@Base@@@5@@ATL@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL__CAtlMap<class Base__String,class Base__PtrRef<class
   AcquisitionHelpers__SmartSHChangeNotifyDeregister>,class ATL__CElementTraits<class
   Base__String>,class ATL__CElementTraits<class Base__PtrRef<class
   AcquisitionHelpers__SmartSHChangeNotifyDeregister> > >::CPair__dtor_CPair(void) __ptr64 */

void __thiscall
ATL__CAtlMap__Base_String_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister_ATL_CElementTraits_Base_String_ATL_CElementTraits_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister__CPair__dtor_CPair(CPair *self)

{
  int *piVar1;
  int iVar2;
  undefined8 *puVar3;
  
  puVar3 = (undefined8 *)self->field_0x8;
  if (puVar3 != (undefined8 *)0x0) {
    LOCK();
    piVar1 = (int *)(puVar3 + 1);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      (**(code **)*puVar3)(puVar3,1);
    }
    self->field_0x8 = 0;
  }
  CStringData__Release((CStringData *)(*(longlong *)self->pad_0x0 + -0x18));
  return;
}

