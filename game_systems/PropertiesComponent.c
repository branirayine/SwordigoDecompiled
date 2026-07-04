// Caver::PropertiesComponent::PropertiesComponent()
// source: libswordigo_v1.4.12.so.c:80053-80087 (impl)
// address: 0x001de7a5
void __thiscall Caver::PropertiesComponent::PropertiesComponent(PropertiesComponent *this)

{
  PropertiesComponent *pPVar1;
  
  *(undefined4 *)(this + 8) = 0;
  this[0x30] = (PropertiesComponent)0x0;
  *(undefined1 **)(this + 0x38) = &DAT_007fd2f8;
  pPVar1 = this + 0x48;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)pPVar1 = 0;
  *(undefined1 **)(this + 0x78) = &DAT_007fd2f8;
  *(undefined ***)this = &PTR__PropertiesComponent_007bb0a0;
  *(PropertiesComponent **)(this + 0x60) = pPVar1;
  *(undefined8 *)(this + 0x68) = 0;
  this[0x70] = (PropertiesComponent)0x0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(PropertiesComponent **)(this + 0x58) = pPVar1;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007bb1f8;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007bb1b8;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  pPVar1 = this + 0xa8;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 *)pPVar1 = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  *(PropertiesComponent **)(this + 0xb8) = pPVar1;
  *(PropertiesComponent **)(this + 0xc0) = pPVar1;
  *(undefined8 *)(this + 200) = 0;
  return;
}


// Caver::PropertiesComponent::InitWithComponent(Caver::PropertiesComponent const*)
// source: libswordigo_v1.4.12.so.c:80093-80145 (impl)
// address: 0x001de81d
void __thiscall
Caver::PropertiesComponent::InitWithComponent
          (PropertiesComponent *this,PropertiesComponent *param_1)

{
  undefined8 uVar1;
  long lVar2;
  long *plVar3;
  
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  FUN_0066a6a8(this + 0x38,param_1 + 0x38);
  FUN_0066a6a8(this + 0x78,param_1 + 0x78);
  uVar1 = *(undefined8 *)(param_1 + 0x80);
  lVar2 = *(long *)(param_1 + 0x88);
  if (lVar2 != 0) {
    *(long *)(lVar2 + 8) = *(long *)(lVar2 + 8) + 1;
  }
  plVar3 = *(long **)(this + 0x88);
  *(undefined8 *)(this + 0x80) = uVar1;
  *(long *)(this + 0x88) = lVar2;
  if ((plVar3 != (long *)0x0) && (lVar2 = plVar3[1], plVar3[1] = lVar2 + -1, lVar2 + -1 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    lVar2 = plVar3[2];
    plVar3[2] = lVar2 + -1;
    if (lVar2 + -1 == 0) {
      (**(code **)(*plVar3 + 0x18))(plVar3);
      uVar1 = *(undefined8 *)(param_1 + 0x90);
      lVar2 = *(long *)(param_1 + 0x98);
      goto joined_r0x003331a8;
    }
  }
  uVar1 = *(undefined8 *)(param_1 + 0x90);
  lVar2 = *(long *)(param_1 + 0x98);
joined_r0x003331a8:
  if (lVar2 != 0) {
    *(long *)(lVar2 + 8) = *(long *)(lVar2 + 8) + 1;
  }
  plVar3 = *(long **)(this + 0x98);
  *(undefined8 *)(this + 0x90) = uVar1;
  *(long *)(this + 0x98) = lVar2;
  if ((plVar3 != (long *)0x0) && (lVar2 = plVar3[1], plVar3[1] = lVar2 + -1, lVar2 + -1 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    lVar2 = plVar3[2];
    plVar3[2] = lVar2 + -1;
    if (lVar2 + -1 == 0) {
                    // WARNING: Could not recover jumptable at 0x00333238. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*plVar3 + 0x18))(plVar3);
      return;
    }
  }
  return;
}


// Caver::PropertiesComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:80323-80333 (impl)
// address: 0x001de9bd
void __thiscall
Caver::PropertiesComponent::ValueForBindedProperty(PropertiesComponent *this,int param_1)

{
  if (param_1 != 0) {
    Component::ValueForBindedProperty((int)this);
    return;
  }
  BindingValue::ValueWithProgram((BindingValue *)(this + 0x78),(Program *)0x0);
  return;
}


// Caver::PropertiesComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:80355-80413 (impl)
// address: 0x001de9dd
void __thiscall
Caver::PropertiesComponent::SetValueForBindedProperty
          (PropertiesComponent *this,int param_1,BindingValue *param_2)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  Program aPStack_60 [8];
  undefined8 local_58;
  long lStack_50;
  undefined8 local_48;
  long lStack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_1 == 0) {
    BindingValue::ProgramValue();
    FUN_0066a6a8(this + 0x78,aPStack_60);
    if (lStack_50 != 0) {
      *(long *)(lStack_50 + 8) = *(long *)(lStack_50 + 8) + 1;
    }
    plVar3 = *(long **)(this + 0x88);
    *(undefined8 *)(this + 0x80) = local_58;
    *(long *)(this + 0x88) = lStack_50;
    if ((plVar3 != (long *)0x0) && (lVar2 = plVar3[1], plVar3[1] = lVar2 + -1, lVar2 + -1 == 0)) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      lVar2 = plVar3[2];
      plVar3[2] = lVar2 + -1;
      if (lVar2 + -1 == 0) {
        (**(code **)(*plVar3 + 0x18))(plVar3);
      }
    }
    if (lStack_40 != 0) {
      *(long *)(lStack_40 + 8) = *(long *)(lStack_40 + 8) + 1;
    }
    plVar3 = *(long **)(this + 0x98);
    *(undefined8 *)(this + 0x90) = local_48;
    *(long *)(this + 0x98) = lStack_40;
    if ((plVar3 != (long *)0x0) && (lVar2 = plVar3[1], plVar3[1] = lVar2 + -1, lVar2 + -1 == 0)) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      lVar2 = plVar3[2];
      plVar3[2] = lVar2 + -1;
      if (lVar2 + -1 == 0) {
        (**(code **)(*plVar3 + 0x18))(plVar3);
      }
    }
    Program::~Program(aPStack_60);
  }
  else {
    Component::SetValueForBindedProperty((Component *)this,param_1,param_2);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::PropertiesComponent::PerformBindedAction(int)
// source: libswordigo_v1.4.12.so.c:80433-80437 (impl)
// address: 0x001dea97
int Caver::PropertiesComponent::PerformBindedAction(int param_1)

{
  return param_1;
}


// Caver::PropertiesComponent::Prepare()
// source: libswordigo_v1.4.12.so.c:80454-80461 (impl)
// address: 0x001dea9b
void Caver::PropertiesComponent::Prepare(void)

{
  PropertiesComponent *in_x0;
  
  RegisterLibrary(in_x0);
  return;
}


// Caver::PropertiesComponent::RegisterLibrary()
// source: libswordigo_v1.4.12.so.c:80468-80508 (impl)
// address: 0x001deaa1
void __thiscall Caver::PropertiesComponent::RegisterLibrary(PropertiesComponent *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int *piVar5;
  long lVar6;
  undefined1 auStack_40 [8];
  long local_38 [2];
  long local_28;
  
  lVar4 = tpidr_el0;
  local_28 = *(long *)(lVar4 + 0x28);
  lVar6 = *(long *)(*(long *)(this + 0x28) + 0x20);
  FUN_00666bb8(local_38,"Properties",auStack_40);
  ProgramState::RegisterLibrary
            ((ProgramState *)(lVar6 + 0x28),(string *)local_38,
             (LibFunction *)&PTR_s_SetProperty_007bb208);
  if ((undefined8 *)(local_38[0] + -0x18) != &DAT_007fd2e0) {
    piVar5 = (int *)(local_38[0] + -8);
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
      operator_delete((undefined8 *)(local_38[0] + -0x18));
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_28) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::PropertiesComponent::Load()
// source: libswordigo_v1.4.12.so.c:80514-80547 (impl)
// address: 0x001deb11
void __thiscall Caver::PropertiesComponent::Load(PropertiesComponent *this)

{
  long lVar1;
  long lVar2;
  long lVar3;
  ProgramState *local_38;
  long *local_30;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  if ((this[0x70] == (PropertiesComponent)0x0) &&
     (this[0x70] = (PropertiesComponent)0x1, *(long *)(this + 0x90) != 0)) {
    Component::NewProgramStateForProgram((Program *)this);
    if (local_38 != (ProgramState *)0x0) {
      SceneObjectLib::PushSceneObject(local_38,*(SceneObject **)(this + 0x28));
      ProgramState::Execute(local_38,1);
    }
    if ((local_30 != (long *)0x0) &&
       (lVar3 = local_30[1], local_30[1] = lVar3 + -1, lVar3 + -1 == 0)) {
      (**(code **)(*local_30 + 0x10))(local_30);
      lVar3 = local_30[2];
      local_30[2] = lVar3 + -1;
      if (lVar3 + -1 == 0) {
        (**(code **)(*local_30 + 0x18))(local_30);
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::PropertiesComponent::SetPropertyForKey(std::string const&, std::string const&)
// source: libswordigo_v1.4.12.so.c:80553-80566 (impl)
void __thiscall
Caver::PropertiesComponent::SetPropertyForKey
          (PropertiesComponent *this,string *param_1,string *param_2)

{
  undefined8 uVar1;
  
  if (this[0x70] == (PropertiesComponent)0x0) {
    Load(this);
  }
  uVar1 = std::map<>::operator[]((map<> *)(this + 0xa0),param_1);
  FUN_0066a6a8(uVar1,param_2);
  return;
}


// Caver::PropertiesComponent::PropertyForKey(std::string const&)
// source: libswordigo_v1.4.12.so.c:80741-80752 (impl)
void Caver::PropertiesComponent::PropertyForKey(string *param_1)

{
  string *in_x1;
  
  if (param_1[0x70] == (string)0x0) {
    Load((PropertiesComponent *)param_1);
  }
  std::map<>::operator[]((map<> *)(param_1 + 0xa0),in_x1);
  FUN_0066a528();
  return;
}


// Caver::PropertiesComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:81016-81020 (impl)
undefined8 Caver::PropertiesComponent::ShouldSave(void)

{
  return 1;
}


// Caver::PropertiesComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:81036-81041 (impl)
bool __thiscall
Caver::PropertiesComponent::ImplementsInterface(PropertiesComponent *this,long param_1)

{
  return (code *)param_1 == Interface;
}


// Caver::PropertiesComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:81047-81054 (impl)
void __thiscall
Caver::PropertiesComponent::RegisterInterfaces(PropertiesComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::PropertiesComponent::Interface()
// source: libswordigo_v1.4.12.so.c:81080-81084 (impl)
code * Caver::PropertiesComponent::Interface(void)

{
  return Interface;
}


// Caver::PropertiesComponent::Create()
// source: libswordigo_v1.4.12.so.c:98858-98866 (impl)
PropertiesComponent * Caver::PropertiesComponent::Create(void)

{
  PropertiesComponent *this;
  
  this = operator_new(0xd0);
  PropertiesComponent(this);
  return this;
}


// Caver::Proto::PropertiesComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:230991-230999 (impl)
// address: 0x0024a2ed
void __thiscall Caver::Proto::PropertiesComponent::InitAsDefaultInstance(PropertiesComponent *this)

{
  undefined8 uVar1;
  
  uVar1 = Program::default_instance();
  *(undefined8 *)(this + 0x10) = uVar1;
  return;
}


// Caver::Proto::PropertiesComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:231005-231012 (impl)
// address: 0x0024a2fd
long Caver::Proto::PropertiesComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::PropertiesComponent::PropertiesComponent()
// source: libswordigo_v1.4.12.so.c:265127-265135 (impl)
// address: 0x0025ef05
void __thiscall Caver::Proto::PropertiesComponent::PropertiesComponent(PropertiesComponent *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined ***)this = &PTR__PropertiesComponent_007c86b8;
  return;
}


// Caver::Proto::PropertiesComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:265141-265148 (impl)
// address: 0x0025ef1d
void __thiscall Caver::Proto::PropertiesComponent::SharedCtor(PropertiesComponent *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  return;
}


// Caver::Proto::PropertiesComponent::PropertiesComponent(Caver::Proto::PropertiesComponent const&)
// source: libswordigo_v1.4.12.so.c:265154-265165 (impl)
// address: 0x0025ef29
void __thiscall
Caver::Proto::PropertiesComponent::PropertiesComponent
          (PropertiesComponent *this,PropertiesComponent *param_1)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__PropertiesComponent_007c86b8;
  *(undefined4 *)(this + 0x18) = 0;
  MergeFrom(this,param_1);
  return;
}


// Caver::Proto::PropertiesComponent::MergeFrom(Caver::Proto::PropertiesComponent const&)
// source: libswordigo_v1.4.12.so.c:265171-265218 (impl)
// address: 0x0025ef61
void __thiscall
Caver::Proto::PropertiesComponent::MergeFrom(PropertiesComponent *this,PropertiesComponent *param_1)

{
  PropertiesComponent *pPVar1;
  PropertiesComponent PVar2;
  long lVar3;
  LogMessage *pLVar4;
  Program *this_00;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/Scene.pb.cc",0x37b8);
    pLVar4 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar4);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
    PVar2 = param_1[0x18];
  }
  else {
    PVar2 = param_1[0x18];
  }
  if (((byte)PVar2 & 1) != 0) {
    this_00 = *(Program **)(this + 0x10);
    *(uint *)(this + 0x18) = *(uint *)(this + 0x18) | 1;
    if (this_00 == (Program *)0x0) {
      this_00 = operator_new(0x30);
      Program::Program(this_00);
      *(Program **)(this + 0x10) = this_00;
    }
    pPVar1 = default_instance_;
    if (*(long *)(param_1 + 0x10) != 0) {
      pPVar1 = param_1;
    }
    Program::MergeFrom(this_00,*(Program **)(pPVar1 + 0x10));
  }
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::Proto::PropertiesComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:265243-265306 (impl)
// address: 0x0025f071
void __thiscall Caver::Proto::PropertiesComponent::SharedDtor(PropertiesComponent *this)

{
                    // try { // try from 0041c6e0 to 0051c6eb has its CatchHandler @ 0041c890
  if ((default_instance_ != this) && (*(long **)(this + 0x10) != (long *)0x0)) {
                    // WARNING: Could not recover jumptable at 0x0041c700. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(long **)(this + 0x10) + 8))();
    return;
  }
  return;
}



// Caver::Proto::PropertiesComponent::~PropertiesComponent()

void __thiscall Caver::Proto::PropertiesComponent::~PropertiesComponent(PropertiesComponent *this)

{
                    // try { // try from 0041c714 to 0051c74f has its CatchHandler @ 0041c82c
  *(undefined ***)this = &PTR__PropertiesComponent_007c86b8;
  if ((default_instance_ != this) && (*(long **)(this + 0x10) != (long *)0x0)) {
    (**(code **)(**(long **)(this + 0x10) + 8))();
  }
                    // try { // try from 0041c750 to 0051c8ff has its CatchHandler @ 0041c690
  google::protobuf::MessageLite::~MessageLite((MessageLite *)this);
  operator_delete(this);
  return;
}



// Caver::Proto::PropertiesComponent::SetCachedSize(int) const

void __thiscall
Caver::Proto::PropertiesComponent::SetCachedSize(PropertiesComponent *this,int param_1)

{
  *(int *)(this + 8) = param_1;
  return;
}



// Caver::Proto::PropertiesComponent::New() const

void Caver::Proto::PropertiesComponent::New(void)

{
  undefined8 *puVar1;
  
  puVar1 = operator_new(0x20);
  *(undefined4 *)(puVar1 + 1) = 0;
  puVar1[2] = 0;
  *(undefined4 *)(puVar1 + 3) = 0;
  *puVar1 = &PTR__PropertiesComponent_007c86b8;
  return;
}



// Caver::Proto::PropertiesComponent::Clear()



// Caver::Proto::PropertiesComponent::Clear()
// source: libswordigo_v1.4.12.so.c:265307-265315 (impl)
// address: 0x0025f0d9
void __thiscall Caver::Proto::PropertiesComponent::Clear(PropertiesComponent *this)

{
  if ((((byte)this[0x18] & 1) != 0) && (*(Program **)(this + 0x10) != (Program *)0x0)) {
    Program::Clear(*(Program **)(this + 0x10));
  }
  *(undefined4 *)(this + 0x18) = 0;
  return;
}


// Caver::Proto::PropertiesComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:265321-265410 (impl)
// address: 0x0025f0f9
void __thiscall
Caver::Proto::PropertiesComponent::MergePartialFromCodedStream
          (PropertiesComponent *this,CodedInputStream *param_1)

{
  byte *pbVar1;
  byte bVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  undefined8 uVar7;
  Program *this_00;
  uint local_4c;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  do {
                    // catch() { ... } // from try @ 0041c714 with catch @ 0041c82c
    while ((pbVar1 = *(byte **)(param_1 + 8), *(byte **)(param_1 + 0x10) <= pbVar1 ||
           (bVar2 = *pbVar1, (char)bVar2 < '\0'))) {
      uVar4 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
      *(uint *)(param_1 + 0x20) = uVar4;
      if (uVar4 != 10) goto LAB_0041c858;
LAB_0041c890:
                    // catch() { ... } // from try @ 0041c6e0 with catch @ 0041c890
      this_00 = *(Program **)(this + 0x10);
      *(uint *)(this + 0x18) = *(uint *)(this + 0x18) | 1;
      if (this_00 == (Program *)0x0) {
        this_00 = operator_new(0x30);
        Program::Program(this_00);
        *(Program **)(this + 0x10) = this_00;
      }
      pbVar1 = *(byte **)(param_1 + 8);
      if ((*(byte **)(param_1 + 0x10) <= pbVar1) || ((char)*pbVar1 < '\0')) {
        uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_4c);
        if ((uVar6 & 1) != 0) goto LAB_0041c8f0;
        goto LAB_0041c96c;
      }
      local_4c = (uint)*pbVar1;
      *(byte **)(param_1 + 8) = pbVar1 + 1;
LAB_0041c8f0:
      iVar5 = *(int *)(param_1 + 0x38);
                    // catch() { ... } // from try @ 0041c6bc with catch @ 0041c8fc
      *(int *)(param_1 + 0x38) = iVar5 + 1;
      if (*(int *)(param_1 + 0x3c) <= iVar5) goto LAB_0041c96c;
      iVar5 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_4c);
      uVar6 = Program::MergePartialFromCodedStream(this_00,param_1);
      if (((uVar6 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_0041c96c;
      google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar5);
      if (0 < *(int *)(param_1 + 0x38)) {
        *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
      }
      if ((*(long *)(param_1 + 8) == *(long *)(param_1 + 0x10)) && (*(int *)(param_1 + 0x2c) != 0))
      {
        uVar7 = 1;
        *(undefined4 *)(param_1 + 0x20) = 0;
        param_1[0x24] = (CodedInputStream)0x1;
LAB_0041c978:
                    // try { // try from 0041c984 to 0051c9f7 has its CatchHandler @ 0041c984
                    // catch(type#1 @ 00000000) { ... } // from try @ 0041c984 with catch @ 0041c984
                    // catch(type#1 @ 00000000) { ... } // from try @ 0041c9fc with catch @ 0041c984
                    // catch(type#1 @ 00000000) { ... } // from try @ 0041ca5c with catch @ 0041c984
        if (*(long *)(lVar3 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
          __stack_chk_fail(uVar7);
        }
        return;
      }
    }
    uVar4 = (uint)bVar2;
    *(uint *)(param_1 + 0x20) = (uint)bVar2;
    *(byte **)(param_1 + 8) = pbVar1 + 1;
    if (bVar2 == 10) goto LAB_0041c890;
LAB_0041c858:
    if ((uVar4 == 0) || ((uVar4 & 7) == 4)) {
      uVar7 = 1;
      goto LAB_0041c978;
    }
    uVar6 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar4);
  } while ((uVar6 & 1) != 0);
LAB_0041c96c:
  uVar7 = 0;
  goto LAB_0041c978;
}



// Caver::Proto::PropertiesComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)


// Caver::Proto::PropertiesComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:265411-265430 (impl)
// const

void __thiscall
Caver::Proto::PropertiesComponent::SerializeWithCachedSizes
          (PropertiesComponent *this,CodedOutputStream *param_1)

{
  PropertiesComponent *pPVar1;
  
  if (((byte)this[0x18] & 1) == 0) {
    return;
  }
  pPVar1 = default_instance_;
  if (*(long *)(this + 0x10) != 0) {
    pPVar1 = this;
  }
  google::protobuf::internal::WireFormatLite::WriteMessage
            (1,*(MessageLite **)(pPVar1 + 0x10),param_1);
  return;
}


// Caver::Proto::PropertiesComponent::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:265473-265481 (impl)
// address: 0x0025f285
void Caver::Proto::PropertiesComponent::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  PropertiesComponent *in_x1;
  
  MergeFrom((PropertiesComponent *)param_1,in_x1);
  return;
                    // catch(type#1 @ 00000000) { ... } // from try @ 0041ca54 with catch @ 0041ca64
}


// Caver::Proto::PropertiesComponent::CopyFrom(Caver::Proto::PropertiesComponent const&)
// source: libswordigo_v1.4.12.so.c:265487-265516 (impl)
// address: 0x0025f289
void __thiscall
Caver::Proto::PropertiesComponent::CopyFrom(PropertiesComponent *this,PropertiesComponent *param_1)

{
                    // catch() { ... } // from try @ 0041cab4 with catch @ 0041ca68
  if (param_1 != this) {
                    // try { // try from 0041ca8c to 0051ca9f has its CatchHandler @ 0041cba4
    (**(code **)(*(long *)this + 0x20))(this);
                    // try { // try from 0041caa4 to 0051cab3 has its CatchHandler @ 0041cb34
    MergeFrom(this,param_1);
    return;
  }
  return;
}



// Caver::Proto::PropertiesComponent::IsInitialized() const

undefined8 Caver::Proto::PropertiesComponent::IsInitialized(void)

{
                    // try { // try from 0041cab4 to 0051cba7 has its CatchHandler @ 0041ca68
  return 1;
}



// Caver::Proto::PropertiesComponent::Swap(Caver::Proto::PropertiesComponent*)



// Caver::Proto::PropertiesComponent::Swap(Caver::Proto::PropertiesComponent*)
// source: libswordigo_v1.4.12.so.c:265517-265536 (impl)
// address: 0x0025f2af
void __thiscall
Caver::Proto::PropertiesComponent::Swap(PropertiesComponent *this,PropertiesComponent *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (param_1 != this) {
    uVar2 = *(undefined8 *)(this + 0x10);
    *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0x10) = uVar2;
    uVar1 = *(undefined4 *)(this + 0x18);
    *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x18) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


