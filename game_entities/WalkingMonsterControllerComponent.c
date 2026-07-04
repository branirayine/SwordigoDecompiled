// Caver::WalkingMonsterControllerComponent::Create()
// source: libswordigo_v1.4.12.so.c:99212-99220 (impl)
WalkingMonsterControllerComponent * Caver::WalkingMonsterControllerComponent::Create(void)

{
  WalkingMonsterControllerComponent *this;
  
  this = operator_new(0xf0);
  WalkingMonsterControllerComponent(this);
  return this;
}


// Caver::WalkingMonsterControllerComponent::WalkingMonsterControllerComponent()
// source: libswordigo_v1.4.12.so.c:160916-160963 (impl)
// address: 0x00216965
void __thiscall
Caver::WalkingMonsterControllerComponent::WalkingMonsterControllerComponent
          (WalkingMonsterControllerComponent *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int *piVar5;
  undefined1 auStack_50 [8];
  long local_48 [2];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  MonsterControllerComponent::MonsterControllerComponent((MonsterControllerComponent *)this);
  *(undefined ***)this = &PTR__WalkingMonsterControllerComponent_007c2b30;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007c2c88;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007c2c48;
  *(undefined ***)(this + 0xd0) = &PTR_Interface_007bdf68;
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined4 *)(this + 0xe8) = 0;
  FUN_00666bb8(local_48,"walkAnimation",auStack_50);
  Component::BindOutlet
            ((Component *)this,100,(string *)local_48,(ComponentOutletBase *)(this + 0xd0),true);
  if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
    piVar5 = (int *)(local_48[0] + -8);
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
      operator_delete((undefined8 *)(local_48[0] + -0x18));
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::WalkingMonsterControllerComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:161112-161120 (impl)
// address: 0x00216b11
void Caver::WalkingMonsterControllerComponent::ValueForBindedProperty(int param_1)

{
  int in_w1;
  
  MonsterControllerComponent::ValueForBindedProperty
            ((MonsterControllerComponent *)(ulong)(uint)param_1,in_w1);
  return;
}


// Caver::WalkingMonsterControllerComponent::StartMovingToDirection(int)
// source: libswordigo_v1.4.12.so.c:161195-161213 (impl)
// address: 0x00216b3b
void __thiscall
Caver::WalkingMonsterControllerComponent::StartMovingToDirection
          (WalkingMonsterControllerComponent *this,int param_1)

{
  EntityComponent *this_00;
  
  if (*(int *)(this + 0xe8) == param_1) {
    return;
  }
  this_00 = *(EntityComponent **)(this + 0x80);
  *(int *)(this + 0xe8) = param_1;
  if (this_00 == (EntityComponent *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
    this_00 = *(EntityComponent **)(this + 0x80);
  }
  EntityComponent::SetFacingDirection(this_00,param_1);
  return;
}


// Caver::WalkingMonsterControllerComponent::Update(float)
// source: libswordigo_v1.4.12.so.c:161219-161377 (impl)
// address: 0x00216b6d
void __thiscall
Caver::WalkingMonsterControllerComponent::Update
          (WalkingMonsterControllerComponent *this,float param_1)

{
  int iVar1;
  long *plVar2;
  long *plVar3;
  EntityComponent *pEVar4;
  int iVar5;
  long lVar6;
  undefined4 in_register_00005004;
  float fVar7;
  float fVar8;
  
  if ((*(long *)(this + 0x80) == 0) &&
     (ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this),
     *(long *)(this + 0x80) == 0)) {
    return;
  }
  lVar6 = *(long *)(this + 0x98);
  if (lVar6 == 0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
    lVar6 = *(long *)(this + 0x98);
    if (lVar6 == 0) {
      return;
    }
  }
  plVar2 = *(long **)(lVar6 + 0xa0);
  if (plVar2 == (long *)0x0) {
    plVar2 = *(long **)(this + 0xe0);
    if (plVar2 == (long *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xd0),(Component *)this);
      plVar2 = *(long **)(this + 0xe0);
      if (plVar2 == (long *)0x0) goto LAB_003a1474;
      lVar6 = *(long *)(this + 0x98);
      if (lVar6 == 0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
        plVar2 = *(long **)(this + 0xe0);
        lVar6 = *(long *)(this + 0x98);
        if (plVar2 == (long *)0x0) {
          ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xd0),(Component *)this);
          plVar2 = *(long **)(this + 0xe0);
        }
      }
    }
    plVar2 = (long *)(**(code **)(*plVar2 + 0x108))();
    if (plVar2 != (long *)0x0) {
      *(int *)(plVar2 + 1) = (int)plVar2[1] + 2;
    }
    plVar3 = *(long **)(lVar6 + 0xa0);
    *(long **)(lVar6 + 0xa0) = plVar2;
    if ((plVar3 != (long *)0x0) &&
       (iVar5 = (int)plVar3[1] + -1, *(int *)(plVar3 + 1) = iVar5, iVar5 == 0)) {
      (**(code **)(*plVar3 + 8))();
    }
    if ((plVar2 != (long *)0x0) &&
       (iVar5 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar5, iVar5 == 0)) {
      lVar6 = *plVar2;
      goto LAB_003a146c;
    }
  }
  else if ((int)plVar2[1] == 0) {
    lVar6 = *plVar2;
LAB_003a146c:
    (**(code **)(lVar6 + 8))(plVar2);
  }
LAB_003a1474:
  if (*(int *)(this + 0xe8) == 0) {
    pEVar4 = *(EntityComponent **)(this + 0x80);
    if (pEVar4 == (EntityComponent *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
      pEVar4 = *(EntityComponent **)(this + 0x80);
      iVar5 = *(int *)(this + 0xe8);
    }
    else {
      iVar5 = 0;
    }
    iVar1 = *(int *)(pEVar4 + 0x70);
    if (iVar5 != iVar1) {
      *(int *)(this + 0xe8) = iVar1;
      if (pEVar4 == (EntityComponent *)0x0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
        pEVar4 = *(EntityComponent **)(this + 0x80);
      }
      EntityComponent::SetFacingDirection(pEVar4,iVar1);
    }
  }
  if (*(int *)(this + 0xa8) == 0) {
LAB_003a1570:
    iVar5 = *(int *)(this + 0xe8);
joined_r0x003a15f4:
    if (iVar5 != 0) goto LAB_003a1578;
    fVar7 = 0.0;
    fVar8 = 0.0;
    plVar2 = *(long **)(this + 0x80);
    if (plVar2 == (long *)0x0) goto LAB_003a1604;
LAB_003a158c:
    *(float *)(plVar2 + 0x16) = fVar7;
  }
  else {
    pEVar4 = *(EntityComponent **)(this + 0x80);
    if (pEVar4 == (EntityComponent *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
      pEVar4 = *(EntityComponent **)(this + 0x80);
    }
    if (((0.1 <= *(float *)(pEVar4 + 0x80)) || (*(float *)(pEVar4 + 0x8c) <= 0.0)) ||
       (pEVar4[0x90] != (EntityComponent)0x0)) goto LAB_003a1570;
    if (*(float *)(*(long *)(this + 0x28) + 0x70) < *(float *)(this + 0xb8)) {
      iVar5 = 1;
      if (*(int *)(this + 0xe8) == 1) goto LAB_003a1578;
      *(undefined4 *)(this + 0xe8) = 1;
      iVar5 = 1;
LAB_003a15ec:
      EntityComponent::SetFacingDirection(pEVar4,iVar5);
      iVar5 = *(int *)(this + 0xe8);
      goto joined_r0x003a15f4;
    }
    if (*(float *)(*(long *)(this + 0x28) + 0x70) <=
        *(float *)(this + 0xb8) + *(float *)(this + 0xc0)) goto LAB_003a1570;
    iVar5 = -1;
    if (*(int *)(this + 0xe8) != -1) {
      iVar5 = -1;
      *(undefined4 *)(this + 0xe8) = 0xffffffff;
      goto LAB_003a15ec;
    }
LAB_003a1578:
    fVar7 = *(float *)(this + 200) * (float)iVar5;
    plVar2 = *(long **)(this + 0x80);
    fVar8 = fVar7;
    if (plVar2 != (long *)0x0) goto LAB_003a158c;
LAB_003a1604:
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
    plVar2 = *(long **)(this + 0x80);
    *(float *)(plVar2 + 0x16) = fVar8;
    if (plVar2 == (long *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
      plVar2 = *(long **)(this + 0x80);
      *(undefined4 *)((long)plVar2 + 0xb4) = 0x44bb8000;
      if (plVar2 == (long *)0x0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
        plVar2 = *(long **)(this + 0x80);
      }
      goto LAB_003a162c;
    }
  }
  *(undefined4 *)((long)plVar2 + 0xb4) = 0x44bb8000;
LAB_003a162c:
  (**(code **)(*plVar2 + 200))(CONCAT44(in_register_00005004,param_1));
  plVar2 = *(long **)(this + 0x98);
  if (plVar2 == (long *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
    plVar2 = *(long **)(this + 0x98);
  }
                    // WARNING: Could not recover jumptable at 0x003a1670. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*plVar2 + 200))(CONCAT44(in_register_00005004,param_1));
  return;
}


// Caver::WalkingMonsterControllerComponent::HandleMessage(int, void*)
// source: libswordigo_v1.4.12.so.c:161396-161420 (impl)
// address: 0x00216d9d
undefined8 __thiscall
Caver::WalkingMonsterControllerComponent::HandleMessage
          (WalkingMonsterControllerComponent *this,int param_1,void *param_2)

{
  EntityComponent *this_00;
  int iVar1;
  
  if ((param_1 == 0x15) && (*(float *)((long)param_2 + 0x2c) <= 0.7)) {
    iVar1 = -1;
    if (0.0 <= *(float *)((long)param_2 + 0x28)) {
      iVar1 = 1;
    }
    if (*(int *)(this + 0xe8) != iVar1) {
      this_00 = *(EntityComponent **)(this + 0x80);
      *(int *)(this + 0xe8) = iVar1;
      if (this_00 == (EntityComponent *)0x0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
        this_00 = *(EntityComponent **)(this + 0x80);
      }
      EntityComponent::SetFacingDirection(this_00,iVar1);
    }
  }
  return 0;
}


// Caver::WalkingMonsterControllerComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:161505-161509 (impl)
undefined8 Caver::WalkingMonsterControllerComponent::ShouldSave(void)

{
  return 1;
}


// Caver::WalkingMonsterControllerComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:161515-161521 (impl)
bool __thiscall
Caver::WalkingMonsterControllerComponent::ImplementsInterface
          (WalkingMonsterControllerComponent *this,long param_1)

{
  return (code *)param_1 == Interface || (code *)param_1 == MonsterControllerComponent::Interface;
}


// Caver::WalkingMonsterControllerComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:161527-161537 (impl)
void __thiscall
Caver::WalkingMonsterControllerComponent::RegisterInterfaces
          (WalkingMonsterControllerComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterface
            ((Component *)this,param_1,(long)MonsterControllerComponent::Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::WalkingMonsterControllerComponent::Interface()
// source: libswordigo_v1.4.12.so.c:161564-161568 (impl)
code * Caver::WalkingMonsterControllerComponent::Interface(void)

{
  return Interface;
}


// Caver::Proto::WalkingMonsterControllerComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:231247-231251 (impl)
// address: 0x0024a505
void Caver::Proto::WalkingMonsterControllerComponent::InitAsDefaultInstance(void)

{
  return;
}


// Caver::Proto::WalkingMonsterControllerComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:231257-231264 (impl)
// address: 0x0024a509
long Caver::Proto::WalkingMonsterControllerComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::WalkingMonsterControllerComponent::WalkingMonsterControllerComponent()
// source: libswordigo_v1.4.12.so.c:272058-272074 (impl)
// address: 0x002632d9
void __thiscall
Caver::Proto::WalkingMonsterControllerComponent::WalkingMonsterControllerComponent
          (WalkingMonsterControllerComponent *this)

{
                    // try { // try from 00424084 to 0052408b has its CatchHandler @ 004240d0
  *(undefined4 *)(this + 0x10) = 0;
                    // try { // try from 0042408c to 005240e3 has its CatchHandler @ 00424024
  *(undefined ***)this = &PTR__WalkingMonsterControllerComponent_007c8b68;
  *(undefined8 *)(this + 8) = 0;
  return;
}



// Caver::Proto::WalkingMonsterControllerComponent::SharedCtor()



// Caver::Proto::WalkingMonsterControllerComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:272075-272082 (impl)
// address: 0x002632f1
void __thiscall
Caver::Proto::WalkingMonsterControllerComponent::SharedCtor(WalkingMonsterControllerComponent *this)

{
  *(undefined8 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  return;
}


// Caver::Proto::WalkingMonsterControllerComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:272165-272221 (impl)
// address: 0x002633d1
void Caver::Proto::WalkingMonsterControllerComponent::SharedDtor(void)

{
                    // try { // try from 004241d4 to 005241db has its CatchHandler @ 00424260
  return;
}



// Caver::Proto::WalkingMonsterControllerComponent::~WalkingMonsterControllerComponent()

void __thiscall
Caver::Proto::WalkingMonsterControllerComponent::~WalkingMonsterControllerComponent
          (WalkingMonsterControllerComponent *this)

{
                    // try { // try from 004241dc to 0052422f has its CatchHandler @ 004240e4
  *(undefined ***)this = &PTR__WalkingMonsterControllerComponent_007c8b68;
  google::protobuf::MessageLite::~MessageLite((MessageLite *)this);
  operator_delete(this);
  return;
}



// Caver::Proto::WalkingMonsterControllerComponent::SetCachedSize(int) const

void __thiscall
Caver::Proto::WalkingMonsterControllerComponent::SetCachedSize
          (WalkingMonsterControllerComponent *this,int param_1)

{
  *(int *)(this + 8) = param_1;
  return;
}



// Caver::Proto::WalkingMonsterControllerComponent::New() const

void Caver::Proto::WalkingMonsterControllerComponent::New(void)

{
  undefined8 *puVar1;
  
                    // try { // try from 00424230 to 00524257 has its CatchHandler @ 0042425c
  puVar1 = operator_new(0x18);
  *(undefined4 *)(puVar1 + 2) = 0;
  *puVar1 = &PTR__WalkingMonsterControllerComponent_007c8b68;
  puVar1[1] = 0;
  return;
}



// Caver::Proto::WalkingMonsterControllerComponent::Clear()



// Caver::Proto::WalkingMonsterControllerComponent::Clear()
// source: libswordigo_v1.4.12.so.c:272222-272239 (impl)
// address: 0x00263431
void __thiscall
Caver::Proto::WalkingMonsterControllerComponent::Clear(WalkingMonsterControllerComponent *this)

{
                    // try { // try from 00424258 to 00524273 has its CatchHandler @ 004240e4
  if (this[0x10] != (WalkingMonsterControllerComponent)0x0) {
                    // catch() { ... } // from try @ 00424230 with catch @ 0042425c
    *(undefined4 *)(this + 0xc) = 0;
  }
                    // catch() { ... } // from try @ 004241d4 with catch @ 00424260
  *(undefined4 *)(this + 0x10) = 0;
  return;
}



// Caver::Proto::WalkingMonsterControllerComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)



// Caver::Proto::WalkingMonsterControllerComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:272240-272320 (impl)
// address: 0x00263441
void __thiscall
Caver::Proto::WalkingMonsterControllerComponent::MergePartialFromCodedStream
          (WalkingMonsterControllerComponent *this,CodedInputStream *param_1)

{
  byte *pbVar1;
  byte bVar2;
  long lVar3;
  uint uVar4;
  ulong uVar5;
  undefined8 uVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint local_3c;
  long local_38;
  
                    // try { // try from 00424274 to 005242b7 has its CatchHandler @ 00424274
                    // catch() { ... } // from try @ 00424274 with catch @ 00424274
                    // catch() { ... } // from try @ 004242d0 with catch @ 00424274
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  do {
    while ((pbVar1 = *(byte **)(param_1 + 8), pbVar1 < *(byte **)(param_1 + 0x10) &&
           (bVar2 = *pbVar1, -1 < (char)bVar2))) {
      uVar4 = (uint)bVar2;
      *(uint *)(param_1 + 0x20) = (uint)bVar2;
      *(byte **)(param_1 + 8) = pbVar1 + 1;
                    // try { // try from 004242b8 to 005242bb has its CatchHandler @ 00424374
      if (bVar2 == 8) goto LAB_004242f4;
LAB_004242bc:
                    // try { // try from 004242c8 to 005242cf has its CatchHandler @ 00424368
      if ((uVar4 == 0) || ((uVar4 & 7) == 4)) {
        uVar6 = 1;
                    // catch() { ... } // from try @ 004242c8 with catch @ 00424368
        goto LAB_00424370;
      }
                    // try { // try from 004242d0 to 00524387 has its CatchHandler @ 00424274
      uVar5 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar4);
      if ((uVar5 & 1) == 0) {
LAB_0042436c:
        uVar6 = 0;
        goto LAB_00424370;
      }
    }
    uVar4 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
    *(uint *)(param_1 + 0x20) = uVar4;
    if (uVar4 != 8) goto LAB_004242bc;
LAB_004242f4:
    pbVar1 = *(byte **)(param_1 + 8);
    pbVar7 = *(byte **)(param_1 + 0x10);
    if ((pbVar7 <= pbVar1) || ((char)*pbVar1 < '\0')) {
      uVar5 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_3c);
      if ((uVar5 & 1) != 0) {
        pbVar8 = *(byte **)(param_1 + 8);
        pbVar7 = *(byte **)(param_1 + 0x10);
        goto LAB_00424334;
      }
      goto LAB_0042436c;
    }
    pbVar8 = pbVar1 + 1;
    local_3c = (uint)*pbVar1;
    *(byte **)(param_1 + 8) = pbVar8;
LAB_00424334:
    *(uint *)(this + 0xc) = local_3c;
    *(uint *)(this + 0x10) = *(uint *)(this + 0x10) | 1;
  } while ((pbVar8 != pbVar7) || (*(int *)(param_1 + 0x2c) == 0));
  uVar6 = 1;
  *(undefined4 *)(param_1 + 0x20) = 0;
  param_1[0x24] = (CodedInputStream)0x1;
LAB_00424370:
                    // catch() { ... } // from try @ 004242b8 with catch @ 00424374
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail(uVar6);
  }
  return;
}



// Caver::Proto::WalkingMonsterControllerComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)


// Caver::Proto::WalkingMonsterControllerComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:272321-272333 (impl)
// const

void __thiscall
Caver::Proto::WalkingMonsterControllerComponent::SerializeWithCachedSizes
          (WalkingMonsterControllerComponent *this,CodedOutputStream *param_1)

{
  if (((byte)this[0x10] & 1) == 0) {
    return;
  }
  google::protobuf::internal::WireFormatLite::WriteInt32(1,*(int *)(this + 0xc),param_1);
  return;
}


// Caver::Proto::WalkingMonsterControllerComponent::Swap(Caver::Proto::WalkingMonsterControllerComponent*)
// source: libswordigo_v1.4.12.so.c:272412-272431 (impl)
// address: 0x00263571
void __thiscall
Caver::Proto::WalkingMonsterControllerComponent::Swap
          (WalkingMonsterControllerComponent *this,WalkingMonsterControllerComponent *param_1)

{
  undefined4 uVar1;
  
  if (param_1 != this) {
    uVar1 = *(undefined4 *)(this + 0xc);
    *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0xc) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x10);
    *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


