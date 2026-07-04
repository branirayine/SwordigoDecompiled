// Caver::AnimKeysNode::AnimKeysNode()
// source: libswordigo_v1.4.12.so.c:56865-56883 (impl)
// address: 0x001cf33d
void __thiscall Caver::AnimKeysNode::AnimKeysNode(AnimKeysNode *this)

{
  undefined8 uVar1;
  
  *(undefined4 *)(this + 0x10) = 0xffffffff;
  this[0x2c] = (AnimKeysNode)0x1;
  *(undefined2 *)(this + 0x38) = 1;
  uVar1 = NEON_fmov(0x3f800000,4);
  *(undefined8 *)(this + 0x1c) = 0;
  *(undefined8 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x30) = uVar1;
  *(undefined ***)this = &PTR__AnimKeysNode_007b9210;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  return;
}


// Caver::AnimKeysNode::InitWithAnimation(boost::shared_ptr<Caver::KeyframeAnimation const> const&)
// source: libswordigo_v1.4.12.so.c:56889-56920 (impl)
// address: 0x001cf37d
void __thiscall Caver::AnimKeysNode::InitWithAnimation(AnimKeysNode *this,shared_ptr *param_1)

{
  undefined8 uVar1;
  long lVar2;
  long *plVar3;
  
  uVar1 = *(undefined8 *)param_1;
  lVar2 = *(long *)(param_1 + 8);
  if (lVar2 != 0) {
    *(long *)(lVar2 + 8) = *(long *)(lVar2 + 8) + 1;
  }
  plVar3 = *(long **)(this + 0x20);
  *(undefined8 *)(this + 0x18) = uVar1;
  *(long *)(this + 0x20) = lVar2;
  if ((plVar3 != (long *)0x0) && (lVar2 = plVar3[1], plVar3[1] = lVar2 + -1, lVar2 + -1 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    lVar2 = plVar3[2];
    plVar3[2] = lVar2 + -1;
    if (lVar2 + -1 == 0) {
      (**(code **)(*plVar3 + 0x18))(plVar3);
      lVar2 = *(long *)(this + 0x18);
      goto joined_r0x00312e54;
    }
  }
  lVar2 = *(long *)(this + 0x18);
joined_r0x00312e54:
  if (lVar2 != 0) {
    *(float *)(this + 0x28) = *(float *)(lVar2 + 0x20) + -0.001;
  }
  return;
}


// Caver::AnimKeysNode::CreateBufferIfNeccessary()
// source: libswordigo_v1.4.12.so.c:56926-56939 (impl)
// address: 0x001cf3c7
void __thiscall Caver::AnimKeysNode::CreateBufferIfNeccessary(AnimKeysNode *this)

{
  int iVar1;
  
  if (*(long *)(this + 0x18) != 0) {
    iVar1 = **(int **)(*(long *)(this + 0x18) + 0x10);
    if (*(int *)(this + 0x40) != iVar1) {
      FloatDataBuffer::Resize((FloatDataBuffer *)(this + 0x40),iVar1);
      return;
    }
  }
  return;
}


// Caver::AnimKeysNode::UpdateFrameBlend()
// source: libswordigo_v1.4.12.so.c:56945-56967 (impl)
// address: 0x001cf3dd
undefined8 __thiscall Caver::AnimKeysNode::UpdateFrameBlend(AnimKeysNode *this)

{
  int iVar1;
  float fVar2;
  float fVar3;
  
  fVar3 = *(float *)(this + 0x28);
  fVar2 = *(float *)(this + 0xc);
  if (fVar3 < *(float *)(this + 0xc)) {
    *(float *)(this + 0xc) = fVar3;
    fVar2 = fVar3;
  }
  fVar2 = fVar2 * *(float *)(*(long *)(this + 0x18) + 0xc);
  iVar1 = (int)fVar2;
  fVar2 = fVar2 - (float)iVar1;
  if ((*(int *)(this + 0x10) == iVar1) && (ABS(fVar2 - *(float *)(this + 0x14)) <= 0.001)) {
    return 0;
  }
  *(int *)(this + 0x10) = iVar1;
  *(float *)(this + 0x14) = fVar2;
  return 1;
}


// Caver::AnimKeysNode::Update(float)
// source: libswordigo_v1.4.12.so.c:56973-57029 (impl)
// address: 0x001cf445
undefined8 __thiscall Caver::AnimKeysNode::Update(AnimKeysNode *this,float param_1)

{
  int iVar1;
  AnimKeysNode *pAVar2;
  float fVar3;
  float fVar4;
  
  if (*(long *)(this + 0x18) == 0) {
    return 0;
  }
  if (this[0x38] == (AnimKeysNode)0x0) {
    fVar3 = *(float *)(this + 0xc);
  }
  else {
    pAVar2 = this + 0xc;
    fVar3 = *(float *)(this + 0x30) * param_1 * *(float *)(this + 0x34);
    if (this[0x39] == (AnimKeysNode)0x0) {
      fVar3 = fVar3 + *(float *)pAVar2;
      *(float *)(this + 0xc) = fVar3;
      if (*(float *)(this + 0x28) < fVar3) {
        fVar3 = *(float *)(this + 0x28);
        if (this[0x2c] != (AnimKeysNode)0x0) {
          fVar3 = 0.0;
        }
        *(float *)(this + 0xc) = fVar3;
      }
    }
    else {
      fVar3 = *(float *)pAVar2 - fVar3;
      *(float *)pAVar2 = fVar3;
      if (fVar3 < 0.0) {
        if (this[0x2c] == (AnimKeysNode)0x0) {
          fVar3 = 0.0;
        }
        else {
          fVar3 = *(float *)(this + 0x28);
        }
        *(float *)pAVar2 = fVar3;
      }
    }
  }
  fVar4 = *(float *)(this + 0x28);
  if (fVar4 < fVar3) {
    *(float *)(this + 0xc) = fVar4;
    fVar3 = fVar4;
  }
  fVar3 = fVar3 * *(float *)(*(long *)(this + 0x18) + 0xc);
  iVar1 = (int)fVar3;
  fVar3 = fVar3 - (float)iVar1;
  if ((*(int *)(this + 0x10) == iVar1) && (ABS(fVar3 - *(float *)(this + 0x14)) <= 0.001)) {
    return 0;
  }
  *(int *)(this + 0x10) = iVar1;
  *(float *)(this + 0x14) = fVar3;
  return 1;
}


// Caver::AnimKeysNode::Evaluate()
// source: libswordigo_v1.4.12.so.c:57035-57070 (impl)
// address: 0x001cf4d1
void __thiscall Caver::AnimKeysNode::Evaluate(AnimKeysNode *this)

{
  int iVar1;
  FloatDataBuffer *pFVar2;
  long lVar3;
  FloatDataBuffer *this_00;
  float fVar4;
  
  if (*(long *)(this + 0x18) != 0) {
    this_00 = (FloatDataBuffer *)(this + 0x40);
    iVar1 = **(int **)(*(long *)(this + 0x18) + 0x10);
    if (*(int *)this_00 != iVar1) {
      FloatDataBuffer::Resize(this_00,iVar1);
    }
    FloatDataBuffer::FillZero(this_00);
    lVar3 = *(long *)(this + 0x18);
    if (*(int *)(lVar3 + 8) == 1) {
      pFVar2 = *(FloatDataBuffer **)(lVar3 + 0x10);
      fVar4 = 1.0;
    }
    else {
      FloatDataBuffer::Accumulate
                (this_00,(FloatDataBuffer *)
                         (*(long *)(lVar3 + 0x10) + (long)*(int *)(this + 0x10) * 0x10),
                 1.0 - *(float *)(this + 0x14));
      fVar4 = *(float *)(this + 0x14);
      pFVar2 = (FloatDataBuffer *)
               (*(long *)(*(long *)(this + 0x18) + 0x10) + (long)*(int *)(this + 0x10) * 0x10 + 0x10
               );
    }
    FloatDataBuffer::Accumulate(this_00,pFVar2,fVar4);
    return;
  }
  return;
}


// Caver::AnimKeysNode::Evaluate(int, Caver::FloatDataTrack const*)
// source: libswordigo_v1.4.12.so.c:57076-57126 (impl)
// address: 0x001cf547
void __thiscall
Caver::AnimKeysNode::Evaluate(AnimKeysNode *this,int param_1,FloatDataTrack *param_2)

{
  int iVar1;
  long lVar2;
  FloatDataBuffer *this_00;
  ulong uVar3;
  
  uVar3 = (ulong)(uint)param_1;
  if (*(long *)(this + 0x18) != 0) {
    this_00 = (FloatDataBuffer *)(this + 0x40);
    iVar1 = **(int **)(*(long *)(this + 0x18) + 0x10);
    if (*(int *)this_00 != iVar1) {
      FloatDataBuffer::Resize(this_00,iVar1);
    }
    FloatDataBuffer::FillZero(this_00);
    lVar2 = *(long *)(this + 0x18);
    if (*(int *)(lVar2 + 8) == 1) {
      if ((0 < param_1) &&
         (FloatDataBuffer::Accumulate(this_00,*(FloatDataBuffer **)(lVar2 + 0x10),1.0,param_2),
         param_1 != 1)) {
        lVar2 = uVar3 - 1;
        do {
          param_2 = param_2 + 0xc;
          FloatDataBuffer::Accumulate
                    (this_00,*(FloatDataBuffer **)(*(long *)(this + 0x18) + 0x10),1.0,param_2);
          lVar2 = lVar2 + -1;
        } while (lVar2 != 0);
      }
    }
    else {
      FloatDataBuffer::Accumulate
                (this_00,(FloatDataBuffer *)
                         (*(long *)(lVar2 + 0x10) + (long)*(int *)(this + 0x10) * 0x10),
                 1.0 - *(float *)(this + 0x14));
      if (0 < param_1) {
        do {
          FloatDataBuffer::Accumulate
                    (this_00,(FloatDataBuffer *)
                             (*(long *)(*(long *)(this + 0x18) + 0x10) +
                              (long)*(int *)(this + 0x10) * 0x10 + 0x10),*(float *)(this + 0x14),
                     param_2);
          uVar3 = uVar3 - 1;
          param_2 = param_2 + 0xc;
        } while (uVar3 != 0);
      }
    }
  }
  return;
}


// Caver::AnimKeysNode::resultBuffer()
// source: libswordigo_v1.4.12.so.c:57181-57185 (impl)
AnimKeysNode * __thiscall Caver::AnimKeysNode::resultBuffer(AnimKeysNode *this)

{
  return this + 0x40;
}


// Caver::AnimKeysNode::setPhase(float)
// source: libswordigo_v1.4.12.so.c:57191-57196 (impl)
void __thiscall Caver::AnimKeysNode::setPhase(AnimKeysNode *this,float param_1)

{
  *(float *)(this + 0xc) = *(float *)(this + 0x28) * param_1;
  return;
}


