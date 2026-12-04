// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::HistogramToCom
#include "../types.h"

// ==========================================================================
// ImagingEngine::HistogramToCom::`vector_deleting_destructor'
// Address: 1003f890   Size: 46 bytes
// Mangled: ??_EHistogramToCom@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::HistogramToCom::`vector deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::HistogramToCom::_vector_deleting_destructor_(HistogramToCom *this,uint param_1)

{
  this->vftable = (HistogramToCom_vtbl *)&_vftable_;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x8);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0xc);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::HistogramToCom::Calculate
// Address: 100407a0   Size: 356 bytes
// Mangled: ?Calculate@HistogramToCom@ImagingEngine@@UAGJPAN000IPAIPBMPBUtagRECT@@W4Mode@Histogram@API@@PA_K@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::HistogramToCom::Calculate(double *,double *,double
   *,double *,unsigned int,unsigned int *,float const *,struct tagRECT const *,enum
   API::Histogram::Mode,unsigned __int64 *) */

long ImagingEngine::HistogramToCom::Calculate
               (HistogramToCom *this,double *param_2,double *param_3,double *param_4,double *param_5
               ,uint param_6,uint *param_7,float *param_8,tagRECT *param_9,Mode param_10,
               __uint64 *param_11)

{
  ulong in_ECX;
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bdc0d;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  if ((((param_2 != (double *)0x0) || (param_3 != (double *)0x0)) || (param_4 != (double *)0x0)) ||
     (param_5 != (double *)0x0)) {
    if (0x10002 < param_6) {
      return -0x7ff8ffa9;
    }
    if (param_6 < 2) {
      return -0x7ff8ffa9;
    }
    if (param_7 == (uint *)0x0) {
      return -0x7fffbffd;
    }
    if (param_5 == (double *)0x0) {
      if (param_8 != (float *)0x0) {
        return -0x7ff8ffa9;
      }
    }
    else if (param_8 == (float *)0x0) {
      return -0x7ff8ffa9;
    }
    if (((param_9 != (tagRECT *)0x0) &&
        ((((0x1ffffff < param_9->left + 0x1000000U || (0x1ffffff < param_9->right + 0x1000000U)) ||
          ((0x1ffffff < param_9->top + 0x1000000U ||
           ((0x1ffffff < param_9->bottom + 0x1000000U || (0x200000 < param_9->bottom - param_9->top)
            ))))) || (in_ECX = param_9->right - param_9->left, 0x200000 < (int)in_ECX)))) ||
       (1 < param_10)) {
      return -0x7ff8ffa9;
    }
    if (param_11 != (__uint64 *)0x0) {
      ExceptionList = &local_10;
      FPUStateSaver::FPUStateSaver(local_18,in_ECX);
      local_8 = 1;
      Histogram::Calculate
                (*(Histogram **)&this->field_0x4,param_2,param_3,param_4,param_5,param_6,param_7,
                 param_8,(RectT<ImagingEngine::IntegerTypes> *)param_9,param_10,param_11);
      FPUStateSaver::~FPUStateSaver(local_18);
      ExceptionList = local_10;
      return 0;
    }
  }
  return -0x7fffbffd;
}

