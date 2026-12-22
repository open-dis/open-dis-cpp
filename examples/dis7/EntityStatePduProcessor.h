#pragma once

#include <dis7/EntityStatePdu.h>                  // for typedef
#include <dis7/utils/IPacketProcessor.h>                // for base class

namespace Example
{
   class EntityStatePduProcessor : public DIS::IPacketProcessor
   {
   public:
      typedef DIS::EntityStatePdu PduType;

      void Process(const DIS::Pdu& packet);
   };
}

