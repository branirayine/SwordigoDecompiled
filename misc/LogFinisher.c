// google::protobuf::internal::LogFinisher::TEMPNAMEPLACEHOLDERVALUE(google::protobuf::internal::LogMessage&)
// source: libswordigo_v1.4.12.so.c:568740-568804 (impl)
void __thiscall
google::protobuf::internal::LogFinisher::operator=(LogFinisher *this,LogMessage *param_1)

{
  Mutex *this_00;
  int iVar1;
  undefined4 uVar2;
  
                    // try { // try from 005d71f8 to 006d721f has its CatchHandler @ 005d7228
  if (*(int *)param_1 == 3) {
    uVar2 = 3;
  }
  else {
    pthread_once(&log_silencer_count_init_,InitLogSilencerCount);
    this_00 = DAT_007ea058;
                    // try { // try from 005d7220 to 006d722b has its CatchHandler @ 005d6a38
                    // catch() { ... } // from try @ 005d71f8 with catch @ 005d7228
    Mutex::Lock(DAT_007ea058);
    iVar1 = DAT_007ea060;
    Mutex::Unlock(this_00);
    if (0 < iVar1) goto LAB_005d7264;
    uVar2 = *(undefined4 *)param_1;
  }
  (*(code *)PTR_DefaultLogHandler_007e8900)
            (uVar2,*(undefined8 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x10),param_1 + 0x18);
LAB_005d7264:
  if (*(int *)param_1 != 3) {
    return;
  }
                    // WARNING: Subroutine does not return
  abort();
}



// google::protobuf::internal::DefaultLogHandler(google::protobuf::LogLevel, char const*, int,
// std::string const&)

int google::protobuf::internal::DefaultLogHandler
              (ulong param_1,undefined8 param_2,ulong param_3,undefined8 *param_4)

{
  int iVar1;
  
  fprintf((FILE *)time,"libprotobuf %s %s:%d] %s\n",(&PTR_DAT_007d8230)[param_1 & 0xffffffff],
          param_2,param_3 & 0xffffffff,*param_4);
  iVar1 = fflush((FILE *)time);
  return iVar1;
}



// google::protobuf::internal::NullLogHandler(google::protobuf::LogLevel, char const*, int,
// std::string const&)

void google::protobuf::internal::NullLogHandler(void)

{
  return;
}



// google::protobuf::internal::DeleteLogSilencerCount()



