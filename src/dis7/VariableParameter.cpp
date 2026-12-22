#include <dis7/VariableParameter.h>

using namespace DIS;


VariableParameter::VariableParameter():
   _recordType(0)
{
}

VariableParameter::~VariableParameter()
{
}

VariableParameter::VariableParameter(const VariableParameter& other)
{
    _recordType = other._recordType; 
    if (_recordType == ARTICULATION_PARAMETER)
    {
        _articulationParameter = other._articulationParameter; 
    } 
}

unsigned char VariableParameter::getRecordType() const
{
    return _recordType;
}

void VariableParameter::setRecordType(unsigned char pX)
{
    _recordType = pX;
}

void VariableParameter::setArticulationParameter(ArticulationParameter pX)
{
    _articulationParameter = pX; 
}

ArticulationParameter VariableParameter::getArticulationParameter() const
{
    return _articulationParameter;
}

void VariableParameter::marshal(DataStream& dataStream) const
{
    dataStream << _recordType;
    //dataStream << _variableParameterFields1;
    //dataStream << _variableParameterFields2;
    //dataStream << _variableParameterFields3;
    //dataStream << _variableParameterFields4;
}

void VariableParameter::unmarshal(DataStream& dataStream)
{
    dataStream >> _recordType;
    //dataStream >> _variableParameterFields1;
    //dataStream >> _variableParameterFields2;
    //dataStream >> _variableParameterFields3;
    //dataStream >> _variableParameterFields4;
}


bool VariableParameter::operator ==(const VariableParameter& rhs) const
{
     bool ivarsEqual = true;

     if( ! (_recordType == rhs._recordType) ) ivarsEqual = false;
     if (_recordType == ARTICULATION_PARAMETER)
     {
        if( ! (_articulationParameter == rhs._articulationParameter) ) ivarsEqual = false;
     }

    return ivarsEqual;
}

void VariableParameter::operator =(const VariableParameter& rhs)
{
    _recordType = rhs._recordType; 
    if (_recordType == ARTICULATION_PARAMETER)
    {
        _articulationParameter = rhs._articulationParameter; 
    }
}

int VariableParameter::getMarshalledSize() const
{
   return 128; 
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
