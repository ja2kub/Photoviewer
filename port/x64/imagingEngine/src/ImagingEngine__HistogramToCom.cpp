// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__HistogramToCom
#include "../types.h"

// ==========================================================================
// ImagingEngine__HistogramToCom::GhidraQ_scalar_deleting_destructor
// Address: 18000bea0   Size: 66 bytes
// Mangled: ??_GHistogramToCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__HistogramToCom::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__HistogramToCom___scalar_deleting_destructor_(HistogramToCom *self,uint param_1)

{
  self->vftable = (HistogramToCom_vtbl *)&ImagingEngine_HistogramToCom___vftable_;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x10);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x18);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__HistogramToCom__Calculate
// Address: 18000c4d0   Size: 406 bytes
// Mangled: ?Calculate@HistogramToCom@ImagingEngine@@UEAAJPEAN000IPEAIPEBMPEBUtagRECT@@W4Mode@Histogram@API@@PEA_K@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__HistogramToCom__Calculate(double * __ptr64,double *
   __ptr64,double * __ptr64,double * __ptr64,unsigned int,unsigned int * __ptr64,float const *
   __ptr64,struct tagRECT const * __ptr64,enum API__Histogram__Mode,unsigned __int64 * __ptr64)
   __ptr64 */

long __thiscall
ImagingEngine__HistogramToCom__Calculate
          (HistogramToCom *self,double *param_1,double *param_2,double *param_3,double *param_4,
          uint param_5,uint *param_6,float *param_7,tagRECT *param_8,Mode param_9,__uint64 *param_10
          )

{
  uint uVar1;
  double *pdVar2;
  uint local_58 [8];
  
  if ((((param_1 != (double *)0x0) || (param_2 != (double *)0x0)) || (param_3 != (double *)0x0)) ||
     (param_4 != (double *)0x0)) {
    if (0x10000 < param_5 - 2) {
      return -0x7ff8ffa9;
    }
    if (param_6 == (uint *)0x0) {
      return -0x7fffbffd;
    }
    if (param_4 == (double *)0x0) {
      if (param_7 != (float *)0x0) {
        return -0x7ff8ffa9;
      }
    }
    else if (param_7 == (float *)0x0) {
      return -0x7ff8ffa9;
    }
    pdVar2 = param_1;
    if (((param_8 != (tagRECT *)0x0) &&
        ((((0x1ffffff < param_8->left + 0x1000000U || (0x1ffffff < param_8->right + 0x1000000U)) ||
          ((0x1ffffff < param_8->top + 0x1000000U ||
           ((0x1ffffff < param_8->bottom + 0x1000000U ||
            (uVar1 = param_8->bottom - param_8->top, pdVar2 = (double *)(ulonglong)uVar1,
            0x200000 < (int)uVar1)))))) || (0x200000 < param_8->right - param_8->left)))) ||
       (1 < param_9)) {
      return -0x7ff8ffa9;
    }
    if (param_10 != (__uint64 *)0x0) {
      FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_58,(ulong)pdVar2);
      Histogram__Calculate
                ((Histogram *)self->field_0x8,param_1,param_2,param_3,param_4,param_5,param_6,
                 param_7,(RectT__ImagingEngine_IntegerTypes *)param_8,param_9,param_10);
      _controlfp(local_58[0],0x308031f);
      return 0;
    }
  }
  return -0x7fffbffd;
}

