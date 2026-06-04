// ======================================================================
// \title  HiComponent.cpp
// \author lucal
// \brief  cpp file for HiComponent component implementation class
// ======================================================================

#include "HiNamespace/Components/HiComponent/HiComponent.hpp"

namespace HiNamespace {

// ----------------------------------------------------------------------
// Component construction and destruction
// ----------------------------------------------------------------------

HiComponent ::HiComponent(const char* const compName) : HiComponentComponentBase(compName) {}

HiComponent ::~HiComponent() {}

// ----------------------------------------------------------------------
// Handler implementations for commands
// ----------------------------------------------------------------------

void HiComponent ::SayHi_cmdHandler(FwOpcodeType opCode, U32 cmdSeq, const Fw::CmdStringArg& greeting) {
    
    Fw::LogStringArg eventGreeting(greeting.toChar());
    // Syntax:Access the object LogStringArg within the Fw namespace, construct it as eventGreeting and feed "greeting" to the toChar() method
    // Purpose: Copy the command string input into an event string argument for the SayHi event


    this->log_ACTIVITY_HI_SayHiEvent(eventGreeting);
    // Emit the SayHiEvent with the copied string
    this->tlmWrite_GreetingCount(++this->m_greetingCount);

    this->cmdResponse_out(opCode, cmdSeq, Fw::CmdResponse::OK);
    // Emit the command response with OK status
}

}  // namespace HiNamespace
