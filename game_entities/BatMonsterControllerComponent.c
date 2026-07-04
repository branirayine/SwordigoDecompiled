// Caver::BatMonsterControllerComponent::Create()
// source: libswordigo_v1.4.12.so.c:99324-99332 (impl)
BatMonsterControllerComponent * Caver::BatMonsterControllerComponent::Create(void)

{
  BatMonsterControllerComponent *this;
  
  this = operator_new(0x108);
  BatMonsterControllerComponent(this);
  return this;
}


// Caver::BatMonsterControllerComponent::BatMonsterControllerComponent()
// source: libswordigo_v1.4.12.so.c:149552-149620 (impl)
// address: 0x0020ea95
void __thiscall
Caver::BatMonsterControllerComponent::BatMonsterControllerComponent
          (BatMonsterControllerComponent *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int *piVar5;
  undefined1 auStack_70 [8];
  long local_68 [2];
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  MonsterControllerComponent::MonsterControllerComponent((MonsterControllerComponent *)this);
  *(undefined ***)this = &PTR__BatMonsterControllerComponent_007c15b0;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007c1708;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007c16c8;
  *(undefined ***)(this + 0xd0) = &PTR_Interface_007bdf68;
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined ***)(this + 0xe8) = &PTR_Interface_007be248;
  *(undefined4 *)(this + 0xf0) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0x100) = 0;
  FUN_00666bb8(local_68,"flyAnimation",auStack_70);
  Component::BindOutlet
            ((Component *)this,100,(string *)local_68,(ComponentOutletBase *)(this + 0xd0),true);
  if ((undefined8 *)(local_68[0] + -0x18) != &DAT_007fd2e0) {
    piVar5 = (int *)(local_68[0] + -8);
    do {
      iVar1 = *piVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar3) {
        *piVar5 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_68[0] + -0x18));
    }
  }
  FUN_00666bb8(local_68,&DAT_00688fbd,auStack_70);
  Component::BindOutlet
            ((Component *)this,0x65,(string *)local_68,(ComponentOutletBase *)(this + 0xe8),true);
  if ((undefined8 *)(local_68[0] + -0x18) != &DAT_007fd2e0) {
    piVar5 = (int *)(local_68[0] + -8);
    do {
      iVar1 = *piVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar3) {
        *piVar5 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_68[0] + -0x18));
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::BatMonsterControllerComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:149804-149812 (impl)
// address: 0x0020edc5
void Caver::BatMonsterControllerComponent::ValueForBindedProperty(int param_1)

{
  int in_w1;
  
  MonsterControllerComponent::ValueForBindedProperty
            ((MonsterControllerComponent *)(ulong)(uint)param_1,in_w1);
  return;
}


// Caver::BatMonsterControllerComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:149832-149841 (impl)
// address: 0x0020eddb
void Caver::BatMonsterControllerComponent::SetValueForBindedProperty
               (int param_1,BindingValue *param_2)

{
  BindingValue *in_x2;
  
  MonsterControllerComponent::SetValueForBindedProperty
            ((MonsterControllerComponent *)(ulong)(uint)param_1,(int)param_2,in_x2);
  return;
}


// Caver::BatMonsterControllerComponent::Prepare()
// source: libswordigo_v1.4.12.so.c:149886-149903 (impl)
// address: 0x0020edf1
void __thiscall Caver::BatMonsterControllerComponent::Prepare(BatMonsterControllerComponent *this)

{
  int iVar1;
  long lVar2;
  
  lVar2 = *(long *)(this + 0x80);
  if (lVar2 == 0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
    lVar2 = *(long *)(this + 0x80);
    if (lVar2 == 0) goto LAB_0039351c;
  }
  *(undefined4 *)(lVar2 + 0xe8) = 0;
LAB_0039351c:
  iVar1 = fastrandom();
  *(float *)(this + 0x100) = ((float)iVar1 / (float)FASTRANDOM_MAX) * 10.0;
  return;
}


// Caver::BatMonsterControllerComponent::Update(float)
// source: libswordigo_v1.4.12.so.c:149909-150047 (impl)
// address: 0x0020ee41
void __thiscall
Caver::BatMonsterControllerComponent::Update(BatMonsterControllerComponent *this,float param_1)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  SoundEffectComponent *this_00;
  long lVar5;
  float fVar6;
  float fVar7;
  undefined4 in_register_00005004;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_68;
  float fStack_64;
  float local_60;
  float local_5c;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if ((*(long *)(this + 0x80) == 0) &&
     (ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this),
     *(long *)(this + 0x80) == 0)) goto LAB_00393830;
  lVar5 = *(long *)(this + 0x98);
  if (lVar5 == 0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
    lVar5 = *(long *)(this + 0x98);
    if (lVar5 == 0) goto LAB_00393830;
  }
  plVar3 = *(long **)(lVar5 + 0xa0);
  if (plVar3 == (long *)0x0) {
    plVar3 = *(long **)(this + 0xe0);
    if (plVar3 == (long *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xd0),(Component *)this);
      plVar3 = *(long **)(this + 0xe0);
      if (plVar3 == (long *)0x0) goto LAB_00393830;
      lVar5 = *(long *)(this + 0x98);
      if (lVar5 == 0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
        plVar3 = *(long **)(this + 0xe0);
        lVar5 = *(long *)(this + 0x98);
        if (plVar3 == (long *)0x0) {
          ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xd0),(Component *)this);
          plVar3 = *(long **)(this + 0xe0);
        }
      }
    }
    plVar3 = (long *)(**(code **)(*plVar3 + 0x108))();
    if (plVar3 != (long *)0x0) {
      *(int *)(plVar3 + 1) = (int)plVar3[1] + 2;
    }
    plVar4 = *(long **)(lVar5 + 0xa0);
    *(long **)(lVar5 + 0xa0) = plVar3;
    if ((plVar4 != (long *)0x0) &&
       (iVar1 = (int)plVar4[1] + -1, *(int *)(plVar4 + 1) = iVar1, iVar1 == 0)) {
      (**(code **)(*plVar4 + 8))();
    }
    if ((plVar3 != (long *)0x0) &&
       (iVar1 = (int)plVar3[1] + -1, *(int *)(plVar3 + 1) = iVar1, iVar1 == 0)) {
      lVar5 = *plVar3;
      goto LAB_0039363c;
    }
  }
  else if ((int)plVar3[1] == 0) {
    lVar5 = *plVar3;
LAB_0039363c:
    (**(code **)(lVar5 + 8))(plVar3);
  }
  if ((*(long *)(this + 0xf8) != 0) ||
     (ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xe8),(Component *)this),
     *(long *)(this + 0xf8) != 0)) {
    plVar3 = *(long **)(this + 0xe0);
    fVar9 = *(float *)(this + 0x104);
    if (plVar3 == (long *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xd0),(Component *)this);
      plVar3 = *(long **)(this + 0xe0);
    }
    lVar5 = (**(code **)(*plVar3 + 0x108))();
    if (*(float *)(lVar5 + 0x28) * 5.0 < fVar9) {
      this_00 = *(SoundEffectComponent **)(this + 0xf8);
      if (this_00 == (SoundEffectComponent *)0x0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xe8),(Component *)this);
        this_00 = *(SoundEffectComponent **)(this + 0xf8);
      }
      SoundEffectComponent::Play(this_00);
      *(undefined4 *)(this + 0x104) = 0;
    }
  }
  *(float *)(this + 0x104) = *(float *)(this + 0x104) + param_1;
  fVar9 = cosf(*(float *)(this + 0x100) * 0.2 * 6.2831855);
  fVar6 = sinf(*(float *)(this + 0x100) * 0.5 * 6.2831855);
  fVar6 = fVar6 * 250.0;
  fVar10 = param_1 * 600.0;
  if (*(long *)(this + 0x80) == 0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
  }
  PhysicsObjectState::velocity();
  fVar8 = fVar9 * 200.0 - local_60;
  fVar7 = fVar6 - local_5c;
  fVar9 = fVar9 * 200.0;
  if (fVar10 * fVar10 <= fVar8 * fVar8 + fVar7 * fVar7) {
    local_68 = fVar8;
    fStack_64 = fVar7;
    Vector2::Normalize((Vector2 *)&local_68);
    fVar6 = fVar10 * fStack_64 + local_5c;
    fVar9 = fVar10 * local_68 + local_60;
  }
  local_60 = fVar9;
  lVar5 = *(long *)(this + 0x80);
  local_5c = fVar6;
  if (lVar5 == 0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
    lVar5 = *(long *)(this + 0x80);
  }
  PhysicsObjectState::setVelocity((PhysicsObjectState *)(lVar5 + 0x78),(Vector2 *)&local_60);
  plVar3 = *(long **)(this + 0x80);
  *(float *)(this + 0x100) = *(float *)(this + 0x100) + param_1;
  if (plVar3 == (long *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
    plVar3 = *(long **)(this + 0x80);
  }
  (**(code **)(*plVar3 + 200))(CONCAT44(in_register_00005004,param_1));
  plVar3 = *(long **)(this + 0x98);
  if (plVar3 == (long *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
    plVar3 = *(long **)(this + 0x98);
  }
  (**(code **)(*plVar3 + 200))(CONCAT44(in_register_00005004,param_1));
LAB_00393830:
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::BatMonsterControllerComponent::HandleMessage(int, void*)
// source: libswordigo_v1.4.12.so.c:150065-150069 (impl)
// address: 0x0020f10f
undefined8 Caver::BatMonsterControllerComponent::HandleMessage(int param_1,void *param_2)

{
  return 0;
}


// Caver::BatMonsterControllerComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:150139-150143 (impl)
undefined8 Caver::BatMonsterControllerComponent::ShouldSave(void)

{
  return 1;
}


// Caver::BatMonsterControllerComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:150149-150155 (impl)
bool __thiscall
Caver::BatMonsterControllerComponent::ImplementsInterface
          (BatMonsterControllerComponent *this,long param_1)

{
  return (code *)param_1 == Interface || (code *)param_1 == MonsterControllerComponent::Interface;
}


// Caver::BatMonsterControllerComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:150161-150171 (impl)
void __thiscall
Caver::BatMonsterControllerComponent::RegisterInterfaces
          (BatMonsterControllerComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterface
            ((Component *)this,param_1,(long)MonsterControllerComponent::Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::BatMonsterControllerComponent::Interface()
// source: libswordigo_v1.4.12.so.c:150422-150426 (impl)
code * Caver::BatMonsterControllerComponent::Interface(void)

{
  return Interface;
}


// Caver::Proto::BatMonsterControllerComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:231435-231439 (impl)
// address: 0x0024a691
void Caver::Proto::BatMonsterControllerComponent::InitAsDefaultInstance(void)

{
  return;
}


// Caver::Proto::BatMonsterControllerComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:231445-231452 (impl)
// address: 0x0024a695
long Caver::Proto::BatMonsterControllerComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::BatMonsterControllerComponent::BatMonsterControllerComponent()
// source: libswordigo_v1.4.12.so.c:276818-276827 (impl)
// address: 0x00265c15
void __thiscall
Caver::Proto::BatMonsterControllerComponent::BatMonsterControllerComponent
          (BatMonsterControllerComponent *this)

{
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__BatMonsterControllerComponent_007c8f28;
  return;
}


// Caver::Proto::BatMonsterControllerComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:276833-276840 (impl)
// address: 0x00265c31
void __thiscall
Caver::Proto::BatMonsterControllerComponent::SharedCtor(BatMonsterControllerComponent *this)

{
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  return;
}


// Caver::Proto::BatMonsterControllerComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:276928-276932 (impl)
// address: 0x00265d29
void Caver::Proto::BatMonsterControllerComponent::SharedDtor(void)

{
  return;
}


// Caver::Proto::BatMonsterControllerComponent::Clear()
// source: libswordigo_v1.4.12.so.c:276982-276992 (impl)
// address: 0x00265d89
void __thiscall
Caver::Proto::BatMonsterControllerComponent::Clear(BatMonsterControllerComponent *this)

{
  if (this[0x14] != (BatMonsterControllerComponent)0x0) {
    *(undefined4 *)(this + 0xc) = 0;
    *(undefined4 *)(this + 0x10) = 0;
  }
  *(undefined4 *)(this + 0x14) = 0;
  return;
}


// Caver::Proto::BatMonsterControllerComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:276998-277113 (impl)
// address: 0x00265d99
void __thiscall
Caver::Proto::BatMonsterControllerComponent::MergePartialFromCodedStream
          (BatMonsterControllerComponent *this,CodedInputStream *param_1)

{
  byte bVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  ulong uVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint local_3c;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
LAB_0042833c:
  do {
    pbVar9 = *(byte **)(param_1 + 8);
    if ((*(byte **)(param_1 + 0x10) <= pbVar9) || (bVar1 = *pbVar9, (char)bVar1 < '\0')) {
      uVar4 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
      uVar6 = uVar4 & 0xffffffff;
      *(int *)(param_1 + 0x20) = (int)uVar4;
      if ((int)uVar4 != 0) goto LAB_0042837c;
LAB_004284a0:
      uVar5 = 1;
      goto LAB_004284ac;
    }
    uVar6 = (ulong)bVar1;
    *(uint *)(param_1 + 0x20) = (uint)bVar1;
    *(byte **)(param_1 + 8) = pbVar9 + 1;
    if (bVar1 == 0) goto LAB_004284a0;
LAB_0042837c:
    iVar3 = (int)(uVar6 >> 3);
    if (iVar3 != 1) {
      if ((iVar3 == 2) && ((uVar6 & 7) == 0)) {
        pbVar8 = *(byte **)(param_1 + 8);
        pbVar7 = *(byte **)(param_1 + 0x10);
        if (pbVar8 < pbVar7) goto LAB_004283a4;
        goto LAB_00428458;
      }
LAB_004283f4:
      if (((uint)uVar6 & 7) == 4) goto LAB_004284a0;
      uVar4 = google::protobuf::internal::WireFormatLite::SkipField(param_1,(uint)uVar6);
      if ((uVar4 & 1) == 0) {
LAB_004284a8:
        uVar5 = 0;
        goto LAB_004284ac;
      }
      goto LAB_0042833c;
    }
    if ((uVar6 & 7) != 0) goto LAB_004283f4;
    pbVar9 = *(byte **)(param_1 + 8);
    pbVar7 = *(byte **)(param_1 + 0x10);
                    // try { // try from 004283d8 to 00528437 has its CatchHandler @ 004283d8
                    // catch() { ... } // from try @ 004283d8 with catch @ 004283d8
                    // catch() { ... } // from try @ 0042843c with catch @ 004283d8
    if ((pbVar9 < pbVar7) && (-1 < (char)*pbVar9)) {
      pbVar8 = pbVar9 + 1;
      local_3c = (uint)*pbVar9;
      *(byte **)(param_1 + 8) = pbVar8;
    }
    else {
      uVar4 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_3c);
      if ((uVar4 & 1) == 0) goto LAB_004284a8;
      pbVar8 = *(byte **)(param_1 + 8);
      pbVar7 = *(byte **)(param_1 + 0x10);
    }
    *(uint *)(this + 0xc) = local_3c;
    *(uint *)(this + 0x14) = *(uint *)(this + 0x14) | 1;
                    // try { // try from 00428438 to 0052843b has its CatchHandler @ 00428484
                    // try { // try from 0042843c to 00528497 has its CatchHandler @ 004283d8
    if ((pbVar8 < pbVar7) && (*pbVar8 == 0x10)) {
      pbVar8 = pbVar8 + 1;
      *(byte **)(param_1 + 8) = pbVar8;
      if (pbVar8 < pbVar7) {
LAB_004283a4:
        if ((char)*pbVar8 < '\0') goto LAB_00428458;
        pbVar9 = pbVar8 + 1;
        local_3c = (uint)*pbVar8;
        *(byte **)(param_1 + 8) = pbVar9;
      }
      else {
LAB_00428458:
        uVar4 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_3c);
        if ((uVar4 & 1) == 0) goto LAB_004284a8;
        pbVar9 = *(byte **)(param_1 + 8);
        pbVar7 = *(byte **)(param_1 + 0x10);
      }
      *(uint *)(this + 0x10) = local_3c;
      *(uint *)(this + 0x14) = *(uint *)(this + 0x14) | 2;
                    // catch() { ... } // from try @ 00428438 with catch @ 00428484
      if ((pbVar9 == pbVar7) && (*(int *)(param_1 + 0x2c) != 0)) {
        uVar5 = 1;
        *(undefined4 *)(param_1 + 0x20) = 0;
                    // try { // try from 00428498 to 00528507 has its CatchHandler @ 00428498
                    // catch() { ... } // from try @ 00428498 with catch @ 00428498
                    // catch() { ... } // from try @ 0042850c with catch @ 00428498
        param_1[0x24] = (CodedInputStream)0x1;
LAB_004284ac:
        if (*(long *)(lVar2 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
          __stack_chk_fail(uVar5);
        }
        return;
      }
    }
  } while( true );
}



// Caver::Proto::BatMonsterControllerComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)


// Caver::Proto::BatMonsterControllerComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:277114-277242 (impl)
// const

void __thiscall
Caver::Proto::BatMonsterControllerComponent::SerializeWithCachedSizes
          (BatMonsterControllerComponent *this,CodedOutputStream *param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x14);
  if ((uVar1 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(1,*(int *)(this + 0xc),param_1);
    uVar1 = *(uint *)(this + 0x14);
  }
  if ((uVar1 >> 1 & 1) == 0) {
                    // try { // try from 00428508 to 0052850b has its CatchHandler @ 00428584
                    // try { // try from 0042850c to 00528597 has its CatchHandler @ 00428498
    return;
  }
  google::protobuf::internal::WireFormatLite::WriteInt32(2,*(int *)(this + 0x10),param_1);
  return;
}



// Caver::Proto::BatMonsterControllerComponent::ByteSize() const

int __thiscall
Caver::Proto::BatMonsterControllerComponent::ByteSize(BatMonsterControllerComponent *this)

{
  uint uVar1;
  BatMonsterControllerComponent BVar2;
  int iVar3;
  int iVar4;
  
  BVar2 = this[0x14];
  if (BVar2 == (BatMonsterControllerComponent)0x0) {
    iVar4 = 0;
    goto LAB_004285ac;
  }
  if (((byte)BVar2 & 1) == 0) {
    iVar4 = 0;
joined_r0x00428584:
                    // catch() { ... } // from try @ 00428508 with catch @ 00428584
    if (((byte)BVar2 >> 1 & 1) == 0) goto LAB_004285ac;
  }
  else {
    uVar1 = *(uint *)(this + 0xc);
    if ((int)uVar1 < 0) {
      iVar4 = 0xb;
                    // try { // try from 00428598 to 005285f7 has its CatchHandler @ 00428598
                    // catch() { ... } // from try @ 00428598 with catch @ 00428598
                    // catch() { ... } // from try @ 004285fc with catch @ 00428598
      goto joined_r0x00428584;
    }
    if (uVar1 < 0x80) {
      iVar4 = 2;
      goto joined_r0x00428584;
    }
    iVar4 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar1);
    iVar4 = iVar4 + 1;
    if ((*(uint *)(this + 0x14) >> 1 & 1) == 0) goto LAB_004285ac;
  }
  uVar1 = *(uint *)(this + 0x10);
  if ((int)uVar1 < 0) {
    iVar3 = 0xb;
  }
  else if (uVar1 < 0x80) {
    iVar3 = 2;
  }
  else {
    iVar3 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar1);
    iVar3 = iVar3 + 1;
  }
  iVar4 = iVar3 + iVar4;
LAB_004285ac:
  *(int *)(this + 8) = iVar4;
  return iVar4;
}



// Caver::Proto::BatMonsterControllerComponent::CheckTypeAndMergeFrom(google::protobuf::MessageLite
// const&)

void __thiscall
Caver::Proto::BatMonsterControllerComponent::CheckTypeAndMergeFrom
          (BatMonsterControllerComponent *this,MessageLite *param_1)

{
  MergeFrom(this,(BatMonsterControllerComponent *)param_1);
  return;
}



// Caver::Proto::BatMonsterControllerComponent::CopyFrom(Caver::Proto::BatMonsterControllerComponent
// const&)

void __thiscall
Caver::Proto::BatMonsterControllerComponent::CopyFrom
          (BatMonsterControllerComponent *this,BatMonsterControllerComponent *param_1)

{
  if (param_1 != this) {
                    // try { // try from 004285f8 to 005285fb has its CatchHandler @ 00428644
                    // try { // try from 004285fc to 00528657 has its CatchHandler @ 00428598
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}



// Caver::Proto::BatMonsterControllerComponent::IsInitialized() const

undefined8 Caver::Proto::BatMonsterControllerComponent::IsInitialized(void)

{
  return 1;
}



// Caver::Proto::BatMonsterControllerComponent::Swap(Caver::Proto::BatMonsterControllerComponent*)



// Caver::Proto::BatMonsterControllerComponent::Swap(Caver::Proto::BatMonsterControllerComponent*)
// source: libswordigo_v1.4.12.so.c:277243-277297 (impl)
// address: 0x00265f73
void __thiscall
Caver::Proto::BatMonsterControllerComponent::Swap
          (BatMonsterControllerComponent *this,BatMonsterControllerComponent *param_1)

{
  undefined4 uVar1;
  
  if (param_1 != this) {
    uVar1 = *(undefined4 *)(this + 0xc);
    *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0xc) = uVar1;
                    // catch() { ... } // from try @ 004285f8 with catch @ 00428644
    uVar1 = *(undefined4 *)(this + 0x10);
    *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x10) = uVar1;
                    // try { // try from 00428658 to 005286b7 has its CatchHandler @ 00428658
                    // catch() { ... } // from try @ 00428658 with catch @ 00428658
                    // catch() { ... } // from try @ 004286bc with catch @ 00428658
    uVar1 = *(undefined4 *)(this + 0x14);
    *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(param_1 + 0x14) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}



// Caver::Proto::BatMonsterControllerComponent::GetTypeName() const

void __thiscall
Caver::Proto::BatMonsterControllerComponent::GetTypeName(BatMonsterControllerComponent *this)

{
  long lVar1;
  long lVar2;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  FUN_00666bb8();
  if (*(long *)(lVar1 + 0x28) == lVar2) {
                    // try { // try from 004286b8 to 005286bb has its CatchHandler @ 004286fc
                    // try { // try from 004286bc to 0052870f has its CatchHandler @ 00428658
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::Proto::BouncingMonsterControllerComponent::BouncingMonsterControllerComponent()



