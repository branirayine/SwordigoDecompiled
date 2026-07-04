// google::protobuf::MessageLite::MergeFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:577415-577526 (impl)
void google::protobuf::MessageLite::MergeFromCodedStream(CodedInputStream *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  LogMessage *pLVar7;
  int *piVar8;
  undefined1 *local_70;
  LogMessage aLStack_68 [32];
  long local_48;
  LogFinisher aLStack_40 [8];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  uVar5 = (**(code **)(*(long *)param_1 + 0x40))();
  if ((uVar5 & 1) != 0) {
    uVar5 = (**(code **)(*(long *)param_1 + 0x28))(param_1);
    if ((uVar5 & 1) != 0) {
      uVar6 = 1;
      goto LAB_005e09a4;
    }
    internal::LogMessage::LogMessage(aLStack_68,2,&DAT_00698d03,0x7b);
    local_70 = &DAT_007fd2f8;
    FUN_006677d4(&local_70,"Can\'t ",6);
    FUN_006677d4(&local_70,"parse",5);
    FUN_006677d4(&local_70,&DAT_00698d7e,0x12);
                    // catch() { ... } // from try @ 005e0964 with catch @ 005e08fc
                    // catch() { ... } // from try @ 005e0980 with catch @ 005e08fc
    (**(code **)(*(long *)param_1 + 0x10))(&local_48,param_1);
    FUN_00667614(&local_70,&local_48);
    if ((undefined8 *)(local_48 + -0x18) != &DAT_007fd2e0) {
                    // try { // try from 005e09cc to 006e09f3 has its CatchHandler @ 005e0a0c
      piVar8 = (int *)(local_48 + -8);
      do {
        iVar1 = *piVar8;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar3) {
          *piVar8 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_48 + -0x18));
      }
    }
                    // try { // try from 005e093c to 006e0963 has its CatchHandler @ 005e0974
    FUN_006677d4(&local_70,"\" because it is missing required fields: ",0x29);
    (**(code **)(*(long *)param_1 + 0x30))(&local_48,param_1);
    FUN_00667614(&local_70,&local_48);
                    // try { // try from 005e0964 to 006e0977 has its CatchHandler @ 005e08fc
    if ((undefined8 *)(local_48 + -0x18) != &DAT_007fd2e0) {
                    // try { // try from 005e09f4 to 006e09fb has its CatchHandler @ 005e0a20
      piVar8 = (int *)(local_48 + -8);
      do {
        iVar1 = *piVar8;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar3) {
          *piVar8 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_48 + -0x18));
      }
    }
                    // catch() { ... } // from try @ 005e093c with catch @ 005e0974
                    // try { // try from 005e0978 to 006e097f has its CatchHandler @ 005e0988
    pLVar7 = (LogMessage *)internal::LogMessage::operator<<(aLStack_68,(string *)&local_70);
                    // try { // try from 005e0980 to 006e098b has its CatchHandler @ 005e08fc
    internal::LogFinisher::operator=(aLStack_40,pLVar7);
                    // catch() { ... } // from try @ 005e0978 with catch @ 005e0988
                    // catch() { ... } // from try @ 005e0a18 with catch @ 005e098c
    if ((undefined8 *)(local_70 + -0x18) != &DAT_007fd2e0) {
                    // try { // try from 005e0a10 to 006e0a17 has its CatchHandler @ 005e0a1c
                    // try { // try from 005e0a18 to 006e0a33 has its CatchHandler @ 005e098c
      piVar8 = (int *)(local_70 + -8);
                    // catch() { ... } // from try @ 005e0a10 with catch @ 005e0a1c
      do {
                    // catch() { ... } // from try @ 005e09f4 with catch @ 005e0a20
        iVar1 = *piVar8;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar3) {
          *piVar8 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete(local_70 + -0x18);
      }
    }
    internal::LogMessage::~LogMessage(aLStack_68);
  }
  uVar6 = 0;
LAB_005e09a4:
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail(uVar6);
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x005e0e28)


// google::protobuf::MessageLite::ParseFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:577531-577649 (impl)
void __thiscall
google::protobuf::MessageLite::ParseFromCodedStream(MessageLite *this,CodedInputStream *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  LogMessage *pLVar7;
  int *piVar8;
  undefined1 *local_70;
  LogMessage aLStack_68 [32];
  long local_48;
  LogFinisher aLStack_40 [8];
  long local_38;
  
                    // try { // try from 005e0c04 to 006e0c0b has its CatchHandler @ 005e0c40
                    // try { // try from 005e0c0c to 006e0c2f has its CatchHandler @ 005e0a34
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
                    // catch() { ... } // from try @ 005e0bdc with catch @ 005e0c2c
                    // try { // try from 005e0c30 to 006e0c37 has its CatchHandler @ 005e0c3c
  (**(code **)(*(long *)this + 0x20))();
                    // catch() { ... } // from try @ 005e0c30 with catch @ 005e0c3c
                    // catch() { ... } // from try @ 005e0af4 with catch @ 005e0c40
                    // catch() { ... } // from try @ 005e0c04 with catch @ 005e0c40
  uVar5 = (**(code **)(*(long *)this + 0x40))(this,param_1);
                    // try { // try from 005e0c4c to 006e0c97 has its CatchHandler @ 005e0c4c
                    // catch() { ... } // from try @ 005e0c4c with catch @ 005e0c4c
                    // catch() { ... } // from try @ 005e0cd0 with catch @ 005e0c4c
                    // catch() { ... } // from try @ 005e0d8c with catch @ 005e0c4c
  if ((uVar5 & 1) != 0) {
    uVar5 = (**(code **)(*(long *)this + 0x28))(this);
    if ((uVar5 & 1) != 0) {
      uVar6 = 1;
      goto LAB_005e0d78;
    }
    internal::LogMessage::LogMessage(aLStack_68,2,&DAT_00698d03,0x7b);
    local_70 = &DAT_007fd2f8;
                    // try { // try from 005e0c98 to 006e0cab has its CatchHandler @ 005e0d94
    FUN_006677d4(&local_70,"Can\'t ",6);
    FUN_006677d4(&local_70,"parse",5);
                    // try { // try from 005e0cc4 to 006e0ccf has its CatchHandler @ 005e0d60
    FUN_006677d4(&local_70,&DAT_00698d7e,0x12);
                    // try { // try from 005e0cd0 to 006e0d83 has its CatchHandler @ 005e0c4c
    (**(code **)(*(long *)this + 0x10))(&local_48,this);
    FUN_00667614(&local_70,&local_48);
    if ((undefined8 *)(local_48 + -0x18) != &DAT_007fd2e0) {
      piVar8 = (int *)(local_48 + -8);
      do {
        iVar1 = *piVar8;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar3) {
          *piVar8 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_48 + -0x18));
      }
    }
    FUN_006677d4(&local_70,"\" because it is missing required fields: ",0x29);
    (**(code **)(*(long *)this + 0x30))(&local_48,this);
    FUN_00667614(&local_70,&local_48);
    if ((undefined8 *)(local_48 + -0x18) != &DAT_007fd2e0) {
      piVar8 = (int *)(local_48 + -8);
      do {
        iVar1 = *piVar8;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar3) {
          *piVar8 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_48 + -0x18));
      }
    }
    pLVar7 = (LogMessage *)internal::LogMessage::operator<<(aLStack_68,(string *)&local_70);
    internal::LogFinisher::operator=(aLStack_40,pLVar7);
                    // catch() { ... } // from try @ 005e0cc4 with catch @ 005e0d60
    if ((undefined8 *)(local_70 + -0x18) != &DAT_007fd2e0) {
      piVar8 = (int *)(local_70 + -8);
      do {
        iVar1 = *piVar8;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar3) {
          *piVar8 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete(local_70 + -0x18);
      }
    }
    internal::LogMessage::~LogMessage(aLStack_68);
  }
  uVar6 = 0;
LAB_005e0d78:
                    // try { // try from 005e0d84 to 006e0d8b has its CatchHandler @ 005e0d90
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail(uVar6);
  }
                    // try { // try from 005e0d8c to 006e0e07 has its CatchHandler @ 005e0c4c
                    // catch() { ... } // from try @ 005e0d84 with catch @ 005e0d90
                    // catch() { ... } // from try @ 005e0c98 with catch @ 005e0d94
  return;
}



// google::protobuf::MessageLite::ParsePartialFromCodedStream(google::protobuf::io::CodedInputStream*)



// google::protobuf::MessageLite::ParsePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:577650-577660 (impl)
void __thiscall
google::protobuf::MessageLite::ParsePartialFromCodedStream
          (MessageLite *this,CodedInputStream *param_1)

{
  (**(code **)(*(long *)this + 0x20))();
                    // WARNING: Could not recover jumptable at 0x005e1010. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(long *)this + 0x40))(this,param_1);
  return;
}


// google::protobuf::MessageLite::ParseFromZeroCopyStream(google::protobuf::io::ZeroCopyInputStream*)
// source: libswordigo_v1.4.12.so.c:577666-577722 (impl)
byte __thiscall
google::protobuf::MessageLite::ParseFromZeroCopyStream
          (MessageLite *this,ZeroCopyInputStream *param_1)

{
  long lVar1;
  bool bVar2;
  byte bVar3;
  ZeroCopyInputStream *local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined6 uStack_70;
  undefined2 local_6a;
  undefined4 uStack_68;
  char cStack_64;
  undefined1 uStack_63;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
                    // try { // try from 005e102c to 006e1053 has its CatchHandler @ 005e14ec
  local_38 = *(long *)(lVar1 + 0x28);
  uStack_80 = 0;
  local_78 = 0;
  uStack_70 = 0;
  local_6a = 0;
  uStack_68 = 0;
  cStack_64 = '\0';
  uStack_63 = 0;
                    // try { // try from 005e1054 to 006e150b has its CatchHandler @ 005e0e08
  uStack_58 = 0x200000004000000;
  local_60 = 0x7fffffff;
  local_50 = 0x4000000000;
  uStack_48 = 0;
  local_40 = 0;
  local_88 = param_1;
  io::CodedInputStream::Refresh((CodedInputStream *)&local_88);
  bVar3 = ParseFromCodedStream(this,(CodedInputStream *)&local_88);
  bVar2 = cStack_64 != '\0';
  if (local_88 != (ZeroCopyInputStream *)0x0) {
    io::CodedInputStream::BackUpInputToCurrentPosition((CodedInputStream *)&local_88);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return bVar3 & bVar2;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// google::protobuf::MessageLite::ParsePartialFromZeroCopyStream(google::protobuf::io::ZeroCopyInputStream*)



// google::protobuf::MessageLite::ParsePartialFromZeroCopyStream(google::protobuf::io::ZeroCopyInputStream*)
// source: libswordigo_v1.4.12.so.c:577723-577773 (impl)
byte __thiscall
google::protobuf::MessageLite::ParsePartialFromZeroCopyStream
          (MessageLite *this,ZeroCopyInputStream *param_1)

{
  long lVar1;
  bool bVar2;
  byte bVar3;
  ZeroCopyInputStream *local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined6 uStack_70;
  undefined2 local_6a;
  undefined4 uStack_68;
  char cStack_64;
  undefined1 uStack_63;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uStack_80 = 0;
  local_78 = 0;
  uStack_70 = 0;
  local_6a = 0;
  uStack_68 = 0;
  cStack_64 = '\0';
  uStack_63 = 0;
  uStack_58 = 0x200000004000000;
  local_60 = 0x7fffffff;
  local_50 = 0x4000000000;
  uStack_48 = 0;
  local_40 = 0;
  local_88 = param_1;
  io::CodedInputStream::Refresh((CodedInputStream *)&local_88);
  (**(code **)(*(long *)this + 0x20))(this);
  bVar3 = (**(code **)(*(long *)this + 0x40))(this,&local_88);
  bVar2 = cStack_64 != '\0';
  if (local_88 != (ZeroCopyInputStream *)0x0) {
    io::CodedInputStream::BackUpInputToCurrentPosition((CodedInputStream *)&local_88);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return bVar3 & bVar2;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// google::protobuf::MessageLite::ParseFromString(std::string const&)
// source: libswordigo_v1.4.12.so.c:577911-578045 (impl)
bool __thiscall google::protobuf::MessageLite::ParseFromString(MessageLite *this,string *param_1)

{
  int iVar1;
  char cVar2;
  long lVar3;
  bool bVar4;
  ulong uVar5;
  LogMessage *pLVar6;
  int *piVar7;
  long local_c8;
  long lStack_c0;
  long local_b8;
  int local_b0;
  undefined8 local_ac;
  undefined2 local_a4;
  int local_a0;
  undefined8 local_9c;
  undefined8 uStack_94;
  undefined4 local_8c;
  undefined8 local_88;
  undefined8 uStack_80;
  LogFinisher aLStack_78 [8];
  undefined1 *local_70;
  LogMessage aLStack_68 [32];
  long local_48 [2];
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  lStack_c0 = *(long *)param_1;
  local_c8 = 0;
  local_a4 = 0;
  local_ac = 0;
  local_b0 = (int)*(undefined8 *)(lStack_c0 + -0x18);
  local_b8 = lStack_c0 + local_b0;
  uStack_94 = 0x2000000;
  local_9c = 0x400000000000000;
  local_8c = 0x40;
  local_88 = 0;
  uStack_80 = 0;
  local_a0 = local_b0;
  (**(code **)(*(long *)this + 0x20))();
  uVar5 = (**(code **)(*(long *)this + 0x40))(this,&local_c8);
  if ((uVar5 & 1) != 0) {
    uVar5 = (**(code **)(*(long *)this + 0x28))(this);
    if ((uVar5 & 1) != 0) {
      bVar4 = (char)local_a4 != '\0';
      goto joined_r0x005e157c;
    }
    internal::LogMessage::LogMessage(aLStack_68,2,&DAT_00698d03,0x7b);
    local_70 = &DAT_007fd2f8;
    FUN_006677d4(&local_70,"Can\'t ",6);
    FUN_006677d4(&local_70,"parse",5);
    FUN_006677d4(&local_70,&DAT_00698d7e,0x12);
    (**(code **)(*(long *)this + 0x10))(local_48,this);
                    // catch() { ... } // from try @ 005e102c with catch @ 005e14ec
    FUN_00667614(&local_70,local_48);
    if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
      piVar7 = (int *)(local_48[0] + -8);
      do {
        iVar1 = *piVar7;
        cVar2 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar4) {
          *piVar7 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_48[0] + -0x18));
      }
    }
                    // try { // try from 005e150c to 006e1567 has its CatchHandler @ 005e156c
    FUN_006677d4(&local_70,"\" because it is missing required fields: ",0x29);
    (**(code **)(*(long *)this + 0x30))(local_48,this);
    FUN_00667614(&local_70,local_48);
                    // catch() { ... } // from try @ 005e0f78 with catch @ 005e1538
                    // catch() { ... } // from try @ 005e0f20 with catch @ 005e153c
    if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
      piVar7 = (int *)(local_48[0] + -8);
      do {
        iVar1 = *piVar7;
        cVar2 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar4) {
          *piVar7 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_48[0] + -0x18));
      }
    }
    pLVar6 = (LogMessage *)internal::LogMessage::operator<<(aLStack_68,(string *)&local_70);
    internal::LogFinisher::operator=(aLStack_78,pLVar6);
                    // try { // try from 005e1568 to 006e15f7 has its CatchHandler @ 005e0e08
    if ((undefined8 *)(local_70 + -0x18) != &DAT_007fd2e0) {
      piVar7 = (int *)(local_70 + -8);
      do {
        iVar1 = *piVar7;
        cVar2 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar4) {
          *piVar7 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete(local_70 + -0x18);
      }
    }
                    // catch() { ... } // from try @ 005e150c with catch @ 005e156c
                    // catch() { ... } // from try @ 005e0eec with catch @ 005e1570
    internal::LogMessage::~LogMessage(aLStack_68);
  }
                    // catch() { ... } // from try @ 005e0e48 with catch @ 005e1574
  bVar4 = false;
joined_r0x005e157c:
  if (local_c8 != 0) {
    io::CodedInputStream::BackUpInputToCurrentPosition((CodedInputStream *)&local_c8);
  }
                    // catch() { ... } // from try @ 005e0f00 with catch @ 005e1588
                    // catch() { ... } // from try @ 005e0f50 with catch @ 005e1588
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return bVar4;
}



// google::protobuf::MessageLite::ParsePartialFromString(std::string const&)



// google::protobuf::MessageLite::ParsePartialFromString(std::string const&)
// source: libswordigo_v1.4.12.so.c:578046-578100 (impl)
byte __thiscall
google::protobuf::MessageLite::ParsePartialFromString(MessageLite *this,string *param_1)

{
  long lVar1;
  bool bVar2;
  byte bVar3;
  long local_88;
  long lStack_80;
  long local_78;
  int local_70;
  undefined8 local_6c;
  undefined2 local_64;
  int local_60;
  undefined8 local_5c;
  undefined8 uStack_54;
  undefined4 local_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38;
  
                    // try { // try from 005e180c to 006e1833 has its CatchHandler @ 005e1e60
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  lStack_80 = *(long *)param_1;
                    // try { // try from 005e1838 to 006e1843 has its CatchHandler @ 005e1e5c
  local_88 = 0;
  local_64 = 0;
  local_6c = 0;
  local_70 = (int)*(undefined8 *)(lStack_80 + -0x18);
  local_78 = lStack_80 + local_70;
  uStack_54 = 0x2000000;
  local_5c = 0x400000000000000;
  local_4c = 0x40;
  local_48 = 0;
  uStack_40 = 0;
  local_60 = local_70;
  (**(code **)(*(long *)this + 0x20))();
                    // try { // try from 005e1884 to 006e18ab has its CatchHandler @ 005e1c58
  bVar3 = (**(code **)(*(long *)this + 0x40))(this,&local_88);
  bVar2 = (char)local_64 != '\0';
  if (local_88 != 0) {
    io::CodedInputStream::BackUpInputToCurrentPosition((CodedInputStream *)&local_88);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    // try { // try from 005e18cc to 006e18f3 has its CatchHandler @ 005e1e5c
    return bVar3 & bVar2;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Removing unreachable block (ram,0x005e1b6c)


// google::protobuf::MessageLite::ParseFromArray(void const*, int)
// source: libswordigo_v1.4.12.so.c:578105-578238 (impl)
bool __thiscall
google::protobuf::MessageLite::ParseFromArray(MessageLite *this,void *param_1,int param_2)

{
  int iVar1;
  char cVar2;
  long lVar3;
  bool bVar4;
  ulong uVar5;
  LogMessage *pLVar6;
  int *piVar7;
  long local_c8;
  void *pvStack_c0;
  long local_b8;
  int local_b0;
  undefined8 local_ac;
  undefined2 local_a4;
  int local_a0;
  undefined8 local_9c;
  undefined8 uStack_94;
  undefined4 local_8c;
  undefined8 local_88;
  undefined8 uStack_80;
  LogFinisher aLStack_78 [8];
  undefined1 *local_70;
  LogMessage aLStack_68 [32];
  long local_48 [2];
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  local_b8 = (long)param_1 + (long)param_2;
  local_c8 = 0;
  local_a4 = 0;
  local_ac = 0;
  uStack_94 = 0x2000000;
  local_9c = 0x400000000000000;
  local_8c = 0x40;
  local_88 = 0;
  uStack_80 = 0;
  pvStack_c0 = param_1;
  local_b0 = param_2;
  local_a0 = param_2;
  (**(code **)(*(long *)this + 0x20))();
  uVar5 = (**(code **)(*(long *)this + 0x40))(this,&local_c8);
  if ((uVar5 & 1) != 0) {
    uVar5 = (**(code **)(*(long *)this + 0x28))(this);
    if ((uVar5 & 1) != 0) {
      bVar4 = (char)local_a4 != '\0';
      goto joined_r0x005e1aac;
    }
                    // try { // try from 005e19ac to 006e19b3 has its CatchHandler @ 005e1c24
    internal::LogMessage::LogMessage(aLStack_68,2,&DAT_00698d03,0x7b);
    local_70 = &DAT_007fd2f8;
    FUN_006677d4(&local_70,"Can\'t ",6);
    FUN_006677d4(&local_70,"parse",5);
    FUN_006677d4(&local_70,&DAT_00698d7e,0x12);
                    // try { // try from 005e1a0c to 006e1a23 has its CatchHandler @ 005e1d1c
    (**(code **)(*(long *)this + 0x10))(local_48,this);
    FUN_00667614(&local_70,local_48);
    if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
      piVar7 = (int *)(local_48[0] + -8);
      do {
        iVar1 = *piVar7;
        cVar2 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar4) {
          *piVar7 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_48[0] + -0x18));
      }
    }
    FUN_006677d4(&local_70,"\" because it is missing required fields: ",0x29);
                    // try { // try from 005e1a44 to 006e1a4f has its CatchHandler @ 005e1be0
    (**(code **)(*(long *)this + 0x30))(local_48,this);
    FUN_00667614(&local_70,local_48);
    if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
      piVar7 = (int *)(local_48[0] + -8);
      do {
        iVar1 = *piVar7;
        cVar2 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar4) {
          *piVar7 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_48[0] + -0x18));
      }
    }
                    // try { // try from 005e1a74 to 006e1a77 has its CatchHandler @ 005e1c14
    pLVar6 = (LogMessage *)internal::LogMessage::operator<<(aLStack_68,(string *)&local_70);
    internal::LogFinisher::operator=(aLStack_78,pLVar6);
                    // try { // try from 005e1a98 to 006e1aa3 has its CatchHandler @ 005e1bd8
    if ((undefined8 *)(local_70 + -0x18) != &DAT_007fd2e0) {
                    // try { // try from 005e1b28 to 006e1b33 has its CatchHandler @ 005e1d04
      piVar7 = (int *)(local_70 + -8);
                    // try { // try from 005e1b34 to 006e1bb3 has its CatchHandler @ 005e1704
      do {
        iVar1 = *piVar7;
        cVar2 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar4) {
          *piVar7 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete(local_70 + -0x18);
      }
    }
    internal::LogMessage::~LogMessage(aLStack_68);
  }
  bVar4 = false;
joined_r0x005e1aac:
  if (local_c8 != 0) {
    io::CodedInputStream::BackUpInputToCurrentPosition((CodedInputStream *)&local_c8);
  }
                    // try { // try from 005e1ac0 to 006e1ae7 has its CatchHandler @ 005e1cfc
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return bVar4;
}



// google::protobuf::MessageLite::ParsePartialFromArray(void const*, int)



// google::protobuf::MessageLite::ParsePartialFromArray(void const*, int)
// source: libswordigo_v1.4.12.so.c:578239-578352 (impl)
byte __thiscall
google::protobuf::MessageLite::ParsePartialFromArray(MessageLite *this,void *param_1,int param_2)

{
  long lVar1;
  bool bVar2;
  byte bVar3;
  long local_88;
  void *pvStack_80;
  long local_78;
  int local_70;
  undefined8 local_6c;
  undefined2 local_64;
  int local_60;
  undefined8 local_5c;
  undefined8 uStack_54;
  undefined4 local_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38;
  
                    // try { // try from 005e1d40 to 006e1d4b has its CatchHandler @ 005e1e28
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_78 = (long)param_1 + (long)param_2;
  local_88 = 0;
                    // try { // try from 005e1d70 to 006e1e23 has its CatchHandler @ 005e1eb4
  local_64 = 0;
  local_6c = 0;
  uStack_54 = 0x2000000;
  local_5c = 0x400000000000000;
  local_4c = 0x40;
  local_48 = 0;
  uStack_40 = 0;
  pvStack_80 = param_1;
  local_70 = param_2;
  local_60 = param_2;
  (**(code **)(*(long *)this + 0x20))();
  bVar3 = (**(code **)(*(long *)this + 0x40))(this,&local_88);
  bVar2 = (char)local_64 != '\0';
  if (local_88 != 0) {
    io::CodedInputStream::BackUpInputToCurrentPosition((CodedInputStream *)&local_88);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return bVar3 & bVar2;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// google::protobuf::MessageLite::SerializeWithCachedSizesToArray(unsigned char*) const

uchar * __thiscall
google::protobuf::MessageLite::SerializeWithCachedSizesToArray(MessageLite *this,uchar *param_1)

{
  long lVar1;
  int iVar2;
  LogMessage *pLVar3;
  LogFinisher aLStack_a0 [8];
  LogMessage aLStack_98 [32];
  ArrayOutputStream aAStack_78 [32];
  CodedOutputStream aCStack_58 [24];
  char local_40;
  long local_38;
  
                    // catch() { ... } // from try @ 005e1d40 with catch @ 005e1e28
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
                    // try { // try from 005e1e4c to 006e1e53 has its CatchHandler @ 005e1e58
  iVar2 = (**(code **)(*(long *)this + 0x60))();
                    // catch() { ... } // from try @ 005e1e4c with catch @ 005e1e58
                    // catch() { ... } // from try @ 005e1838 with catch @ 005e1e5c
                    // catch() { ... } // from try @ 005e18cc with catch @ 005e1e5c
                    // catch() { ... } // from try @ 005e1774 with catch @ 005e1e60
                    // catch() { ... } // from try @ 005e180c with catch @ 005e1e60
  io::ArrayOutputStream::ArrayOutputStream(aAStack_78,param_1,iVar2,-1);
  io::CodedOutputStream::CodedOutputStream(aCStack_58,(ZeroCopyOutputStream *)aAStack_78);
                    // try { // try from 005e1e84 to 006e1eab has its CatchHandler @ 005e1eb4
  (**(code **)(*(long *)this + 0x50))(this,aCStack_58);
  if (local_40 != '\0') {
    internal::LogMessage::LogMessage(aLStack_98,3,&DAT_00698d03,0xe0);
                    // try { // try from 005e1eac to 006e1ebf has its CatchHandler @ 005e1704
                    // catch() { ... } // from try @ 005e1c7c with catch @ 005e1eb4
                    // catch() { ... } // from try @ 005e1d70 with catch @ 005e1eb4
                    // catch() { ... } // from try @ 005e1e84 with catch @ 005e1eb4
    pLVar3 = (LogMessage *)
             internal::LogMessage::operator<<(aLStack_98,"CHECK failed: !coded_out.HadError(): ");
                    // try { // try from 005e1ec0 to 006e1efb has its CatchHandler @ 005e1ec0
                    // catch() { ... } // from try @ 005e1ec0 with catch @ 005e1ec0
                    // catch() { ... } // from try @ 005e1f00 with catch @ 005e1ec0
                    // catch() { ... } // from try @ 005e22f0 with catch @ 005e1ec0
                    // catch() { ... } // from try @ 005e2378 with catch @ 005e1ec0
                    // catch() { ... } // from try @ 005e24b0 with catch @ 005e1ec0
                    // catch() { ... } // from try @ 005e2668 with catch @ 005e1ec0
    internal::LogFinisher::operator=(aLStack_a0,pLVar3);
    internal::LogMessage::~LogMessage(aLStack_98);
  }
  io::CodedOutputStream::~CodedOutputStream(aCStack_58);
  io::ArrayOutputStream::~ArrayOutputStream(aAStack_78);
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    // try { // try from 005e1efc to 006e1eff has its CatchHandler @ 005e24c4
                    // try { // try from 005e1f00 to 006e1f2f has its CatchHandler @ 005e1ec0
    return param_1 + iVar2;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// google::protobuf::MessageLite::SerializeToCodedStream(google::protobuf::io::CodedOutputStream*)


// google::protobuf::MessageLite::SerializeToCodedStream(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:578353-578362 (impl)
// const

void google::protobuf::MessageLite::SerializeToCodedStream(CodedOutputStream *param_1)

{
  CodedOutputStream *in_x1;
  
  SerializePartialToCodedStream((MessageLite *)param_1,in_x1);
  return;
}


// google::protobuf::MessageLite::SerializePartialToCodedStream(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:578367-578482 (impl)
// const

undefined8 __thiscall
google::protobuf::MessageLite::SerializePartialToCodedStream
          (MessageLite *this,CodedOutputStream *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  long lVar5;
  ulong uVar6;
  int iVar7;
  long lVar8;
  
  uVar3 = (**(code **)(*(long *)this + 0x48))();
  iVar7 = *(int *)(param_1 + 0x10);
  if ((int)uVar3 <= iVar7) {
                    // try { // try from 005e1f7c to 006e1fa3 has its CatchHandler @ 005e2464
    lVar8 = *(long *)(param_1 + 8);
    *(uint *)(param_1 + 0x10) = iVar7 - uVar3;
    *(long *)(param_1 + 8) = lVar8 + (int)uVar3;
    iVar7 = iVar7 - uVar3;
    if (lVar8 != 0) {
      lVar5 = (**(code **)(*(long *)this + 0x58))(this,lVar8);
      if (lVar5 - lVar8 == (long)(int)uVar3) {
        return 1;
      }
      uVar4 = (**(code **)(*(long *)this + 0x48))(this);
                    // try { // try from 005e1fc4 to 006e1feb has its CatchHandler @ 005e261c
      uVar6 = lVar5 - lVar8 & 0xffffffff;
      goto LAB_005e2034;
    }
  }
  iVar2 = *(int *)(param_1 + 0x14);
  (**(code **)(*(long *)this + 0x50))(this,param_1);
                    // try { // try from 005e1ff0 to 006e1fff has its CatchHandler @ 005e2618
  if (param_1[0x18] != (CodedOutputStream)0x0) {
    return 0;
  }
  uVar1 = (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10)) + (iVar7 - iVar2);
  if (uVar1 == uVar3) {
    return 1;
  }
  uVar4 = (**(code **)(*(long *)this + 0x48))(this);
  uVar6 = (ulong)uVar1;
LAB_005e2034:
  FUN_005e2050(uVar3,uVar4,uVar6);
                    // try { // try from 005e2040 to 006e2067 has its CatchHandler @ 005e2414
  return 1;
}



void FUN_005e2050(int param_1,int param_2,int param_3)

{
  long lVar1;
  LogMessage *pLVar2;
  LogFinisher aLStack_b0 [8];
  LogMessage aLStack_a8 [32];
  LogFinisher aLStack_88 [8];
  LogMessage aLStack_80 [32];
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_1 != param_2) {
                    // try { // try from 005e2088 to 006e20af has its CatchHandler @ 005e2618
    google::protobuf::internal::LogMessage::LogMessage(aLStack_58,3,&DAT_00698d03,0x3f);
    pLVar2 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,
                        "CHECK failed: (byte_size_before_serialization) == (byte_size_after_serialization): "
                       );
    pLVar2 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (pLVar2,"Protocol message was modified concurrently during serialization.");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar2);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
  }
  if (param_3 != param_1) {
    google::protobuf::internal::LogMessage::LogMessage(aLStack_80,3,&DAT_00698d03,0x41);
    pLVar2 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_80,
                        "CHECK failed: (bytes_produced_by_serialization) == (byte_size_before_serialization): "
                       );
    pLVar2 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (pLVar2,
                        "Byte size calculation and serialization were inconsistent.  This may indicate a bug in protocol buffers or it may be caused by concurrent modification of the message."
                       );
    google::protobuf::internal::LogFinisher::operator=(aLStack_88,pLVar2);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_80);
  }
  google::protobuf::internal::LogMessage::LogMessage(aLStack_a8,3,&DAT_00698d03,0x45);
  pLVar2 = (LogMessage *)
           google::protobuf::internal::LogMessage::operator<<
                     (aLStack_a8,"This shouldn\'t be called if all the sizes are equal.");
  google::protobuf::internal::LogFinisher::operator=(aLStack_b0,pLVar2);
  google::protobuf::internal::LogMessage::~LogMessage(aLStack_a8);
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    // try { // try from 005e2168 to 006e216f has its CatchHandler @ 005e23e0
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// google::protobuf::MessageLite::SerializeToZeroCopyStream(google::protobuf::io::ZeroCopyOutputStream*)


// google::protobuf::MessageLite::SerializeToZeroCopyStream(google::protobuf::io::ZeroCopyOutputStream*)
// source: libswordigo_v1.4.12.so.c:578483-578511 (impl)
// const

uint __thiscall
google::protobuf::MessageLite::SerializeToZeroCopyStream
          (MessageLite *this,ZeroCopyOutputStream *param_1)

{
  long lVar1;
  uint uVar2;
  CodedOutputStream aCStack_48 [32];
  long local_28;
  
  lVar1 = tpidr_el0;
                    // try { // try from 005e21c8 to 006e21df has its CatchHandler @ 005e24d8
  local_28 = *(long *)(lVar1 + 0x28);
  io::CodedOutputStream::CodedOutputStream(aCStack_48,param_1);
  uVar2 = SerializePartialToCodedStream(this,aCStack_48);
  io::CodedOutputStream::~CodedOutputStream(aCStack_48);
                    // try { // try from 005e2200 to 006e220b has its CatchHandler @ 005e239c
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return uVar2 & 1;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// google::protobuf::MessageLite::SerializePartialToZeroCopyStream(google::protobuf::io::ZeroCopyOutputStream*)


// google::protobuf::MessageLite::SerializePartialToZeroCopyStream(google::protobuf::io::ZeroCopyOutputStream*)
// source: libswordigo_v1.4.12.so.c:578512-578751 (impl)
// const

uint __thiscall
google::protobuf::MessageLite::SerializePartialToZeroCopyStream
          (MessageLite *this,ZeroCopyOutputStream *param_1)

{
  long lVar1;
  uint uVar2;
  CodedOutputStream aCStack_48 [32];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    // try { // try from 005e2254 to 006e225f has its CatchHandler @ 005e2394
  io::CodedOutputStream::CodedOutputStream(aCStack_48,param_1);
  uVar2 = SerializePartialToCodedStream(this,aCStack_48);
  io::CodedOutputStream::~CodedOutputStream(aCStack_48);
                    // try { // try from 005e227c to 006e22a3 has its CatchHandler @ 005e24b8
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return uVar2 & 1;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// google::protobuf::MessageLite::AppendToString(std::string*) const

undefined8 __thiscall
google::protobuf::MessageLite::AppendToString(MessageLite *this,string *param_1)

{
                    // try { // try from 005e22bc to 006e22e3 has its CatchHandler @ 005e24b4
  AppendPartialToString(this,param_1);
  return 1;
}



// google::protobuf::MessageLite::AppendPartialToString(std::string*) const

undefined8 __thiscall
google::protobuf::MessageLite::AppendPartialToString(MessageLite *this,string *param_1)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  int iVar6;
  undefined8 uVar7;
  
                    // try { // try from 005e22e4 to 006e22ef has its CatchHandler @ 005e24c0
  uVar7 = *(undefined8 *)(*(long *)param_1 + -0x18);
                    // try { // try from 005e22f0 to 006e236f has its CatchHandler @ 005e1ec0
  iVar1 = (**(code **)(*(long *)this + 0x48))();
  iVar6 = (int)uVar7;
  FUN_00669650(param_1,(long)(iVar1 + iVar6),0);
  lVar4 = *(long *)param_1;
  if (*(long *)(lVar4 + -0x18) == 0) {
    lVar4 = 0;
  }
  else if (-1 < *(int *)(lVar4 + -8)) {
    FUN_00668ea8(param_1);
    lVar4 = *(long *)param_1;
  }
  lVar4 = lVar4 + iVar6;
  lVar3 = (**(code **)(*(long *)this + 0x58))(this,lVar4);
  uVar5 = lVar3 - lVar4;
  if (uVar5 != (long)iVar1) {
    uVar2 = (**(code **)(*(long *)this + 0x48))(this);
                    // try { // try from 005e2370 to 006e2377 has its CatchHandler @ 005e237c
                    // try { // try from 005e2378 to 006e23bf has its CatchHandler @ 005e1ec0
    FUN_005e2050(iVar1,uVar2,uVar5 & 0xffffffff);
  }
                    // catch() { ... } // from try @ 005e2370 with catch @ 005e237c
  return 1;
}



// google::protobuf::MessageLite::SerializeToString(std::string*) const

undefined8 __thiscall
google::protobuf::MessageLite::SerializeToString(MessageLite *this,string *param_1)

{
                    // catch() { ... } // from try @ 005e2254 with catch @ 005e2394
                    // catch() { ... } // from try @ 005e2200 with catch @ 005e239c
  FUN_00668cb8(param_1,0,*(undefined8 *)(*(long *)param_1 + -0x18),0);
                    // try { // try from 005e23c0 to 006e23c7 has its CatchHandler @ 005e23cc
  AppendPartialToString(this,param_1);
                    // catch() { ... } // from try @ 005e23c0 with catch @ 005e23cc
                    // catch() { ... } // from try @ 005e2230 with catch @ 005e23d0
  return 1;
}



// google::protobuf::MessageLite::SerializePartialToString(std::string*) const

undefined8 __thiscall
google::protobuf::MessageLite::SerializePartialToString(MessageLite *this,string *param_1)

{
                    // catch() { ... } // from try @ 005e2168 with catch @ 005e23e0
  FUN_00668cb8(param_1,0,*(undefined8 *)(*(long *)param_1 + -0x18),0);
                    // try { // try from 005e2404 to 006e240b has its CatchHandler @ 005e2410
  AppendPartialToString(this,param_1);
                    // catch() { ... } // from try @ 005e2404 with catch @ 005e2410
                    // catch() { ... } // from try @ 005e2040 with catch @ 005e2414
  return 1;
}



// google::protobuf::MessageLite::SerializeToArray(void*, int) const

undefined8 __thiscall
google::protobuf::MessageLite::SerializeToArray(MessageLite *this,void *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  long lVar4;
  
                    // try { // try from 005e2438 to 006e24af has its CatchHandler @ 005e2670
  iVar1 = (**(code **)(*(long *)this + 0x48))();
  if (param_2 < iVar1) {
    uVar3 = 0;
  }
  else {
                    // catch() { ... } // from try @ 005e1f7c with catch @ 005e2464
    lVar4 = (**(code **)(*(long *)this + 0x58))(this,param_1);
    if (lVar4 - (long)param_1 != (long)iVar1) {
      uVar2 = (**(code **)(*(long *)this + 0x48))(this);
      FUN_005e2050(iVar1,uVar2,lVar4 - (long)param_1 & 0xffffffff);
    }
    uVar3 = 1;
  }
  return uVar3;
}



// google::protobuf::MessageLite::SerializePartialToArray(void*, int) const

undefined8 __thiscall
google::protobuf::MessageLite::SerializePartialToArray(MessageLite *this,void *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  long lVar4;
  
                    // try { // try from 005e24b0 to 006e24fb has its CatchHandler @ 005e1ec0
                    // catch() { ... } // from try @ 005e22bc with catch @ 005e24b4
                    // catch() { ... } // from try @ 005e227c with catch @ 005e24b8
                    // catch() { ... } // from try @ 005e22e4 with catch @ 005e24c0
                    // catch() { ... } // from try @ 005e1efc with catch @ 005e24c4
  iVar1 = (**(code **)(*(long *)this + 0x48))();
                    // catch() { ... } // from try @ 005e21c8 with catch @ 005e24d8
  if (param_2 < iVar1) {
    uVar3 = 0;
  }
  else {
                    // try { // try from 005e24fc to 006e2507 has its CatchHandler @ 005e25e4
    lVar4 = (**(code **)(*(long *)this + 0x58))(this,param_1);
    if (lVar4 - (long)param_1 != (long)iVar1) {
      uVar2 = (**(code **)(*(long *)this + 0x48))(this);
      FUN_005e2050(iVar1,uVar2,lVar4 - (long)param_1 & 0xffffffff);
    }
                    // try { // try from 005e252c to 006e25df has its CatchHandler @ 005e2670
    uVar3 = 1;
  }
  return uVar3;
}



// google::protobuf::MessageLite::SerializeAsString() const

void google::protobuf::MessageLite::SerializeAsString(void)

{
  long lVar1;
  MessageLite *in_x0;
  string *in_x8;
  long lVar2;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  *(undefined1 **)in_x8 = &DAT_007fd2f8;
  AppendPartialToString(in_x0,in_x8);
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// google::protobuf::MessageLite::SerializePartialAsString() const

void google::protobuf::MessageLite::SerializePartialAsString(void)

{
  long lVar1;
  MessageLite *in_x0;
  string *in_x8;
  long lVar2;
  
                    // catch() { ... } // from try @ 005e2608 with catch @ 005e2614
                    // catch() { ... } // from try @ 005e1ff0 with catch @ 005e2618
                    // catch() { ... } // from try @ 005e2088 with catch @ 005e2618
                    // catch() { ... } // from try @ 005e1f30 with catch @ 005e261c
                    // catch() { ... } // from try @ 005e1fc4 with catch @ 005e261c
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  *(undefined1 **)in_x8 = &DAT_007fd2f8;
                    // try { // try from 005e2640 to 006e2667 has its CatchHandler @ 005e2670
  AppendPartialToString(in_x0,in_x8);
  if (*(long *)(lVar1 + 0x28) == lVar2) {
                    // try { // try from 005e2668 to 006e267b has its CatchHandler @ 005e1ec0
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// google::protobuf::internal::RepeatedPtrFieldBase::Reserve(int)



