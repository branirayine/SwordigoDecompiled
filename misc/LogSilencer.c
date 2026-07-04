// google::protobuf::LogSilencer::LogSilencer()
// source: libswordigo_v1.4.12.so.c:569214-569287 (impl)
void __thiscall google::protobuf::LogSilencer::LogSilencer(LogSilencer *this)

{
  Mutex *this_00;
  
                    // try { // try from 005d794c to 006d794f has its CatchHandler @ 005d7af8
  pthread_once(&internal::log_silencer_count_init_,internal::InitLogSilencerCount);
  this_00 = DAT_007ea058;
  internal::Mutex::Lock(DAT_007ea058);
  DAT_007ea060 = DAT_007ea060 + 1;
  internal::Mutex::Unlock(this_00);
  return;
}



// google::protobuf::LogSilencer::~LogSilencer()

void __thiscall google::protobuf::LogSilencer::~LogSilencer(LogSilencer *this)

{
  Mutex *this_00;
  
  pthread_once(&internal::log_silencer_count_init_,internal::InitLogSilencerCount);
  this_00 = DAT_007ea058;
  internal::Mutex::Lock(DAT_007ea058);
  DAT_007ea060 = DAT_007ea060 + -1;
                    // try { // try from 005d79d4 to 006d79d7 has its CatchHandler @ 005d7a58
  internal::Mutex::Unlock(this_00);
  return;
}



// google::protobuf::internal::FunctionClosure0::~FunctionClosure0()

void __thiscall
google::protobuf::internal::FunctionClosure0::~FunctionClosure0(FunctionClosure0 *this)

{
                    // try { // try from 005d79d8 to 006d7a53 has its CatchHandler @ 005d78f8
  return;
}



// google::protobuf::Closure::~Closure()

void __thiscall google::protobuf::Closure::~Closure(Closure *this)

{
  code *pcVar1;
  
                    // WARNING: Does not return
  pcVar1 = (code *)SoftwareBreakpoint(1,0x5d79e0);
  (*pcVar1)();
}



// google::protobuf::internal::FunctionClosure0::~FunctionClosure0()

void __thiscall
google::protobuf::internal::FunctionClosure0::~FunctionClosure0(FunctionClosure0 *this)

{
  operator_delete(this);
  return;
}



// google::protobuf::DoNothing()



