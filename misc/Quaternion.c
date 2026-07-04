// Caver::Quaternion::Normalize()
// source: libswordigo_v1.4.12.so.c:539157-539179 (impl)
// address: 0x003112c5
void __thiscall Caver::Quaternion::Normalize(Quaternion *this)

{
  float fVar1;
  float __x;
  
                    // catch() { ... } // from try @ 005b110c with catch @ 005b11a0
  __x = *(float *)this * *(float *)this + *(float *)(this + 4) * *(float *)(this + 4) +
        *(float *)(this + 8) * *(float *)(this + 8) +
        *(float *)(this + 0xc) * *(float *)(this + 0xc);
  fVar1 = SQRT(__x);
  if (NAN(fVar1)) {
    fVar1 = sqrtf(__x);
  }
  fVar1 = 1.0 / fVar1;
  *(ulong *)(this + 8) =
       CONCAT44((float)((ulong)*(undefined8 *)(this + 8) >> 0x20) * fVar1,
                (float)*(undefined8 *)(this + 8) * fVar1);
  *(ulong *)this =
       CONCAT44((float)((ulong)*(undefined8 *)this >> 0x20) * fVar1,
                (float)*(undefined8 *)this * fVar1);
  return;
}


// Caver::Quaternion::RotationAxisAngle(float, Caver::Vector3 const&)
// source: libswordigo_v1.4.12.so.c:539227-539243 (impl)
// address: 0x003113cf
void __thiscall
Caver::Quaternion::RotationAxisAngle(Quaternion *this,float param_1,Vector3 *param_2)

{
  float *in_x8;
  float fVar1;
  float fVar2;
  
  fVar1 = sinf(param_1 * 0.5);
  fVar2 = cosf(param_1 * 0.5);
  *in_x8 = fVar2;
  *(ulong *)(in_x8 + 1) =
       CONCAT44((float)((ulong)*(undefined8 *)this >> 0x20) * fVar1,
                (float)*(undefined8 *)this * fVar1);
  in_x8[3] = fVar1 * *(float *)(this + 8);
  return;
}


// Caver::Quaternion::FromRotationMatrix(Caver::Matrix4 const&)
// source: libswordigo_v1.4.12.so.c:539249-539331 (impl)
// address: 0x0031142f
void __thiscall Caver::Quaternion::FromRotationMatrix(Quaternion *this,Matrix4 *param_1)

{
  float *in_x8;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar1 = *(float *)this;
  fVar2 = *(float *)(this + 0x14);
  fVar3 = *(float *)(this + 0x28);
  fVar4 = fVar1 + fVar2 + fVar3;
  if (fVar4 <= 0.0) {
                    // try { // try from 005b136c to 006b13e7 has its CatchHandler @ 005b1588
    if ((fVar1 <= fVar2) || (fVar1 <= fVar3)) {
      if (fVar2 <= fVar3) {
        fVar2 = ((fVar3 + 1.0) - fVar1) - fVar2;
        fVar5 = SQRT(fVar2);
        if (NAN(fVar5)) {
          fVar5 = sqrtf(fVar2);
        }
        fVar4 = 1.0 / (fVar5 + fVar5);
        fVar1 = fVar4 * (*(float *)(this + 0x10) - *(float *)(this + 4));
        fVar3 = fVar4 * (*(float *)(this + 8) + *(float *)(this + 0x20));
        fVar4 = fVar4 * (*(float *)(this + 0x18) + *(float *)(this + 0x24));
        fVar2 = (fVar5 + fVar5) * 0.25;
      }
      else {
        fVar3 = ((fVar2 + 1.0) - fVar1) - fVar3;
        fVar1 = SQRT(fVar3);
        if (NAN(fVar1)) {
          fVar1 = sqrtf(fVar3);
        }
                    // try { // try from 005b1428 to 006b144f has its CatchHandler @ 005b150c
        fVar2 = 1.0 / (fVar1 + fVar1);
        fVar4 = (fVar1 + fVar1) * 0.25;
        fVar1 = fVar2 * (*(float *)(this + 8) - *(float *)(this + 0x20));
        fVar3 = fVar2 * (*(float *)(this + 4) + *(float *)(this + 0x10));
                    // try { // try from 005b1450 to 006b15ab has its CatchHandler @ 005b126c
        fVar2 = fVar2 * (*(float *)(this + 0x18) + *(float *)(this + 0x24));
      }
      goto LAB_005b13cc;
    }
    fVar3 = ((fVar1 + 1.0) - fVar2) - fVar3;
    fVar1 = SQRT(fVar3);
    if (NAN(fVar1)) {
      fVar1 = sqrtf(fVar3);
    }
    fVar2 = 1.0 / (fVar1 + fVar1);
    fVar3 = (fVar1 + fVar1) * 0.25;
    fVar4 = *(float *)(this + 4) + *(float *)(this + 0x10);
    fVar5 = *(float *)(this + 8) + *(float *)(this + 0x20);
    fVar1 = fVar2 * (*(float *)(this + 0x24) - *(float *)(this + 0x18));
  }
  else {
    fVar4 = fVar4 + 1.0;
    fVar1 = SQRT(fVar4);
    if (NAN(fVar1)) {
      fVar1 = sqrtf(fVar4);
    }
    fVar2 = 1.0 / (fVar1 + fVar1);
    fVar1 = (fVar1 + fVar1) * 0.25;
    fVar4 = *(float *)(this + 8) - *(float *)(this + 0x20);
    fVar5 = *(float *)(this + 0x10) - *(float *)(this + 4);
    fVar3 = fVar2 * (*(float *)(this + 0x24) - *(float *)(this + 0x18));
                    // try { // try from 005b135c to 006b1367 has its CatchHandler @ 005b157c
  }
  fVar4 = fVar2 * fVar4;
  fVar2 = fVar2 * fVar5;
LAB_005b13cc:
  *in_x8 = fVar1;
  in_x8[1] = -fVar3;
  in_x8[2] = -fVar4;
  in_x8[3] = -fVar2;
  return;
}



// Caver::Quaternion::Nlerp(Caver::Quaternion const&, Caver::Quaternion const&, float)



// Caver::Quaternion::Nlerp(Caver::Quaternion const&, Caver::Quaternion const&, float)
// source: libswordigo_v1.4.12.so.c:539332-539379 (impl)
// address: 0x0031163b
void __thiscall
Caver::Quaternion::Nlerp(Quaternion *this,Quaternion *param_1,Quaternion *param_2,float param_3)

{
  undefined8 *in_x8;
  float fVar1;
  float fVar2;
  float fVar3;
  ulong uVar4;
  float fVar5;
  ulong uVar6;
  float fVar7;
  int iVar8;
  float fVar9;
  ulong uVar10;
  float fVar11;
  
  uVar4 = *(ulong *)param_1;
  uVar6 = *(ulong *)(param_1 + 8);
  fVar1 = (float)*(undefined8 *)this;
  fVar2 = (float)((ulong)*(undefined8 *)this >> 0x20);
  fVar3 = (float)(uVar4 >> 0x20);
  fVar9 = (float)*(undefined8 *)(this + 8);
  fVar11 = (float)((ulong)*(undefined8 *)(this + 8) >> 0x20);
  fVar5 = (float)(uVar6 >> 0x20);
  iVar8 = -(uint)(fVar1 * (float)uVar4 + fVar2 * fVar3 + fVar9 * (float)uVar6 + fVar11 * fVar5 < 0.0
                 );
  uVar10 = CONCAT44(iVar8,iVar8);
  uVar4 = uVar4 ^ (uVar4 ^ CONCAT44(-fVar3,-(float)uVar4)) & uVar10;
  fVar3 = 1.0 - param_3;
                    // catch() { ... } // from try @ 005b1428 with catch @ 005b150c
  uVar6 = uVar6 ^ (uVar6 ^ CONCAT44(-fVar5,-(float)uVar6)) & uVar10;
  fVar5 = fVar1 * fVar3 + (float)uVar4 * param_3;
  fVar7 = fVar2 * fVar3 + (float)(uVar4 >> 0x20) * param_3;
  fVar9 = fVar9 * fVar3 + (float)uVar6 * param_3;
  fVar11 = fVar11 * fVar3 + (float)(uVar6 >> 0x20) * param_3;
  fVar2 = fVar5 * fVar5 + fVar7 * fVar7 + fVar9 * fVar9 + fVar11 * fVar11;
  fVar1 = SQRT(fVar2);
  if (NAN(fVar1)) {
    fVar1 = sqrtf(fVar2);
  }
  fVar1 = 1.0 / fVar1;
  *in_x8 = CONCAT44(fVar7 * fVar1,fVar5 * fVar1);
  in_x8[1] = CONCAT44(fVar11 * fVar1,fVar9 * fVar1);
                    // catch() { ... } // from try @ 005b135c with catch @ 005b157c
                    // catch() { ... } // from try @ 005b136c with catch @ 005b1588
  return;
}


// Caver::Quaternion::Slerp(Caver::Quaternion const&, Caver::Quaternion const&, float)
// source: libswordigo_v1.4.12.so.c:539385-539389 (impl)
// address: 0x003116cb
void Caver::Quaternion::Slerp(Quaternion *param_1,Quaternion *param_2,float param_3)

{
  return;
}


