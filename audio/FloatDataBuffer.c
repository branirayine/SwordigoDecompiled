// Caver::FloatDataBuffer::FloatDataBuffer(int)
// source: libswordigo_v1.4.12.so.c:57238-57255 (impl)
// address: 0x001cf719
void __thiscall Caver::FloatDataBuffer::FloatDataBuffer(FloatDataBuffer *this,int param_1)

{
  undefined1 auVar1 [16];
  void *pvVar2;
  ulong uVar3;
  
  auVar1._8_8_ = 0;
  auVar1._0_8_ = (long)param_1;
  uVar3 = -(ulong)((uint)param_1 >> 0x1f) & 0xfffffffc00000000 | (ulong)(uint)param_1 << 2;
  if (SUB168(auVar1 * ZEXT816(4),8) != 0) {
    uVar3 = 0xffffffffffffffff;
  }
  *(int *)this = param_1;
  pvVar2 = operator_new__(uVar3);
  *(void **)(this + 8) = pvVar2;
  return;
}


// Caver::FloatDataBuffer::Resize(int)
// source: libswordigo_v1.4.12.so.c:57275-57295 (impl)
// address: 0x001cf751
void __thiscall Caver::FloatDataBuffer::Resize(FloatDataBuffer *this,int param_1)

{
  undefined1 auVar1 [16];
  void *pvVar2;
  ulong uVar3;
  
  if (*(void **)(this + 8) != (void *)0x0) {
    operator_delete__(*(void **)(this + 8));
  }
  auVar1._8_8_ = 0;
  auVar1._0_8_ = (long)param_1;
  uVar3 = -(ulong)((uint)param_1 >> 0x1f) & 0xfffffffc00000000 | (ulong)(uint)param_1 << 2;
  if (SUB168(auVar1 * ZEXT816(4),8) != 0) {
    uVar3 = 0xffffffffffffffff;
  }
  *(int *)this = param_1;
  pvVar2 = operator_new__(uVar3);
  *(void **)(this + 8) = pvVar2;
  return;
}


// Caver::FloatDataBuffer::FillZero()
// source: libswordigo_v1.4.12.so.c:57301-57306 (impl)
// address: 0x001cf77f
void __thiscall Caver::FloatDataBuffer::FillZero(FloatDataBuffer *this)

{
  memset(*(void **)(this + 8),0,(ulong)*(uint *)this << 2);
  return;
}


// Caver::FloatDataBuffer::Multiply(float)
// source: libswordigo_v1.4.12.so.c:57312-57363 (impl)
// address: 0x001cf78f
void __thiscall Caver::FloatDataBuffer::Multiply(FloatDataBuffer *this,float param_1)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  float *pfVar4;
  float *pfVar5;
  ulong uVar6;
  
  uVar2 = *(uint *)this;
  if (uVar2 != 0) {
    pfVar5 = *(float **)(this + 8);
    uVar3 = (ulong)(uVar2 - 1) + 1;
    if (uVar3 < 8) {
      uVar3 = 0;
      pfVar4 = pfVar5;
    }
    else {
      uVar3 = uVar3 - (uVar2 & 7);
      pfVar4 = pfVar5 + uVar3;
      pfVar5 = pfVar5 + 4;
      uVar6 = uVar3;
      do {
        uVar6 = uVar6 - 8;
        *(ulong *)(pfVar5 + -2) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar5 + -2) >> 0x20) * param_1,
                      (float)*(undefined8 *)(pfVar5 + -2) * param_1);
        *(ulong *)(pfVar5 + -4) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar5 + -4) >> 0x20) * param_1,
                      (float)*(undefined8 *)(pfVar5 + -4) * param_1);
        *(ulong *)(pfVar5 + 2) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar5 + 2) >> 0x20) * param_1,
                      (float)*(undefined8 *)(pfVar5 + 2) * param_1);
        *(ulong *)pfVar5 =
             CONCAT44((float)((ulong)*(undefined8 *)pfVar5 >> 0x20) * param_1,
                      (float)*(undefined8 *)pfVar5 * param_1);
        pfVar5 = pfVar5 + 8;
      } while (uVar6 != 0);
      if ((uVar2 & 7) == 0) {
        return;
      }
    }
    do {
      uVar1 = (int)uVar3 + 1;
      uVar3 = (ulong)uVar1;
      *pfVar4 = *pfVar4 * param_1;
      pfVar4 = pfVar4 + 1;
    } while (uVar1 < uVar2);
  }
  return;
}


// Caver::FloatDataBuffer::Accumulate(Caver::FloatDataBuffer const&, float)
// source: libswordigo_v1.4.12.so.c:57369-57440 (impl)
// address: 0x001cf7b3
void __thiscall
Caver::FloatDataBuffer::Accumulate(FloatDataBuffer *this,FloatDataBuffer *param_1,float param_2)

{
  uint uVar1;
  uint uVar2;
  float *pfVar3;
  ulong uVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  uVar2 = *(uint *)this;
  if (uVar2 != 0) {
    pfVar7 = *(float **)(param_1 + 8);
    pfVar6 = *(float **)(this + 8);
    uVar4 = (ulong)(uVar2 - 1);
    if ((uVar4 + 1 < 8) || ((pfVar6 < pfVar7 + uVar4 + 1 && (pfVar7 < pfVar6 + uVar4 + 1)))) {
      uVar4 = 0;
      pfVar5 = pfVar7;
    }
    else {
      uVar4 = (uVar4 + 1) - (ulong)(uVar2 & 7);
      pfVar8 = pfVar6 + 4;
      pfVar5 = pfVar7 + uVar4;
      pfVar6 = pfVar6 + uVar4;
      pfVar7 = pfVar7 + 4;
      uVar9 = uVar4;
      do {
        pfVar3 = pfVar7 + -2;
        uVar10 = *(undefined8 *)(pfVar7 + -4);
        uVar12 = *(undefined8 *)(pfVar7 + 2);
        uVar11 = *(undefined8 *)pfVar7;
        uVar9 = uVar9 - 8;
        pfVar7 = pfVar7 + 8;
        *(ulong *)(pfVar8 + -2) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar8 + -2) >> 0x20) +
                      (float)((ulong)*(undefined8 *)pfVar3 >> 0x20) * param_2,
                      (float)*(undefined8 *)(pfVar8 + -2) + (float)*(undefined8 *)pfVar3 * param_2);
        *(ulong *)(pfVar8 + -4) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar8 + -4) >> 0x20) +
                      (float)((ulong)uVar10 >> 0x20) * param_2,
                      (float)*(undefined8 *)(pfVar8 + -4) + (float)uVar10 * param_2);
        *(ulong *)(pfVar8 + 2) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar8 + 2) >> 0x20) +
                      (float)((ulong)uVar12 >> 0x20) * param_2,
                      (float)*(undefined8 *)(pfVar8 + 2) + (float)uVar12 * param_2);
        *(ulong *)pfVar8 =
             CONCAT44((float)((ulong)*(undefined8 *)pfVar8 >> 0x20) +
                      (float)((ulong)uVar11 >> 0x20) * param_2,
                      (float)*(undefined8 *)pfVar8 + (float)uVar11 * param_2);
        pfVar8 = pfVar8 + 8;
      } while (uVar9 != 0);
      if ((uVar2 & 7) == 0) {
        return;
      }
    }
    do {
      uVar1 = (int)uVar4 + 1;
      uVar4 = (ulong)uVar1;
      *pfVar6 = *pfVar6 + *pfVar5 * param_2;
      pfVar5 = pfVar5 + 1;
      pfVar6 = pfVar6 + 1;
    } while (uVar1 < uVar2);
  }
  return;
}


