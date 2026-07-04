// Caver::Matrix4::Matrix4(Caver::Matrix3 const&)
// source: libswordigo_v1.4.12.so.c:535965-535996 (impl)
// address: 0x0030f2e1
void __thiscall Caver::Matrix4::Matrix4(Matrix4 *this,Matrix3 *param_1)

{
  undefined4 uVar1;
  
                    // catch() { ... } // from try @ 005ae088 with catch @ 005ae0c4
  *(undefined4 *)this = *(undefined4 *)param_1;
                    // catch() { ... } // from try @ 005ae050 with catch @ 005ae0c8
                    // catch() { ... } // from try @ 005adf44 with catch @ 005ae0cc
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0xc);
                    // catch() { ... } // from try @ 005adfe8 with catch @ 005ae0d0
  uVar1 = *(undefined4 *)(param_1 + 0x18);
                    // catch() { ... } // from try @ 005adf1c with catch @ 005ae0d4
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x20) = uVar1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x10);
  uVar1 = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x24) = uVar1;
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x14);
                    // catch() { ... } // from try @ 005adf5c with catch @ 005ae10c
  uVar1 = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(this + 0xc) = 0;
                    // catch() { ... } // from try @ 005adee8 with catch @ 005ae118
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x28) = uVar1;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined8 *)(this + 0x38) = 0x3f80000000000000;
  return;
}


// Caver::Matrix4::TEMPNAMEPLACEHOLDERVALUE(Caver::Matrix4 const&)
// source: libswordigo_v1.4.12.so.c:536089-536254 (impl)
void __thiscall Caver::Matrix4::operator+=(Matrix4 *this,Matrix4 *param_1)

{
  Matrix4 *pMVar1;
  ulong uVar2;
  long lVar3;
  Matrix4 *pMVar4;
  Matrix4 *pMVar5;
  ulong uVar6;
  Matrix4 *pMVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  pMVar1 = this + 0x40;
  pMVar5 = this + 4;
  pMVar7 = pMVar1;
  if (pMVar1 <= pMVar5) {
    pMVar7 = pMVar5;
  }
  uVar2 = ((ulong)(pMVar7 + ~(ulong)this) >> 2) + 1;
                    // try { // try from 005ae200 to 006ae20f has its CatchHandler @ 005ae4a4
  if (7 < uVar2) {
    pMVar7 = pMVar1;
    if (pMVar1 <= pMVar5) {
      pMVar7 = pMVar5;
    }
                    // try { // try from 005ae210 to 006ae23b has its CatchHandler @ 005ae1c4
    lVar3 = ((ulong)(pMVar7 + ~(ulong)this) & 0xfffffffffffffffc) + 4;
    if ((param_1 + lVar3 <= this) || (this + lVar3 <= param_1)) {
      uVar6 = uVar2 & 0x7ffffffffffffff8;
      pMVar5 = this + 0x10;
      this = this + uVar6 * 4;
      pMVar7 = param_1 + 0x10;
      uVar8 = uVar6;
      do {
                    // try { // try from 005ae270 to 006ae283 has its CatchHandler @ 005ae428
        pMVar4 = pMVar7 + -8;
        uVar9 = *(undefined8 *)(pMVar7 + -0x10);
        uVar11 = *(undefined8 *)(pMVar7 + 8);
        uVar10 = *(undefined8 *)pMVar7;
        uVar8 = uVar8 - 8;
        pMVar7 = pMVar7 + 0x20;
        *(ulong *)(pMVar5 + -8) =
             CONCAT44((float)((ulong)*(undefined8 *)pMVar4 >> 0x20) +
                      (float)((ulong)*(undefined8 *)(pMVar5 + -8) >> 0x20),
                      (float)*(undefined8 *)pMVar4 + (float)*(undefined8 *)(pMVar5 + -8));
        *(ulong *)(pMVar5 + -0x10) =
             CONCAT44((float)((ulong)uVar9 >> 0x20) +
                      (float)((ulong)*(undefined8 *)(pMVar5 + -0x10) >> 0x20),
                      (float)uVar9 + (float)*(undefined8 *)(pMVar5 + -0x10));
        *(ulong *)(pMVar5 + 8) =
             CONCAT44((float)((ulong)uVar11 >> 0x20) +
                      (float)((ulong)*(undefined8 *)(pMVar5 + 8) >> 0x20),
                      (float)uVar11 + (float)*(undefined8 *)(pMVar5 + 8));
        *(ulong *)pMVar5 =
             CONCAT44((float)((ulong)uVar10 >> 0x20) + (float)((ulong)*(undefined8 *)pMVar5 >> 0x20)
                      ,(float)uVar10 + (float)*(undefined8 *)pMVar5);
        pMVar5 = pMVar5 + 0x20;
      } while (uVar8 != 0);
      param_1 = param_1 + uVar6 * 4;
                    // try { // try from 005ae298 to 006ae2ab has its CatchHandler @ 005ae420
      if (uVar2 == uVar6) {
        return;
      }
    }
  }
  do {
                    // try { // try from 005ae23c to 006ae24b has its CatchHandler @ 005ae46c
    pMVar5 = this + 4;
    *(float *)this = *(float *)param_1 + *(float *)this;
    param_1 = param_1 + 4;
    this = pMVar5;
                    // try { // try from 005ae24c to 006ae26f has its CatchHandler @ 005ae1c4
  } while (pMVar5 < pMVar1);
  return;
}



// Caver::Matrix4::TEMPNAMEPLACEHOLDERVALUE(Caver::Matrix4 const&) const

void __thiscall Caver::Matrix4::operator-(Matrix4 *this,Matrix4 *param_1)

{
  float *pfVar1;
  ulong uVar2;
  Matrix4 *pMVar3;
  float *in_x8;
  ulong uVar4;
  float *pfVar5;
  Matrix4 *pMVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  uVar8 = *(undefined8 *)(this + 0x30);
  pfVar1 = in_x8 + 0x10;
                    // try { // try from 005ae2b0 to 006ae2c3 has its CatchHandler @ 005ae460
  *(undefined8 *)(in_x8 + 0xe) = *(undefined8 *)(this + 0x38);
  *(undefined8 *)(in_x8 + 0xc) = uVar8;
  uVar8 = *(undefined8 *)(this + 0x20);
  pfVar5 = pfVar1;
  if (pfVar1 <= in_x8 + 1) {
    pfVar5 = in_x8 + 1;
  }
  *(undefined8 *)(in_x8 + 10) = *(undefined8 *)(this + 0x28);
  *(undefined8 *)(in_x8 + 8) = uVar8;
  uVar8 = *(undefined8 *)(this + 0x10);
  uVar2 = ((long)pfVar5 + ~(ulong)in_x8 >> 2) + 1;
  *(undefined8 *)(in_x8 + 6) = *(undefined8 *)(this + 0x18);
  *(undefined8 *)(in_x8 + 4) = uVar8;
  uVar8 = *(undefined8 *)this;
  *(undefined8 *)(in_x8 + 2) = *(undefined8 *)(this + 8);
  *(undefined8 *)in_x8 = uVar8;
  if (7 < uVar2) {
    uVar4 = uVar2 & 0x7ffffffffffffff8;
    pfVar5 = in_x8 + 4;
    in_x8 = in_x8 + uVar4;
    pMVar6 = param_1 + 0x10;
    uVar7 = uVar4;
    do {
      pMVar3 = pMVar6 + -8;
      uVar8 = *(undefined8 *)(pMVar6 + -0x10);
      uVar10 = *(undefined8 *)(pMVar6 + 8);
      uVar9 = *(undefined8 *)pMVar6;
      uVar7 = uVar7 - 8;
      pMVar6 = pMVar6 + 0x20;
      *(ulong *)(pfVar5 + -2) =
           CONCAT44((float)((ulong)*(undefined8 *)(pfVar5 + -2) >> 0x20) -
                    (float)((ulong)*(undefined8 *)pMVar3 >> 0x20),
                    (float)*(undefined8 *)(pfVar5 + -2) - (float)*(undefined8 *)pMVar3);
      *(ulong *)(pfVar5 + -4) =
           CONCAT44((float)((ulong)*(undefined8 *)(pfVar5 + -4) >> 0x20) -
                    (float)((ulong)uVar8 >> 0x20),(float)*(undefined8 *)(pfVar5 + -4) - (float)uVar8
                   );
      *(ulong *)(pfVar5 + 2) =
           CONCAT44((float)((ulong)*(undefined8 *)(pfVar5 + 2) >> 0x20) -
                    (float)((ulong)uVar10 >> 0x20),
                    (float)*(undefined8 *)(pfVar5 + 2) - (float)uVar10);
      *(ulong *)pfVar5 =
           CONCAT44((float)((ulong)*(undefined8 *)pfVar5 >> 0x20) - (float)((ulong)uVar9 >> 0x20),
                    (float)*(undefined8 *)pfVar5 - (float)uVar9);
      pfVar5 = pfVar5 + 8;
    } while (uVar7 != 0);
    param_1 = param_1 + uVar4 * 4;
    if (uVar2 == uVar4) {
      return;
    }
  }
  do {
                    // try { // try from 005ae33c to 006ae34f has its CatchHandler @ 005ae424
    pfVar5 = in_x8 + 1;
    *in_x8 = *in_x8 - *(float *)param_1;
    in_x8 = pfVar5;
    param_1 = param_1 + 4;
  } while (pfVar5 < pfVar1);
  return;
}



// Caver::Matrix4::TEMPNAMEPLACEHOLDERVALUE(Caver::Matrix4 const&)



// Caver::Matrix4::TEMPNAMEPLACEHOLDERVALUE(Caver::Matrix4 const&)
// source: libswordigo_v1.4.12.so.c:536255-536408 (impl)
void __thiscall Caver::Matrix4::operator-=(Matrix4 *this,Matrix4 *param_1)

{
  Matrix4 *pMVar1;
  ulong uVar2;
  long lVar3;
  Matrix4 *pMVar4;
  Matrix4 *pMVar5;
  ulong uVar6;
  Matrix4 *pMVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  pMVar1 = this + 0x40;
  pMVar5 = this + 4;
  pMVar7 = pMVar1;
  if (pMVar1 <= pMVar5) {
    pMVar7 = pMVar5;
  }
  uVar2 = ((ulong)(pMVar7 + ~(ulong)this) >> 2) + 1;
  if (7 < uVar2) {
    pMVar7 = pMVar1;
    if (pMVar1 <= pMVar5) {
      pMVar7 = pMVar5;
    }
    lVar3 = ((ulong)(pMVar7 + ~(ulong)this) & 0xfffffffffffffffc) + 4;
                    // try { // try from 005ae3a4 to 006ae3b7 has its CatchHandler @ 005ae41c
    if ((param_1 + lVar3 <= this) || (this + lVar3 <= param_1)) {
      uVar6 = uVar2 & 0x7ffffffffffffff8;
      pMVar5 = this + 0x10;
                    // try { // try from 005ae3dc to 006ae3ef has its CatchHandler @ 005ae418
      this = this + uVar6 * 4;
      pMVar7 = param_1 + 0x10;
      uVar8 = uVar6;
      do {
        pMVar4 = pMVar7 + -8;
        uVar9 = *(undefined8 *)(pMVar7 + -0x10);
        uVar11 = *(undefined8 *)(pMVar7 + 8);
        uVar10 = *(undefined8 *)pMVar7;
                    // try { // try from 005ae3f0 to 006ae517 has its CatchHandler @ 005ae1c4
        uVar8 = uVar8 - 8;
        pMVar7 = pMVar7 + 0x20;
        *(ulong *)(pMVar5 + -8) =
             CONCAT44((float)((ulong)*(undefined8 *)(pMVar5 + -8) >> 0x20) -
                      (float)((ulong)*(undefined8 *)pMVar4 >> 0x20),
                      (float)*(undefined8 *)(pMVar5 + -8) - (float)*(undefined8 *)pMVar4);
        *(ulong *)(pMVar5 + -0x10) =
             CONCAT44((float)((ulong)*(undefined8 *)(pMVar5 + -0x10) >> 0x20) -
                      (float)((ulong)uVar9 >> 0x20),
                      (float)*(undefined8 *)(pMVar5 + -0x10) - (float)uVar9);
        *(ulong *)(pMVar5 + 8) =
             CONCAT44((float)((ulong)*(undefined8 *)(pMVar5 + 8) >> 0x20) -
                      (float)((ulong)uVar11 >> 0x20),
                      (float)*(undefined8 *)(pMVar5 + 8) - (float)uVar11);
        *(ulong *)pMVar5 =
             CONCAT44((float)((ulong)*(undefined8 *)pMVar5 >> 0x20) - (float)((ulong)uVar10 >> 0x20)
                      ,(float)*(undefined8 *)pMVar5 - (float)uVar10);
        pMVar5 = pMVar5 + 0x20;
      } while (uVar8 != 0);
      param_1 = param_1 + uVar6 * 4;
      if (uVar2 == uVar6) {
        return;
      }
    }
  }
  do {
    pMVar5 = this + 4;
    *(float *)this = *(float *)this - *(float *)param_1;
    param_1 = param_1 + 4;
    this = pMVar5;
  } while (pMVar5 < pMVar1);
  return;
}



// Caver::Matrix4::TEMPNAMEPLACEHOLDERVALUE(float) const

void __thiscall Caver::Matrix4::operator*(Matrix4 *this,float param_1)

{
  float *pfVar1;
  ulong uVar2;
  float *in_x8;
  float *pfVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 uVar6;
  
                    // catch() { ... } // from try @ 005ae3dc with catch @ 005ae418
  uVar6 = *(undefined8 *)(this + 0x30);
                    // catch() { ... } // from try @ 005ae3a4 with catch @ 005ae41c
  pfVar1 = in_x8 + 0x10;
                    // catch() { ... } // from try @ 005ae298 with catch @ 005ae420
                    // catch() { ... } // from try @ 005ae33c with catch @ 005ae424
                    // catch() { ... } // from try @ 005ae270 with catch @ 005ae428
  *(undefined8 *)(in_x8 + 0xe) = *(undefined8 *)(this + 0x38);
  *(undefined8 *)(in_x8 + 0xc) = uVar6;
  uVar6 = *(undefined8 *)(this + 0x20);
  pfVar3 = pfVar1;
  if (pfVar1 <= in_x8 + 1) {
    pfVar3 = in_x8 + 1;
  }
  *(undefined8 *)(in_x8 + 10) = *(undefined8 *)(this + 0x28);
  *(undefined8 *)(in_x8 + 8) = uVar6;
  uVar6 = *(undefined8 *)(this + 0x10);
  uVar2 = ((long)pfVar3 + ~(ulong)in_x8 >> 2) + 1;
  *(undefined8 *)(in_x8 + 6) = *(undefined8 *)(this + 0x18);
  *(undefined8 *)(in_x8 + 4) = uVar6;
  uVar6 = *(undefined8 *)this;
  *(undefined8 *)(in_x8 + 2) = *(undefined8 *)(this + 8);
  *(undefined8 *)in_x8 = uVar6;
                    // catch() { ... } // from try @ 005ae2b0 with catch @ 005ae460
  if (7 < uVar2) {
    uVar4 = uVar2 & 0x7ffffffffffffff8;
                    // catch() { ... } // from try @ 005ae23c with catch @ 005ae46c
    pfVar3 = in_x8 + 4;
    uVar5 = uVar4;
    do {
      uVar5 = uVar5 - 8;
      *(ulong *)(pfVar3 + -2) =
           CONCAT44((float)((ulong)*(undefined8 *)(pfVar3 + -2) >> 0x20) * param_1,
                    (float)*(undefined8 *)(pfVar3 + -2) * param_1);
      *(ulong *)(pfVar3 + -4) =
           CONCAT44((float)((ulong)*(undefined8 *)(pfVar3 + -4) >> 0x20) * param_1,
                    (float)*(undefined8 *)(pfVar3 + -4) * param_1);
      *(ulong *)(pfVar3 + 2) =
           CONCAT44((float)((ulong)*(undefined8 *)(pfVar3 + 2) >> 0x20) * param_1,
                    (float)*(undefined8 *)(pfVar3 + 2) * param_1);
      *(ulong *)pfVar3 =
           CONCAT44((float)((ulong)*(undefined8 *)pfVar3 >> 0x20) * param_1,
                    (float)*(undefined8 *)pfVar3 * param_1);
      pfVar3 = pfVar3 + 8;
    } while (uVar5 != 0);
    in_x8 = in_x8 + uVar4;
    if (uVar2 == uVar4) {
      return;
    }
  }
  do {
    pfVar3 = in_x8 + 1;
                    // catch() { ... } // from try @ 005ae200 with catch @ 005ae4a4
    *in_x8 = *in_x8 * param_1;
    in_x8 = pfVar3;
  } while (pfVar3 < pfVar1);
  return;
}



// Caver::Matrix4::TEMPNAMEPLACEHOLDERVALUE(float)



// Caver::Matrix4::TEMPNAMEPLACEHOLDERVALUE(float)
// source: libswordigo_v1.4.12.so.c:536409-536990 (impl)
void __thiscall Caver::Matrix4::operator*=(Matrix4 *this,float param_1)

{
  Matrix4 *pMVar1;
  ulong uVar2;
  Matrix4 *pMVar3;
  ulong uVar4;
  ulong uVar5;
  
  pMVar1 = this + 0x40;
  pMVar3 = pMVar1;
  if (pMVar1 <= this + 4) {
    pMVar3 = this + 4;
  }
  uVar2 = ((ulong)(pMVar3 + ~(ulong)this) >> 2) + 1;
  if (7 < uVar2) {
    uVar4 = uVar2 & 0x7ffffffffffffff8;
    pMVar3 = this + 0x10;
    uVar5 = uVar4;
    do {
      uVar5 = uVar5 - 8;
      *(ulong *)(pMVar3 + -8) =
           CONCAT44((float)((ulong)*(undefined8 *)(pMVar3 + -8) >> 0x20) * param_1,
                    (float)*(undefined8 *)(pMVar3 + -8) * param_1);
      *(ulong *)(pMVar3 + -0x10) =
           CONCAT44((float)((ulong)*(undefined8 *)(pMVar3 + -0x10) >> 0x20) * param_1,
                    (float)*(undefined8 *)(pMVar3 + -0x10) * param_1);
      *(ulong *)(pMVar3 + 8) =
           CONCAT44((float)((ulong)*(undefined8 *)(pMVar3 + 8) >> 0x20) * param_1,
                    (float)*(undefined8 *)(pMVar3 + 8) * param_1);
      *(ulong *)pMVar3 =
           CONCAT44((float)((ulong)*(undefined8 *)pMVar3 >> 0x20) * param_1,
                    (float)*(undefined8 *)pMVar3 * param_1);
      pMVar3 = pMVar3 + 0x20;
    } while (uVar5 != 0);
    this = this + uVar4 * 4;
    if (uVar2 == uVar4) {
      return;
    }
  }
  do {
                    // try { // try from 005ae518 to 006ae553 has its CatchHandler @ 005ae518
                    // catch() { ... } // from try @ 005ae518 with catch @ 005ae518
                    // catch() { ... } // from try @ 005ae564 with catch @ 005ae518
                    // catch() { ... } // from try @ 005ae5a0 with catch @ 005ae518
                    // catch() { ... } // from try @ 005ae744 with catch @ 005ae518
    pMVar3 = this + 4;
    *(float *)this = *(float *)this * param_1;
    this = pMVar3;
  } while (pMVar3 < pMVar1);
  return;
}



// Caver::Matrix4::Equals(Caver::Matrix4 const&, float) const

undefined8 __thiscall Caver::Matrix4::Equals(Matrix4 *this,Matrix4 *param_1,float param_2)

{
                    // try { // try from 005ae554 to 006ae563 has its CatchHandler @ 005ae7f8
                    // try { // try from 005ae564 to 006ae58f has its CatchHandler @ 005ae518
                    // try { // try from 005ae590 to 006ae59f has its CatchHandler @ 005ae7c0
                    // try { // try from 005ae5a0 to 006ae5c3 has its CatchHandler @ 005ae518
                    // try { // try from 005ae5c4 to 006ae5d7 has its CatchHandler @ 005ae77c
                    // try { // try from 005ae5ec to 006ae5ff has its CatchHandler @ 005ae774
                    // try { // try from 005ae604 to 006ae617 has its CatchHandler @ 005ae7b4
                    // try { // try from 005ae690 to 006ae6a3 has its CatchHandler @ 005ae778
  if (((((ABS(*(float *)this - *(float *)param_1) <= param_2) &&
        (ABS(*(float *)(this + 4) - *(float *)(param_1 + 4)) <= param_2)) &&
       (ABS(*(float *)(this + 8) - *(float *)(param_1 + 8)) <= param_2)) &&
      (((ABS(*(float *)(this + 0xc) - *(float *)(param_1 + 0xc)) <= param_2 &&
        (ABS(*(float *)(this + 0x10) - *(float *)(param_1 + 0x10)) <= param_2)) &&
       ((ABS(*(float *)(this + 0x14) - *(float *)(param_1 + 0x14)) <= param_2 &&
        ((ABS(*(float *)(this + 0x18) - *(float *)(param_1 + 0x18)) <= param_2 &&
         (ABS(*(float *)(this + 0x1c) - *(float *)(param_1 + 0x1c)) <= param_2)))))))) &&
     ((ABS(*(float *)(this + 0x20) - *(float *)(param_1 + 0x20)) <= param_2 &&
      (((((ABS(*(float *)(this + 0x24) - *(float *)(param_1 + 0x24)) <= param_2 &&
          (ABS(*(float *)(this + 0x28) - *(float *)(param_1 + 0x28)) <= param_2)) &&
         (ABS(*(float *)(this + 0x2c) - *(float *)(param_1 + 0x2c)) <= param_2)) &&
        ((ABS(*(float *)(this + 0x30) - *(float *)(param_1 + 0x30)) <= param_2 &&
         (ABS(*(float *)(this + 0x34) - *(float *)(param_1 + 0x34)) <= param_2)))) &&
       ((ABS(*(float *)(this + 0x38) - *(float *)(param_1 + 0x38)) <= param_2 &&
        (ABS(*(float *)(this + 0x3c) - *(float *)(param_1 + 0x3c)) <= param_2)))))))) {
    return 1;
  }
  return 0;
}



// Caver::Matrix4::Determinant() const

float __thiscall Caver::Matrix4::Determinant(Matrix4 *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  fVar1 = *(float *)this;
  fVar2 = *(float *)(this + 4);
  fVar3 = *(float *)(this + 0x10);
  fVar4 = *(float *)(this + 0x14);
  fVar5 = *(float *)(this + 0x20);
  fVar6 = *(float *)(this + 0x24);
  fVar7 = *(float *)(this + 0x30);
  fVar8 = *(float *)(this + 0x34);
  fVar9 = *(float *)(this + 8);
  fVar10 = *(float *)(this + 0xc);
  fVar11 = *(float *)(this + 0x18);
  fVar12 = *(float *)(this + 0x1c);
  fVar13 = *(float *)(this + 0x28);
  fVar14 = *(float *)(this + 0x2c);
  fVar15 = *(float *)(this + 0x38);
  fVar16 = *(float *)(this + 0x3c);
                    // try { // try from 005ae6f8 to 006ae70b has its CatchHandler @ 005ae770
                    // try { // try from 005ae730 to 006ae743 has its CatchHandler @ 005ae76c
                    // try { // try from 005ae744 to 006ae86b has its CatchHandler @ 005ae518
                    // catch() { ... } // from try @ 005ae730 with catch @ 005ae76c
                    // catch() { ... } // from try @ 005ae6f8 with catch @ 005ae770
                    // catch() { ... } // from try @ 005ae5ec with catch @ 005ae774
                    // catch() { ... } // from try @ 005ae690 with catch @ 005ae778
                    // catch() { ... } // from try @ 005ae5c4 with catch @ 005ae77c
  return (fVar5 * fVar8 - fVar7 * fVar6) * (fVar9 * fVar12 - fVar11 * fVar10) +
         (((fVar3 * fVar6 - fVar5 * fVar4) * (fVar9 * fVar16 - fVar15 * fVar10) +
          (fVar1 * fVar8 - fVar7 * fVar2) * (fVar11 * fVar14 - fVar13 * fVar12) +
          ((fVar1 * fVar4 - fVar3 * fVar2) * (fVar13 * fVar16 - fVar15 * fVar14) -
          (fVar1 * fVar6 - fVar5 * fVar2) * (fVar11 * fVar16 - fVar15 * fVar12))) -
         (fVar3 * fVar8 - fVar7 * fVar4) * (fVar9 * fVar14 - fVar13 * fVar10));
}



// Caver::Matrix4::IsSingular() const

bool __thiscall Caver::Matrix4::IsSingular(Matrix4 *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  fVar1 = *(float *)this;
  fVar2 = *(float *)(this + 4);
  fVar3 = *(float *)(this + 0x10);
  fVar4 = *(float *)(this + 0x14);
                    // catch() { ... } // from try @ 005ae604 with catch @ 005ae7b4
  fVar5 = *(float *)(this + 0x20);
  fVar6 = *(float *)(this + 0x24);
  fVar7 = *(float *)(this + 0x30);
  fVar8 = *(float *)(this + 0x34);
  fVar9 = *(float *)(this + 8);
  fVar10 = *(float *)(this + 0xc);
                    // catch() { ... } // from try @ 005ae590 with catch @ 005ae7c0
  fVar11 = *(float *)(this + 0x18);
  fVar12 = *(float *)(this + 0x1c);
  fVar13 = *(float *)(this + 0x28);
  fVar14 = *(float *)(this + 0x2c);
  fVar15 = *(float *)(this + 0x38);
  fVar16 = *(float *)(this + 0x3c);
                    // catch() { ... } // from try @ 005ae554 with catch @ 005ae7f8
                    // catch() { ... } // from try @ 005ae8d8 with catch @ 005ae86c
  return ABS((fVar5 * fVar8 - fVar7 * fVar6) * (fVar9 * fVar12 - fVar11 * fVar10) +
             (((fVar3 * fVar6 - fVar5 * fVar4) * (fVar9 * fVar16 - fVar15 * fVar10) +
              (fVar1 * fVar8 - fVar7 * fVar2) * (fVar11 * fVar14 - fVar13 * fVar12) +
              ((fVar1 * fVar4 - fVar3 * fVar2) * (fVar13 * fVar16 - fVar15 * fVar14) -
              (fVar1 * fVar6 - fVar5 * fVar2) * (fVar11 * fVar16 - fVar15 * fVar12))) -
             (fVar3 * fVar8 - fVar7 * fVar4) * (fVar9 * fVar14 - fVar13 * fVar10))) < 1e-06;
}



// Caver::Matrix4::Determinant3x3() const

float __thiscall Caver::Matrix4::Determinant3x3(Matrix4 *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
                    // try { // try from 005ae8b0 to 006ae8d7 has its CatchHandler @ 005ae95c
                    // try { // try from 005ae8d8 to 006ae9cb has its CatchHandler @ 005ae86c
  fVar6 = *(float *)this * *(float *)(this + 0x14) * *(float *)(this + 0x28);
  fVar2 = *(float *)(this + 0x28) * *(float *)(this + 0x10) * *(float *)(this + 4);
  fVar3 = *(float *)this * *(float *)(this + 0x24) * *(float *)(this + 0x18);
  fVar5 = fVar6 + 0.0;
  fVar7 = *(float *)(this + 0x10) * *(float *)(this + 0x24) * *(float *)(this + 8);
  fVar4 = fVar5;
  fVar1 = 0.0;
  if (0.0 <= fVar6) {
    fVar4 = 0.0;
    fVar1 = fVar5;
  }
  fVar6 = *(float *)(this + 8) * *(float *)(this + 0x14) * *(float *)(this + 0x20);
  fVar8 = *(float *)(this + 0x20) * *(float *)(this + 4) * *(float *)(this + 0x18);
  fVar5 = fVar4 + fVar7;
  if (0.0 <= fVar7) {
    fVar5 = fVar4;
    fVar1 = fVar1 + fVar7;
  }
  fVar4 = fVar5 + fVar8;
  if (0.0 <= fVar8) {
    fVar4 = fVar5;
    fVar1 = fVar1 + fVar8;
  }
  fVar5 = fVar4 - fVar6;
  if (fVar6 <= -0.0) {
    fVar5 = fVar4;
    fVar1 = fVar1 - fVar6;
  }
  fVar4 = fVar5 - fVar2;
  if (fVar2 <= -0.0) {
    fVar4 = fVar5;
    fVar1 = fVar1 - fVar2;
  }
                    // catch() { ... } // from try @ 005ae8b0 with catch @ 005ae95c
  fVar2 = fVar4 - fVar3;
  if (fVar3 <= -0.0) {
    fVar2 = fVar4;
    fVar1 = fVar1 - fVar3;
  }
  return fVar1 + fVar2;
}



// Caver::Matrix4::Inverse() const

float * Caver::Matrix4::Inverse(void)

{
  uint uVar1;
  float *in_x0;
  float *in_x8;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  fVar2 = in_x0[4];
  fVar9 = in_x0[5];
  fVar7 = *in_x0;
  fVar12 = in_x0[9];
  fVar4 = in_x0[10];
  fVar11 = in_x0[1];
  fVar6 = in_x0[2];
  fVar5 = in_x0[8];
  fVar8 = in_x0[6];
  fVar14 = fVar7 * fVar9 * fVar4;
  fVar16 = fVar14 + 0.0;
  fVar15 = fVar2 * fVar12 * fVar6;
  fVar13 = fVar16;
  fVar3 = 0.0;
  if (0.0 <= fVar14) {
    fVar13 = 0.0;
    fVar3 = fVar16;
  }
  fVar16 = fVar5 * fVar11 * fVar8;
  fVar14 = fVar13 + fVar15;
  if (0.0 <= fVar15) {
    fVar14 = fVar13;
    fVar3 = fVar3 + fVar15;
  }
  fVar15 = fVar6 * fVar9 * fVar5;
  fVar13 = fVar14 + fVar16;
  if (0.0 <= fVar16) {
    fVar13 = fVar14;
    fVar3 = fVar3 + fVar16;
  }
  fVar16 = fVar4 * fVar2 * fVar11;
  fVar14 = fVar13 - fVar15;
  if (fVar15 <= -0.0) {
    fVar14 = fVar13;
    fVar3 = fVar3 - fVar15;
  }
  fVar15 = fVar7 * fVar12 * fVar8;
  fVar13 = fVar14 - fVar16;
  if (fVar16 <= -0.0) {
    fVar13 = fVar14;
    fVar3 = fVar3 - fVar16;
  }
  fVar14 = fVar13 - fVar15;
  if (fVar15 <= -0.0) {
    fVar14 = fVar13;
    fVar3 = fVar3 - fVar15;
  }
  if (fVar3 + fVar14 != 0.0) {
    fVar10 = 1.0 / (fVar3 + fVar14);
    fVar3 = fVar7 * fVar8 - fVar2 * fVar6;
    fVar14 = (fVar9 * fVar4 - fVar12 * fVar8) * fVar10;
    fVar15 = -((fVar4 * fVar11 - fVar12 * fVar6) * fVar10);
    fVar16 = (fVar11 * fVar8 - fVar9 * fVar6) * fVar10;
    fVar8 = -((fVar4 * fVar2 - fVar5 * fVar8) * fVar10);
    fVar13 = (fVar7 * fVar4 - fVar6 * fVar5) * fVar10;
    fVar4 = (fVar2 * fVar12 - fVar9 * fVar5) * fVar10;
    fVar5 = -((fVar7 * fVar12 - fVar5 * fVar11) * fVar10);
    fVar2 = (fVar7 * fVar9 - fVar2 * fVar11) * fVar10;
    *in_x8 = fVar14;
    in_x8[1] = fVar15;
    in_x8[2] = fVar16;
    in_x8[4] = fVar8;
    in_x8[5] = fVar13;
    in_x8[6] = -(fVar3 * fVar10);
    in_x8[8] = fVar4;
    in_x8[9] = fVar5;
    in_x8[10] = fVar2;
    fVar6 = in_x0[0xc];
    fVar7 = in_x0[0xd];
    fVar9 = in_x0[0xe];
    in_x8[3] = 0.0;
    in_x8[7] = 0.0;
    in_x8[0xb] = 0.0;
    *(ulong *)(in_x8 + 0xc) =
         CONCAT44(-(fVar15 * fVar6 + fVar13 * fVar7 + fVar5 * fVar9),
                  -(fVar14 * fVar6 + fVar8 * fVar7 + fVar4 * fVar9));
    in_x8[0xe] = -((fVar16 * fVar6 - fVar7 * fVar3 * fVar10) + fVar2 * fVar9);
    in_x8[0xf] = 1.0;
    return in_x0;
  }
  uVar1 = puts("Matrix has no inverse : singular matrix");
  return (float *)(ulong)uVar1;
}



// Caver::Matrix4::InverseEx() const

void Caver::Matrix4::InverseEx(void)

{
  long lVar1;
  float *in_x0;
  float *in_x8;
  long lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  fVar19 = *in_x0;
  fVar30 = in_x0[1];
  fVar22 = in_x0[4];
  fVar31 = in_x0[5];
  fVar21 = in_x0[8];
  fVar29 = in_x0[9];
  fVar23 = in_x0[0xc];
  fVar11 = in_x0[0xd];
  fVar3 = in_x0[2];
  fVar9 = in_x0[3];
  fVar5 = in_x0[6];
  fVar10 = in_x0[7];
  fVar4 = in_x0[10];
  fVar7 = in_x0[0xb];
  fVar6 = in_x0[0xe];
  fVar17 = in_x0[0xf];
  fVar8 = fVar19 * fVar31 - fVar22 * fVar30;
  fVar16 = fVar19 * fVar29 - fVar21 * fVar30;
  fVar18 = fVar19 * fVar11 - fVar23 * fVar30;
  fVar20 = fVar22 * fVar29 - fVar21 * fVar31;
  fVar24 = fVar22 * fVar11 - fVar23 * fVar31;
  fVar26 = fVar21 * fVar11 - fVar23 * fVar29;
  fVar14 = fVar3 * fVar7 - fVar4 * fVar9;
  fVar15 = fVar3 * fVar17 - fVar6 * fVar9;
  fVar27 = fVar5 * fVar7 - fVar4 * fVar10;
  fVar28 = fVar5 * fVar17 - fVar6 * fVar10;
  fVar12 = fVar4 * fVar17 - fVar6 * fVar7;
  fVar13 = fVar3 * fVar10 - fVar5 * fVar9;
  fVar25 = fVar26 * fVar13 +
           ((fVar20 * fVar15 + fVar18 * fVar27 + (fVar8 * fVar12 - fVar16 * fVar28)) -
           fVar24 * fVar14);
  if (fVar25 != 0.0) {
                    // try { // try from 005aed44 to 006aed63 has its CatchHandler @ 005aed44
                    // catch() { ... } // from try @ 005aed44 with catch @ 005aed44
                    // catch() { ... } // from try @ 005aed6c with catch @ 005aed44
                    // catch() { ... } // from try @ 005aedbc with catch @ 005aed44
                    // try { // try from 005aed64 to 006aed6b has its CatchHandler @ 005aeda4
    fVar25 = 1.0 / fVar25;
                    // try { // try from 005aed6c to 006aedaf has its CatchHandler @ 005aed44
                    // catch() { ... } // from try @ 005aed64 with catch @ 005aeda4
                    // try { // try from 005aedb0 to 006aedb3 has its CatchHandler @ 005aedb4
                    // catch() { ... } // from try @ 005aedb0 with catch @ 005aedb4
                    // try { // try from 005aedb8 to 006aedbb has its CatchHandler @ 005aedc4
                    // try { // try from 005aedbc to 006aedc7 has its CatchHandler @ 005aed44
                    // catch() { ... } // from try @ 005aedb8 with catch @ 005aedc4
                    // catch(type#1 @ 00000000) { ... } // from try @ 005aef1c with catch @ 005aedc8
                    // catch(type#1 @ 00000000) { ... } // from try @ 005af198 with catch @ 005aedc8
                    // try { // try from 005aee88 to 006aeeaf has its CatchHandler @ 005af150
    *in_x8 = fVar25 * (fVar11 * fVar27 + (fVar31 * fVar12 - fVar29 * fVar28));
    in_x8[1] = fVar25 * ((fVar29 * fVar15 - fVar30 * fVar12) - fVar11 * fVar14);
    in_x8[4] = fVar25 * ((fVar21 * fVar28 - fVar22 * fVar12) - fVar23 * fVar27);
    in_x8[5] = fVar25 * (fVar23 * fVar14 + (fVar19 * fVar12 - fVar21 * fVar15));
    in_x8[8] = fVar25 * ((fVar26 * fVar10 - fVar24 * fVar7) + fVar20 * fVar17);
    in_x8[9] = fVar25 * ((fVar18 * fVar7 - fVar26 * fVar9) - fVar16 * fVar17);
    in_x8[0xc] = fVar25 * ((fVar24 * fVar4 - fVar5 * fVar26) - fVar20 * fVar6);
    in_x8[0xd] = fVar25 * ((fVar3 * fVar26 - fVar18 * fVar4) + fVar16 * fVar6);
    in_x8[2] = fVar25 * (fVar11 * fVar13 + (fVar30 * fVar28 - fVar31 * fVar15));
    in_x8[3] = fVar25 * ((fVar31 * fVar14 - fVar30 * fVar27) - fVar29 * fVar13);
    in_x8[6] = fVar25 * ((fVar22 * fVar15 - fVar19 * fVar28) - fVar23 * fVar13);
    in_x8[7] = fVar25 * (fVar21 * fVar13 + (fVar19 * fVar27 - fVar22 * fVar14));
    in_x8[10] = fVar25 * ((fVar24 * fVar9 - fVar18 * fVar10) + fVar8 * fVar17);
    in_x8[0xb] = fVar25 * ((fVar16 * fVar10 - fVar20 * fVar9) - fVar8 * fVar7);
    in_x8[0xe] = fVar25 * ((fVar5 * fVar18 - fVar3 * fVar24) - fVar8 * fVar6);
    in_x8[0xf] = fVar25 * ((fVar3 * fVar20 - fVar16 * fVar5) + fVar8 * fVar4);
  }
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    // WARNING: Subroutine does not return
                    // try { // try from 005aeef4 to 006aef1b has its CatchHandler @ 005af144
  __stack_chk_fail();
}



// Caver::Matrix4::InverseTranspose3x3() const

void Caver::Matrix4::InverseTranspose3x3(void)

{
  float *in_x0;
  float *in_x8;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  fVar1 = in_x0[4];
  fVar6 = in_x0[5];
  fVar5 = *in_x0;
  fVar10 = in_x0[9];
  fVar2 = in_x0[10];
  fVar9 = in_x0[1];
  fVar4 = in_x0[2];
  fVar3 = in_x0[8];
  fVar7 = in_x0[6];
  fVar12 = fVar5 * fVar6 * fVar2;
                    // try { // try from 005aef1c to 006af16f has its CatchHandler @ 005aedc8
  fVar14 = fVar12 + 0.0;
  fVar13 = fVar1 * fVar10 * fVar4;
  fVar11 = fVar14;
  fVar8 = 0.0;
  if (0.0 <= fVar12) {
    fVar11 = 0.0;
    fVar8 = fVar14;
  }
  fVar14 = fVar3 * fVar9 * fVar7;
  fVar12 = fVar11 + fVar13;
  if (0.0 <= fVar13) {
    fVar12 = fVar11;
    fVar8 = fVar8 + fVar13;
  }
  fVar13 = fVar4 * fVar6 * fVar3;
  fVar11 = fVar12 + fVar14;
  if (0.0 <= fVar14) {
    fVar11 = fVar12;
    fVar8 = fVar8 + fVar14;
  }
  fVar14 = fVar2 * fVar1 * fVar9;
  fVar12 = fVar11 - fVar13;
  if (fVar13 <= -0.0) {
    fVar12 = fVar11;
    fVar8 = fVar8 - fVar13;
  }
  fVar13 = fVar5 * fVar10 * fVar7;
  fVar11 = fVar12 - fVar14;
  if (fVar14 <= -0.0) {
    fVar11 = fVar12;
    fVar8 = fVar8 - fVar14;
  }
  fVar12 = fVar11 - fVar13;
  if (fVar13 <= -0.0) {
    fVar12 = fVar11;
    fVar8 = fVar8 - fVar13;
  }
  if (fVar8 + fVar12 != 0.0) {
    fVar8 = 1.0 / (fVar8 + fVar12);
    in_x8[3] = 0.0;
    in_x8[7] = 0.0;
    in_x8[0xd] = 0.0;
    in_x8[0xe] = 0.0;
    in_x8[0xb] = 0.0;
    in_x8[0xc] = 0.0;
    *in_x8 = (fVar6 * fVar2 - fVar10 * fVar7) * fVar8;
    in_x8[1] = -((fVar2 * fVar1 - fVar3 * fVar7) * fVar8);
    in_x8[4] = -((fVar2 * fVar9 - fVar10 * fVar4) * fVar8);
    in_x8[5] = (fVar5 * fVar2 - fVar4 * fVar3) * fVar8;
    in_x8[8] = (fVar9 * fVar7 - fVar6 * fVar4) * fVar8;
    in_x8[9] = -((fVar5 * fVar7 - fVar1 * fVar4) * fVar8);
    in_x8[2] = (fVar1 * fVar10 - fVar6 * fVar3) * fVar8;
    in_x8[6] = -((fVar5 * fVar10 - fVar3 * fVar9) * fVar8);
    in_x8[10] = (fVar5 * fVar6 - fVar1 * fVar9) * fVar8;
    in_x8[0xf] = 1.0;
    return;
  }
  return;
}



// Caver::Matrix4::PreTranslate(float, float, float)



// Caver::Matrix4::PreTranslate(float, float, float)
// source: libswordigo_v1.4.12.so.c:536991-537021 (impl)
// address: 0x0030fb99
void __thiscall
Caver::Matrix4::PreTranslate(Matrix4 *this,float param_1,float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = *(float *)(this + 0xc);
  fVar2 = *(float *)(this + 0x1c);
  fVar3 = *(float *)(this + 0x2c);
  fVar4 = *(float *)(this + 0x3c);
  *(ulong *)this =
       CONCAT44((float)((ulong)*(undefined8 *)this >> 0x20) + param_2 * fVar1,
                (float)*(undefined8 *)this + param_1 * fVar1);
  *(ulong *)(this + 0x10) =
       CONCAT44((float)((ulong)*(undefined8 *)(this + 0x10) >> 0x20) + param_2 * fVar2,
                (float)*(undefined8 *)(this + 0x10) + param_1 * fVar2);
  *(ulong *)(this + 0x20) =
       CONCAT44((float)((ulong)*(undefined8 *)(this + 0x20) >> 0x20) + param_2 * fVar3,
                (float)*(undefined8 *)(this + 0x20) + param_1 * fVar3);
  *(ulong *)(this + 0x30) =
       CONCAT44((float)((ulong)*(undefined8 *)(this + 0x30) >> 0x20) + param_2 * fVar4,
                (float)*(undefined8 *)(this + 0x30) + param_1 * fVar4);
  *(float *)(this + 8) = fVar1 * param_3 + *(float *)(this + 8);
  *(float *)(this + 0x18) = fVar2 * param_3 + *(float *)(this + 0x18);
  *(float *)(this + 0x28) = fVar3 * param_3 + *(float *)(this + 0x28);
  *(float *)(this + 0x38) = fVar4 * param_3 + *(float *)(this + 0x38);
  return;
}


// Caver::Matrix4::PreTranslate(Caver::Vector3 const&)
// source: libswordigo_v1.4.12.so.c:537027-537070 (impl)
// address: 0x0030fc47
void __thiscall Caver::Matrix4::PreTranslate(Matrix4 *this,Vector3 *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar3 = *(float *)(param_1 + 8);
  fVar4 = *(float *)(this + 0xc);
  fVar5 = *(float *)(this + 0x1c);
  fVar6 = *(float *)(this + 0x2c);
  fVar7 = *(float *)(this + 0x3c);
  fVar1 = (float)*(undefined8 *)param_1;
  fVar2 = (float)((ulong)*(undefined8 *)param_1 >> 0x20);
                    // catch(type#1 @ 00000000) { ... } // from try @ 005aeef4 with catch @ 005af144
                    // catch(type#1 @ 00000000) { ... } // from try @ 005aee88 with catch @ 005af150
                    // try { // try from 005af170 to 006af197 has its CatchHandler @ 005af1a0
  *(ulong *)this =
       CONCAT44((float)((ulong)*(undefined8 *)this >> 0x20) + fVar2 * fVar4,
                (float)*(undefined8 *)this + fVar1 * fVar4);
  *(ulong *)(this + 0x10) =
       CONCAT44((float)((ulong)*(undefined8 *)(this + 0x10) >> 0x20) + fVar2 * fVar5,
                (float)*(undefined8 *)(this + 0x10) + fVar1 * fVar5);
  *(ulong *)(this + 0x20) =
       CONCAT44((float)((ulong)*(undefined8 *)(this + 0x20) >> 0x20) + fVar2 * fVar6,
                (float)*(undefined8 *)(this + 0x20) + fVar1 * fVar6);
  *(ulong *)(this + 0x30) =
       CONCAT44((float)((ulong)*(undefined8 *)(this + 0x30) >> 0x20) + fVar2 * fVar7,
                (float)*(undefined8 *)(this + 0x30) + fVar1 * fVar7);
  *(float *)(this + 8) = fVar3 * fVar4 + *(float *)(this + 8);
  *(float *)(this + 0x18) = fVar3 * fVar5 + *(float *)(this + 0x18);
  *(float *)(this + 0x28) = fVar3 * fVar6 + *(float *)(this + 0x28);
  *(float *)(this + 0x38) = fVar3 * fVar7 + *(float *)(this + 0x38);
  return;
}



// Caver::Matrix4::PostTranslate(float, float, float)



// Caver::Matrix4::PostTranslate(float, float, float)
// source: libswordigo_v1.4.12.so.c:537071-537100 (impl)
// address: 0x0030fc53
void __thiscall
Caver::Matrix4::PostTranslate(Matrix4 *this,float param_1,float param_2,float param_3)

{
                    // try { // try from 005af198 to 006af1a3 has its CatchHandler @ 005aedc8
                    // catch(type#1 @ 00000000) { ... } // from try @ 005af170 with catch @ 005af1a0
  *(ulong *)(this + 0x38) =
       CONCAT44((float)((ulong)*(undefined8 *)(this + 0x38) >> 0x20) +
                (float)((ulong)*(undefined8 *)(this + 8) >> 0x20) * param_1 +
                (float)((ulong)*(undefined8 *)(this + 0x18) >> 0x20) * param_2 +
                (float)((ulong)*(undefined8 *)(this + 0x28) >> 0x20) * param_3,
                (float)*(undefined8 *)(this + 0x38) +
                (float)*(undefined8 *)(this + 8) * param_1 +
                (float)*(undefined8 *)(this + 0x18) * param_2 +
                (float)*(undefined8 *)(this + 0x28) * param_3);
  *(ulong *)(this + 0x30) =
       CONCAT44((float)((ulong)*(undefined8 *)(this + 0x30) >> 0x20) +
                (float)((ulong)*(undefined8 *)this >> 0x20) * param_1 +
                (float)((ulong)*(undefined8 *)(this + 0x10) >> 0x20) * param_2 +
                (float)((ulong)*(undefined8 *)(this + 0x20) >> 0x20) * param_3,
                (float)*(undefined8 *)(this + 0x30) +
                (float)*(undefined8 *)this * param_1 + (float)*(undefined8 *)(this + 0x10) * param_2
                + (float)*(undefined8 *)(this + 0x20) * param_3);
  return;
}



// Caver::Matrix4::PostTranslate(Caver::Vector3 const&)



// Caver::Matrix4::PostTranslate(Caver::Vector3 const&)
// source: libswordigo_v1.4.12.so.c:537101-537129 (impl)
// address: 0x0030fcf1
void __thiscall Caver::Matrix4::PostTranslate(Matrix4 *this,Vector3 *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *(float *)param_1;
  fVar2 = *(float *)(param_1 + 8);
  fVar3 = *(float *)(param_1 + 4);
  *(ulong *)(this + 0x30) =
       CONCAT44((float)((ulong)*(undefined8 *)(this + 0x30) >> 0x20) +
                fVar1 * (float)((ulong)*(undefined8 *)this >> 0x20) +
                (float)((ulong)*(undefined8 *)(this + 0x10) >> 0x20) * fVar3 +
                (float)((ulong)*(undefined8 *)(this + 0x20) >> 0x20) * fVar2,
                (float)*(undefined8 *)(this + 0x30) +
                fVar1 * (float)*(undefined8 *)this + (float)*(undefined8 *)(this + 0x10) * fVar3 +
                (float)*(undefined8 *)(this + 0x20) * fVar2);
  *(ulong *)(this + 0x38) =
       CONCAT44((float)((ulong)*(undefined8 *)(this + 0x38) >> 0x20) +
                fVar1 * (float)((ulong)*(undefined8 *)(this + 8) >> 0x20) +
                (float)((ulong)*(undefined8 *)(this + 0x18) >> 0x20) * fVar3 +
                (float)((ulong)*(undefined8 *)(this + 0x28) >> 0x20) * fVar2,
                (float)*(undefined8 *)(this + 0x38) +
                fVar1 * (float)*(undefined8 *)(this + 8) +
                (float)*(undefined8 *)(this + 0x18) * fVar3 +
                (float)*(undefined8 *)(this + 0x28) * fVar2);
  return;
}


// Caver::Matrix4::RotationAxis(float, float, float, float)
// source: libswordigo_v1.4.12.so.c:537135-537192 (impl)
// address: 0x0030fcfd
void __thiscall
Caver::Matrix4::RotationAxis(Matrix4 *this,float param_1,float param_2,float param_3,float param_4)

{
  long lVar1;
  float *in_x8;
  float fVar2;
  double dVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float local_48;
  float fStack_44;
  float local_40;
  undefined4 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_3c = 0;
  local_48 = param_2;
  fStack_44 = param_3;
  local_40 = param_4;
  Vector4::Normalize((Vector4 *)&local_48);
  dVar3 = sin((double)param_1);
  fVar7 = (float)dVar3;
  dVar3 = cos((double)param_1);
  fVar2 = (float)dVar3;
  fVar5 = 1.0 - fVar2;
  fVar6 = fVar5 * local_48 * fStack_44;
  fVar8 = fVar5 * local_48 * local_40;
  fVar4 = fVar5 * fStack_44 * local_40;
                    // catch(type#1 @ 00000000) { ... } // from try @ 005af414 with catch @ 005af2c0
                    // catch(type#1 @ 00000000) { ... } // from try @ 005af690 with catch @ 005af2c0
  in_x8[3] = 0.0;
  in_x8[7] = 0.0;
  in_x8[0xb] = 0.0;
  in_x8[0xc] = 0.0;
  in_x8[0xd] = 0.0;
  in_x8[0xe] = 0.0;
  in_x8[0xf] = 1.0;
  *in_x8 = local_48 * local_48 * fVar5 + fVar2;
  in_x8[1] = fVar6 + local_40 * fVar7;
  in_x8[4] = fVar6 - local_40 * fVar7;
  in_x8[5] = fVar5 * fStack_44 * fStack_44 + fVar2;
  in_x8[8] = fStack_44 * fVar7 + fVar8;
  in_x8[9] = fVar4 - local_48 * fVar7;
  in_x8[2] = fVar8 - fStack_44 * fVar7;
  in_x8[6] = local_48 * fVar7 + fVar4;
  in_x8[10] = fVar5 * local_40 * local_40 + fVar2;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::Matrix4::RotationX(float)
// source: libswordigo_v1.4.12.so.c:537198-537226 (impl)
// address: 0x0030fe2d
void __thiscall Caver::Matrix4::RotationX(Matrix4 *this,float param_1)

{
  undefined8 *in_x8;
  float fVar1;
  float fVar2;
  
  fVar1 = cosf(param_1);
  fVar2 = sinf(param_1);
  *(float *)((long)in_x8 + 0x14) = fVar1;
  *(float *)(in_x8 + 3) = fVar2;
  *(undefined4 *)(in_x8 + 2) = 0;
  *(undefined8 *)((long)in_x8 + 0x1c) = 0;
  *(undefined4 *)((long)in_x8 + 0x2c) = 0;
                    // try { // try from 005af380 to 006af3a7 has its CatchHandler @ 005af648
  in_x8[6] = 0;
  *(float *)((long)in_x8 + 0x24) = -fVar2;
  *(float *)(in_x8 + 5) = fVar1;
  in_x8[1] = 0;
  *in_x8 = 0x3f800000;
  *(undefined4 *)(in_x8 + 7) = 0;
  *(undefined4 *)((long)in_x8 + 0x3c) = 0x3f800000;
  return;
}



// Caver::Matrix4::RotationY(float)



// Caver::Matrix4::RotationY(float)
// source: libswordigo_v1.4.12.so.c:537227-537259 (impl)
// address: 0x0030fe77
void __thiscall Caver::Matrix4::RotationY(Matrix4 *this,float param_1)

{
  float *in_x8;
  float fVar1;
  float fVar2;
  
  fVar1 = cosf(param_1);
  fVar2 = sinf(param_1);
  in_x8[8] = fVar2;
  *in_x8 = fVar1;
  in_x8[1] = 0.0;
  in_x8[9] = 0.0;
  in_x8[10] = fVar1;
                    // try { // try from 005af3ec to 006af413 has its CatchHandler @ 005af63c
  in_x8[7] = 0.0;
  in_x8[0xb] = 0.0;
  in_x8[0xc] = 0.0;
  in_x8[0xd] = 0.0;
  in_x8[2] = -fVar2;
  in_x8[5] = 1.0;
  in_x8[6] = 0.0;
  in_x8[3] = 0.0;
  in_x8[4] = 0.0;
  in_x8[0xe] = 0.0;
  in_x8[0xf] = 1.0;
  return;
}



// Caver::Matrix4::RotationZ(float)



// Caver::Matrix4::RotationZ(float)
// source: libswordigo_v1.4.12.so.c:537260-537292 (impl)
// address: 0x0030fec1
void __thiscall Caver::Matrix4::RotationZ(Matrix4 *this,float param_1)

{
  float *in_x8;
  float fVar1;
  float fVar2;
  
                    // try { // try from 005af414 to 006af667 has its CatchHandler @ 005af2c0
  fVar1 = cosf(param_1);
  fVar2 = sinf(param_1);
  in_x8[0xe] = 0.0;
  in_x8[0xf] = 1.0;
  *in_x8 = fVar1;
  in_x8[1] = fVar2;
  in_x8[2] = 0.0;
  in_x8[3] = 0.0;
  in_x8[4] = -fVar2;
  in_x8[5] = fVar1;
  in_x8[6] = 0.0;
  in_x8[7] = 0.0;
  in_x8[8] = 0.0;
  in_x8[9] = 0.0;
  in_x8[0xc] = 0.0;
  in_x8[0xd] = 0.0;
  in_x8[10] = 1.0;
  in_x8[0xb] = 0.0;
  return;
}



// Caver::Matrix4::LookAt(Caver::Vector3 const&, Caver::Vector3 const&, Caver::Vector3 const&)



// Caver::Matrix4::LookAt(Caver::Vector3 const&, Caver::Vector3 const&, Caver::Vector3 const&)
// source: libswordigo_v1.4.12.so.c:537293-537396 (impl)
// address: 0x0030ff0d
void __thiscall
Caver::Matrix4::LookAt(Matrix4 *this,Vector3 *param_1,Vector3 *param_2,Vector3 *param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  float *in_x8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float local_68;
  float fStack_64;
  float local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_68 = (float)*(undefined8 *)this - (float)*(undefined8 *)param_1;
  fStack_64 = (float)((ulong)*(undefined8 *)this >> 0x20) -
              (float)((ulong)*(undefined8 *)param_1 >> 0x20);
  local_60 = *(float *)(this + 8) - *(float *)(param_1 + 8);
  Vector3::Normalize((Vector3 *)&local_68);
  fVar13 = *(float *)(param_2 + 4) * local_60 - *(float *)(param_2 + 8) * fStack_64;
  fVar14 = *(float *)(param_2 + 8) * local_68 - local_60 * *(float *)param_2;
  fVar15 = fStack_64 * *(float *)param_2 - *(float *)(param_2 + 4) * local_68;
  fVar10 = fVar15 * fVar15 + fVar13 * fVar13 + fVar14 * fVar14;
  fVar9 = SQRT(fVar10);
  if (NAN(fVar9)) {
    fVar9 = sqrtf(fVar10);
  }
  uVar8 = identityMatrix._56_8_;
  uVar7 = identityMatrix._48_8_;
  uVar6 = identityMatrix._32_8_;
  uVar5 = identityMatrix._24_8_;
  uVar4 = identityMatrix._16_8_;
  uVar3 = identityMatrix._8_8_;
  uVar2 = identityMatrix._0_8_;
  if (0.01 <= fVar9) {
    fVar10 = *(float *)this;
    fVar12 = *(float *)(this + 4);
    fVar9 = 1.0 / fVar9;
    fVar11 = *(float *)(this + 8);
    fVar13 = fVar13 * fVar9;
    fVar14 = fVar14 * fVar9;
    fVar15 = fVar15 * fVar9;
    fVar9 = fVar15 * fStack_64 - fVar14 * local_60;
    fVar17 = fVar13 * local_60 - fVar15 * local_68;
    fVar18 = -fVar10;
    fVar16 = fVar14 * local_68 - fVar13 * fStack_64;
    in_x8[5] = fVar17;
    in_x8[6] = fStack_64;
    in_x8[1] = fVar9;
    in_x8[2] = local_68;
    in_x8[9] = fVar16;
    in_x8[10] = local_60;
    *in_x8 = fVar13;
    in_x8[4] = fVar14;
    in_x8[8] = fVar15;
    in_x8[3] = 0.0;
    in_x8[7] = 0.0;
    in_x8[0xb] = 0.0;
    *(ulong *)(in_x8 + 0xc) =
         CONCAT44(fVar9 * fVar18 + fVar17 * -fVar12 + fVar16 * -fVar11 + 0.0,
                  fVar13 * fVar18 + fVar14 * -fVar12 + fVar15 * -fVar11 + 0.0);
    in_x8[0xe] = ((local_68 * fVar18 - fStack_64 * fVar12) - local_60 * fVar11) + 0.0;
    in_x8[0xf] = ((fVar12 * -0.0 - fVar10 * 0.0) - fVar11 * 0.0) + 1.0;
  }
  else {
    *(undefined8 *)(in_x8 + 10) = identityMatrix._40_8_;
    *(undefined8 *)(in_x8 + 8) = uVar6;
    *(undefined8 *)(in_x8 + 0xe) = uVar8;
    *(undefined8 *)(in_x8 + 0xc) = uVar7;
    *(undefined8 *)(in_x8 + 2) = uVar3;
    *(undefined8 *)in_x8 = uVar2;
    *(undefined8 *)(in_x8 + 6) = uVar5;
    *(undefined8 *)(in_x8 + 4) = uVar4;
  }
                    // catch(type#1 @ 00000000) { ... } // from try @ 005af3ec with catch @ 005af63c
                    // catch(type#1 @ 00000000) { ... } // from try @ 005af380 with catch @ 005af648
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
                    // try { // try from 005af668 to 006af68f has its CatchHandler @ 005af698
    __stack_chk_fail();
  }
  return;
}



// Caver::Matrix4::PerspectiveFov(float, float, float, float)



// Caver::Matrix4::PerspectiveFov(float, float, float, float)
// source: libswordigo_v1.4.12.so.c:537397-537432 (impl)
// address: 0x003100e5
void __thiscall
Caver::Matrix4::PerspectiveFov
          (Matrix4 *this,float param_1,float param_2,float param_3,float param_4)

{
  float *in_x8;
  float fVar1;
  float fVar2;
  
                    // try { // try from 005af690 to 006af69b has its CatchHandler @ 005af2c0
                    // catch(type#1 @ 00000000) { ... } // from try @ 005af668 with catch @ 005af698
  fVar1 = tanf(param_1 * 0.5);
  fVar2 = 1.0 / (param_3 - param_4);
  in_x8[5] = 1.0 / fVar1;
  in_x8[3] = 0.0;
  in_x8[4] = 0.0;
  in_x8[1] = 0.0;
  in_x8[2] = 0.0;
  in_x8[6] = 0.0;
  in_x8[7] = 0.0;
  in_x8[8] = 0.0;
  in_x8[9] = 0.0;
  in_x8[0xd] = 0.0;
  *in_x8 = (1.0 / fVar1) / param_2;
  in_x8[10] = (param_3 + param_4) * fVar2;
  in_x8[0xe] = (param_4 + param_4) * param_3 * fVar2;
  in_x8[0xb] = -1.0;
  in_x8[0xc] = 0.0;
  in_x8[0xf] = 0.0;
  return;
}



// Caver::Matrix4::Ortho(float, float, float, float, float, float)



// Caver::Matrix4::Ortho(float, float, float, float, float, float)
// source: libswordigo_v1.4.12.so.c:537433-537464 (impl)
// address: 0x00310175
void __thiscall
Caver::Matrix4::Ortho
          (Matrix4 *this,float param_1,float param_2,float param_3,float param_4,float param_5,
          float param_6)

{
  float *in_x8;
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = 1.0 / (param_1 - param_3);
  fVar2 = 1.0 / (param_4 - param_2);
  fVar3 = 1.0 / (param_5 - param_6);
  in_x8[3] = 0.0;
  in_x8[4] = 0.0;
  in_x8[1] = 0.0;
  in_x8[2] = 0.0;
  in_x8[6] = 0.0;
  in_x8[7] = 0.0;
  in_x8[8] = 0.0;
  in_x8[9] = 0.0;
  in_x8[0xb] = 0.0;
  *in_x8 = fVar1 * -2.0;
  in_x8[5] = fVar2 * -2.0;
  in_x8[10] = fVar3 * -2.0;
  in_x8[0xc] = (param_1 + param_3) * fVar1;
  in_x8[0xd] = (param_2 + param_4) * fVar2;
  in_x8[0xe] = (param_5 + param_6) * fVar3;
  in_x8[0xf] = 1.0;
  return;
}


// Caver::Matrix4::FromRotationQuaternion(Caver::Quaternion const&)
// source: libswordigo_v1.4.12.so.c:537470-537526 (impl)
// address: 0x00310205
void __thiscall Caver::Matrix4::FromRotationQuaternion(Matrix4 *this,Quaternion *param_1)

{
  float *in_x8;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar1 = *(float *)(this + 8);
  fVar2 = *(float *)(this + 0xc);
  fVar3 = fVar1 + fVar1;
  fVar5 = fVar2 * (fVar2 + fVar2);
  *in_x8 = (1.0 - fVar1 * fVar3) - fVar5;
  fVar6 = *(float *)this;
  fVar7 = *(float *)(this + 4);
  in_x8[3] = 0.0;
  in_x8[7] = 0.0;
  fVar8 = fVar7 + fVar7;
  fVar4 = (fVar2 + fVar2) * fVar6;
  fVar7 = 1.0 - fVar7 * fVar8;
  in_x8[8] = fVar2 * fVar8 + fVar3 * fVar6;
  in_x8[9] = fVar3 * fVar2 - fVar8 * fVar6;
  in_x8[0xd] = 0.0;
  in_x8[0xe] = 0.0;
  in_x8[0xb] = 0.0;
  in_x8[0xc] = 0.0;
  in_x8[1] = fVar1 * fVar8 + fVar4;
  in_x8[2] = fVar2 * fVar8 - fVar3 * fVar6;
  in_x8[5] = fVar7 - fVar5;
  in_x8[6] = fVar3 * fVar2 + fVar8 * fVar6;
                    // try { // try from 005af808 to 006af85b has its CatchHandler @ 005af808
                    // catch() { ... } // from try @ 005af808 with catch @ 005af808
                    // catch() { ... } // from try @ 005af860 with catch @ 005af808
                    // catch() { ... } // from try @ 005af89c with catch @ 005af808
                    // catch() { ... } // from try @ 005af9b8 with catch @ 005af808
                    // catch() { ... } // from try @ 005afa38 with catch @ 005af808
                    // catch() { ... } // from try @ 005afa74 with catch @ 005af808
                    // catch() { ... } // from try @ 005afaf4 with catch @ 005af808
                    // catch() { ... } // from try @ 005afb30 with catch @ 005af808
                    // catch() { ... } // from try @ 005afc64 with catch @ 005af808
                    // catch() { ... } // from try @ 005afde0 with catch @ 005af808
                    // catch() { ... } // from try @ 005afe94 with catch @ 005af808
  in_x8[4] = fVar1 * fVar8 - fVar4;
  in_x8[10] = fVar7 - fVar1 * fVar3;
  in_x8[0xf] = 1.0;
  return;
}



// C_Matrix4Mul(float const*, float const*, float*)



