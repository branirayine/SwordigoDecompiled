// Caver::AnimBlendNode::AnimBlendNode()
// source: libswordigo_v1.4.12.so.c:56566-56577 (impl)
// address: 0x001ceefd
void __thiscall Caver::AnimBlendNode::AnimBlendNode(AnimBlendNode *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined ***)this = &PTR__AnimBlendNode_007b9170;
  *(undefined8 *)(this + 0x24) = 0xbf8000003f800000;
  *(undefined2 *)(this + 0x2c) = 0;
  return;
}


// Caver::AnimBlendNode::resultBuffer()
// source: libswordigo_v1.4.12.so.c:56617-56636 (impl)
// address: 0x001cefd1
undefined8 __thiscall Caver::AnimBlendNode::resultBuffer(AnimBlendNode *this)

{
  long *plVar1;
  undefined8 uVar2;
  
  if (*(float *)(this + 0x20) <= 0.999) {
    plVar1 = *(long **)(this + 0x10);
  }
  else {
    plVar1 = *(long **)(this + 0x18);
  }
  if (plVar1 != (long *)0x0) {
                    // WARNING: Could not recover jumptable at 0x003128b8. Too many branches
                    // WARNING: Treating indirect jump as call
    uVar2 = (**(code **)(*plVar1 + 0x28))();
    return uVar2;
  }
  return 0;
}


// Caver::AnimBlendNode::Update(float)
// source: libswordigo_v1.4.12.so.c:56642-56688 (impl)
// address: 0x001ceff9
byte __thiscall Caver::AnimBlendNode::Update(AnimBlendNode *this,float param_1)

{
  AnimBlendNode AVar1;
  byte bVar2;
  uint uVar3;
  float fVar4;
  undefined4 in_register_00005004;
  
  if (*(long **)(this + 0x10) == (long *)0x0) {
    return 0;
  }
  if (*(long *)(this + 0x18) == 0) {
    return 0;
  }
  AVar1 = this[0x2d];
  if (AVar1 != (AnimBlendNode)0x0) {
    if (this[0x2c] == (AnimBlendNode)0x0) {
      fVar4 = *(float *)(this + 0x20) + param_1 / *(float *)(this + 0x24);
      *(float *)(this + 0x20) = fVar4;
      if (fVar4 <= 1.0) goto LAB_00312960;
      *(undefined4 *)(this + 0x20) = 0x3f800000;
    }
    else {
      fVar4 = *(float *)(this + 0x28);
      if (fVar4 <= 0.0) {
        fVar4 = *(float *)(this + 0x24);
      }
      fVar4 = *(float *)(this + 0x20) - param_1 / fVar4;
      *(float *)(this + 0x20) = fVar4;
      if (0.0 <= fVar4) goto LAB_00312960;
      *(undefined4 *)(this + 0x20) = 0;
    }
    this[0x2d] = (AnimBlendNode)0x0;
  }
LAB_00312960:
  uVar3 = (**(code **)(**(long **)(this + 0x10) + 0x10))(CONCAT44(in_register_00005004,param_1));
  bVar2 = (**(code **)(**(long **)(this + 0x18) + 0x10))
                    (CONCAT44(in_register_00005004,param_1),*(long **)(this + 0x18));
  if (AVar1 != (AnimBlendNode)0x0) {
    return 1;
  }
  if ((uVar3 & 1) == 0 && *(float *)(this + 0x20) < 0.001) {
    return 0;
  }
  return bVar2 & 1 | *(float *)(this + 0x20) <= 0.999;
}


// Caver::AnimBlendNode::Evaluate()
// source: libswordigo_v1.4.12.so.c:56694-56730 (impl)
// address: 0x001cf0e1
void __thiscall Caver::AnimBlendNode::Evaluate(AnimBlendNode *this)

{
  long *plVar1;
  FloatDataBuffer *this_00;
  FloatDataBuffer *pFVar2;
  code *UNRECOVERED_JUMPTABLE;
  long *plVar3;
  
  plVar1 = *(long **)(this + 0x10);
  if ((plVar1 != (long *)0x0) && (plVar3 = *(long **)(this + 0x18), plVar3 != (long *)0x0)) {
    if (0.001 <= *(float *)(this + 0x20)) {
      if (*(float *)(this + 0x20) <= 0.999) {
        (**(code **)(*plVar1 + 0x18))();
        (**(code **)(**(long **)(this + 0x18) + 0x18))();
        this_00 = (FloatDataBuffer *)(**(code **)(**(long **)(this + 0x10) + 0x28))();
        if (this_00 == (FloatDataBuffer *)0x0) {
          return;
        }
        FloatDataBuffer::Multiply(this_00,1.0 - *(float *)(this + 0x20));
        pFVar2 = (FloatDataBuffer *)(**(code **)(**(long **)(this + 0x18) + 0x28))();
        FloatDataBuffer::Accumulate(this_00,pFVar2,*(float *)(this + 0x20));
        return;
      }
      UNRECOVERED_JUMPTABLE = *(code **)(*plVar3 + 0x18);
    }
    else {
      UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x18);
      plVar3 = plVar1;
    }
                    // WARNING: Could not recover jumptable at 0x00312a4c. Too many branches
                    // WARNING: Treating indirect jump as call
    (*UNRECOVERED_JUMPTABLE)(plVar3);
    return;
  }
  return;
}


// Caver::AnimBlendNode::Evaluate(int, Caver::FloatDataTrack const*)
// source: libswordigo_v1.4.12.so.c:56736-56782 (impl)
// address: 0x001cf179
void __thiscall
Caver::AnimBlendNode::Evaluate(AnimBlendNode *this,int param_1,FloatDataTrack *param_2)

{
  long *plVar1;
  FloatDataBuffer *this_00;
  FloatDataBuffer *pFVar2;
  ulong uVar3;
  code *UNRECOVERED_JUMPTABLE;
  long *plVar4;
  
  uVar3 = (ulong)(uint)param_1;
  plVar1 = *(long **)(this + 0x10);
  if ((plVar1 == (long *)0x0) || (plVar4 = *(long **)(this + 0x18), plVar4 == (long *)0x0)) {
    return;
  }
  if (0.001 <= *(float *)(this + 0x20)) {
    if (*(float *)(this + 0x20) <= 0.999) {
      (**(code **)(*plVar1 + 0x18))();
      (**(code **)(**(long **)(this + 0x18) + 0x18))();
      this_00 = (FloatDataBuffer *)(**(code **)(**(long **)(this + 0x10) + 0x28))();
      if (this_00 == (FloatDataBuffer *)0x0) {
        return;
      }
      FloatDataBuffer::Multiply(this_00,1.0 - *(float *)(this + 0x20));
      if (param_1 < 1) {
        return;
      }
      do {
        pFVar2 = (FloatDataBuffer *)(**(code **)(**(long **)(this + 0x18) + 0x28))();
        FloatDataBuffer::Accumulate(this_00,pFVar2,*(float *)(this + 0x20),param_2);
        uVar3 = uVar3 - 1;
        param_2 = param_2 + 0xc;
      } while (uVar3 != 0);
      return;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar4 + 0x20);
  }
  else {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
    plVar4 = plVar1;
  }
                    // WARNING: Could not recover jumptable at 0x00312b48. Too many branches
                    // WARNING: Treating indirect jump as call
  (*UNRECOVERED_JUMPTABLE)(plVar4,uVar3,param_2);
  return;
}


