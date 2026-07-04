// google::protobuf::internal::RepeatedPtrFieldBase::Reserve(int)
// source: libswordigo_v1.4.12.so.c:578752-578790 (impl)
void __thiscall
google::protobuf::internal::RepeatedPtrFieldBase::Reserve(RepeatedPtrFieldBase *this,int param_1)

{
  uint uVar1;
  undefined1 auVar2 [16];
  void *__dest;
  ulong uVar3;
  RepeatedPtrFieldBase *__src;
  
  if (*(int *)(this + 0x10) < param_1) {
    uVar1 = *(int *)(this + 0x10) * 2;
    if (param_1 <= (int)uVar1) {
      param_1 = uVar1;
    }
    __src = *(RepeatedPtrFieldBase **)this;
    auVar2._8_8_ = 0;
    auVar2._0_8_ = (long)param_1;
    *(int *)(this + 0x10) = param_1;
    uVar3 = -(ulong)((uint)param_1 >> 0x1f) & 0xfffffff800000000 | (ulong)(uint)param_1 << 3;
                    // try { // try from 005e2718 to 006e273f has its CatchHandler @ 005e2838
    if (SUB168(auVar2 * ZEXT816(8),8) != 0) {
      uVar3 = 0xffffffffffffffff;
    }
    __dest = operator_new__(uVar3);
    *(void **)this = __dest;
    memcpy(__dest,__src,(long)*(int *)(this + 0xc) << 3);
    if ((__src != this + 0x18) && (__src != (RepeatedPtrFieldBase *)0x0)) {
      operator_delete__(__src);
      return;
    }
  }
  return;
}



// google::protobuf::internal::RepeatedPtrFieldBase::Swap(google::protobuf::internal::RepeatedPtrFieldBase*)



// google::protobuf::internal::RepeatedPtrFieldBase::Swap(google::protobuf::internal::RepeatedPtrFieldBase*)
// source: libswordigo_v1.4.12.so.c:578791-578852 (impl)
void __thiscall
google::protobuf::internal::RepeatedPtrFieldBase::Swap
          (RepeatedPtrFieldBase *this,RepeatedPtrFieldBase *param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  RepeatedPtrFieldBase *pRVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  lVar3 = tpidr_el0;
  lVar4 = *(long *)(lVar3 + 0x28);
  uVar9 = *(undefined8 *)(this + 0x30);
  uVar6 = *(undefined8 *)(this + 0x28);
  pRVar5 = *(RepeatedPtrFieldBase **)this;
  uVar1 = *(undefined8 *)(this + 8);
  uVar2 = *(undefined4 *)(this + 0x10);
                    // try { // try from 005e2788 to 006e27af has its CatchHandler @ 005e2824
  uVar10 = *(undefined8 *)(this + 0x20);
  uVar7 = *(undefined8 *)(this + 0x18);
  *(undefined8 *)this = *(undefined8 *)param_1;
  *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 8);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  uVar8 = *(undefined8 *)(param_1 + 0x28);
                    // try { // try from 005e27b0 to 006e2827 has its CatchHandler @ 005e267c
  *(undefined8 *)(this + 0x30) = *(undefined8 *)(param_1 + 0x30);
  *(undefined8 *)(this + 0x28) = uVar8;
  uVar8 = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(this + 0x20) = *(undefined8 *)(param_1 + 0x20);
  *(undefined8 *)(this + 0x18) = uVar8;
  *(RepeatedPtrFieldBase **)param_1 = pRVar5;
  *(undefined8 *)(param_1 + 8) = uVar1;
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  *(undefined8 *)(param_1 + 0x30) = uVar9;
  *(undefined8 *)(param_1 + 0x28) = uVar6;
  *(undefined8 *)(param_1 + 0x20) = uVar10;
  *(undefined8 *)(param_1 + 0x18) = uVar7;
  if (*(RepeatedPtrFieldBase **)this == param_1 + 0x18) {
    *(RepeatedPtrFieldBase **)this = this + 0x18;
    pRVar5 = *(RepeatedPtrFieldBase **)param_1;
  }
  if (pRVar5 == this + 0x18) {
    *(RepeatedPtrFieldBase **)param_1 = param_1 + 0x18;
  }
  if (*(long *)(lVar3 + 0x28) == lVar4) {
    return;
  }
                    // WARNING: Subroutine does not return
                    // catch() { ... } // from try @ 005e2788 with catch @ 005e2824
  __stack_chk_fail();
}



// google::protobuf::internal::StringTypeHandlerBase::New()



