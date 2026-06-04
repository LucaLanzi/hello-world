// ======================================================================
// \title  HiComponent.hpp
// \author lucal
// \brief  hpp file for HiComponent component implementation class
// ======================================================================

#ifndef HiNamespace_HiComponent_HPP
#define HiNamespace_HiComponent_HPP

#include "HiNamespace/Components/HiComponent/HiComponentComponentAc.hpp"

namespace HiNamespace {

class HiComponent final : public HiComponentComponentBase {
  public:
    // ----------------------------------------------------------------------
    // Component construction and destruction
    // ----------------------------------------------------------------------

    //! Construct HiComponent object
    HiComponent(const char* const compName  //!< The component name
    );

    //! Destroy HiComponent object
    ~HiComponent();

  private:
    // ----------------------------------------------------------------------
    // Handler implementations for commands
    // ----------------------------------------------------------------------
      U32 m_greetingCount = 0; //!< Counter for the number of greetings emitted, used for telemetry
    //! Handler implementation for command SayHi
    //!
    //! TODO
    void SayHi_cmdHandler(
        FwOpcodeType opCode,              //!< The opcode
        U32 cmdSeq,                       //!< The command sequence number
        const Fw::CmdStringArg& greeting  //!< greeting of type string size 20, this will be passed to the event
        ) override;
};

}  // namespace HiNamespace

#endif
