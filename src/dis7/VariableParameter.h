#pragma once

#include <dis7/utils/DataStream.h>
#include <dis7/opendis7_export.h>
#include <dis7/ArticulationParameter.h>

namespace DIS
{
     enum VariableParameterRecordType
     {
          ARTICULATION_PARAMETER = 0, 
          ATTACHED_PART_PARAMETER = 1, 
          SEPARATION_PARAMETER = 2,
          ENTITY_TYPE_PARAMETER = 3,
          ENTITY_ASSOCIATION_PARAMETER = 4
     };
// specification of additional information associated with an entity or detonation, not otherwise accounted for in a PDU 6.2.93.1

// Copyright (c) 2007-2009, MOVES Institute, Naval Postgraduate School. All rights reserved. 
//
// @author DMcG, jkg

class OPENDIS7_EXPORT VariableParameter
{
protected:
  /** the identification of the Variable Parameter record. Enumeration from EBV */
  unsigned char _recordType; 

  /** A number of variable records are supported. This holds the specific information. */
  // add support for AttachedPart, EntityAssociation, EntityType, and Seperation VPs
  union
  {
     ArticulationParameter _articulationParameter;
  };

 public:
    VariableParameter();
    virtual ~VariableParameter();
    VariableParameter(const VariableParameter& other);

    virtual void marshal(DataStream& dataStream) const;
    virtual void unmarshal(DataStream& dataStream);

    unsigned char getRecordType() const; 
    void setRecordType(unsigned char pX); 

    void setArticulationParameter(ArticulationParameter pX);
    ArticulationParameter getArticulationParameter() const; 

    virtual int getMarshalledSize() const;

    bool operator ==(const VariableParameter& rhs) const;
    void operator =(const VariableParameter& rhs);
};
}

// Copyright (c) 1995-2009 held by the author(s).  All rights reserved.
// Redistribution and use in source and binary forms, with or without
// modification, are permitted provided that the following conditions
//  are met:
// 
//  * Redistributions of source code must retain the above copyright
// notice, this list of conditions and the following disclaimer.
// * Redistributions in binary form must reproduce the above copyright
// notice, this list of conditions and the following disclaimer
// in the documentation and/or other materials provided with the
// distribution.
// * Neither the names of the Naval Postgraduate School (NPS)
//  Modeling Virtual Environments and Simulation (MOVES) Institute
// (http://www.nps.edu and http://www.MovesInstitute.org)
// nor the names of its contributors may be used to endorse or
//  promote products derived from this software without specific
// prior written permission.
// 
// THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS
// AS IS AND ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT
// LIMITED TO, THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS
// FOR A PARTICULAR PURPOSE ARE DISCLAIMED. IN NO EVENT SHALL THE
// COPYRIGHT OWNER OR CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT,
// INCIDENTAL, SPECIAL, EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING,
// BUT NOT LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES;
// LOSS OF USE, DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER
// CAUSED AND ON ANY THEORY OF LIABILITY, WHETHER IN CONTRACT, STRICT
// LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN
// ANY WAY OUT OF THE USE OF THIS SOFTWARE, EVEN IF ADVISED OF THE
// POSSIBILITY OF SUCH DAMAGE.
