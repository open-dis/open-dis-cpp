#include <dis7/TransferOwnershipPdu.h>

using namespace DIS;


TransferOwnershipPdu::TransferOwnershipPdu() : EntityManagementFamilyPdu(),
   _orginatingEntityID(), 
   _recevingEntityID(), 
   _requestID(0), 
   _requiredReliabilityService(0), 
   _tranferType(0), 
   _transferEntityID(), 
   _numberOfRecordSets(0)
{
    setPduType( 35 );
}

TransferOwnershipPdu::~TransferOwnershipPdu()
{
    _recordSets.clear();
}

EntityID& TransferOwnershipPdu::getOrginatingEntityID() 
{
    return _orginatingEntityID;
}

const EntityID& TransferOwnershipPdu::getOrginatingEntityID() const
{
    return _orginatingEntityID;
}

void TransferOwnershipPdu::setOrginatingEntityID(const EntityID &pX)
{
    _orginatingEntityID = pX;
}

EntityID& TransferOwnershipPdu::getRecevingEntityID() 
{
    return _recevingEntityID;
}

const EntityID& TransferOwnershipPdu::getRecevingEntityID() const
{
    return _recevingEntityID;
}

void TransferOwnershipPdu::setRecevingEntityID(const EntityID &pX)
{
    _recevingEntityID = pX;
}

unsigned int TransferOwnershipPdu::getRequestID() const
{
    return _requestID;
}

void TransferOwnershipPdu::setRequestID(unsigned int pX)
{
    _requestID = pX;
}

unsigned char TransferOwnershipPdu::getRequiredReliabilityService() const
{
    return _requiredReliabilityService;
}

void TransferOwnershipPdu::setRequiredReliabilityService(unsigned char pX)
{
    _requiredReliabilityService = pX;
}

unsigned char TransferOwnershipPdu::getTranferType() const
{
    return _tranferType;
}

void TransferOwnershipPdu::setTranferType(unsigned char pX)
{
    _tranferType = pX;
}

EntityID& TransferOwnershipPdu::getTransferEntityID() 
{
    return _transferEntityID;
}

const EntityID& TransferOwnershipPdu::getTransferEntityID() const
{
    return _transferEntityID;
}

void TransferOwnershipPdu::setTransferEntityID(const EntityID &pX)
{
    _transferEntityID = pX;
}

unsigned char TransferOwnershipPdu::getNumberOfRecordSets() const
{
   return _recordSets.size();
}

std::vector<RecordSpecificationElement>& TransferOwnershipPdu::getRecordSets() 
{
    return _recordSets;
}

const std::vector<RecordSpecificationElement>& TransferOwnershipPdu::getRecordSets() const
{
    return _recordSets;
}

void TransferOwnershipPdu::setRecordSets(const std::vector<RecordSpecificationElement>& pX)
{
     _recordSets = pX;
}

void TransferOwnershipPdu::marshal(DataStream& dataStream) const
{
    EntityManagementFamilyPdu::marshal(dataStream); // Marshal information in superclass first
    _orginatingEntityID.marshal(dataStream);
    _recevingEntityID.marshal(dataStream);
    dataStream << _requestID;
    dataStream << _requiredReliabilityService;
    dataStream << _tranferType;
    _transferEntityID.marshal(dataStream);
    dataStream << ( unsigned char )_recordSets.size();

     for(size_t idx = 0; idx < _recordSets.size(); idx++)
     {
        RecordSpecificationElement x = _recordSets[idx];
        x.marshal(dataStream);
     }

}

void TransferOwnershipPdu::unmarshal(DataStream& dataStream)
{
    EntityManagementFamilyPdu::unmarshal(dataStream); // unmarshal information in superclass first
    _orginatingEntityID.unmarshal(dataStream);
    _recevingEntityID.unmarshal(dataStream);
    dataStream >> _requestID;
    dataStream >> _requiredReliabilityService;
    dataStream >> _tranferType;
    _transferEntityID.unmarshal(dataStream);
    dataStream >> _numberOfRecordSets;

     _recordSets.clear();
     for(size_t idx = 0; idx < _numberOfRecordSets; idx++)
     {
        RecordSpecificationElement x;
        x.unmarshal(dataStream);
        _recordSets.push_back(x);
     }
}


bool TransferOwnershipPdu::operator ==(const TransferOwnershipPdu& rhs) const
 {
     bool ivarsEqual = true;

     ivarsEqual = EntityManagementFamilyPdu::operator==(rhs);

     if( ! (_orginatingEntityID == rhs._orginatingEntityID) ) ivarsEqual = false;
     if( ! (_recevingEntityID == rhs._recevingEntityID) ) ivarsEqual = false;
     if( ! (_requestID == rhs._requestID) ) ivarsEqual = false;
     if( ! (_requiredReliabilityService == rhs._requiredReliabilityService) ) ivarsEqual = false;
     if( ! (_tranferType == rhs._tranferType) ) ivarsEqual = false;
     if( ! (_transferEntityID == rhs._transferEntityID) ) ivarsEqual = false;

     for(size_t idx = 0; idx < _recordSets.size(); idx++)
     {
        if( ! ( _recordSets[idx] == rhs._recordSets[idx]) ) ivarsEqual = false;
     }


    return ivarsEqual;
 }

int TransferOwnershipPdu::getMarshalledSize() const
{
   int marshalSize = 0;

   marshalSize = EntityManagementFamilyPdu::getMarshalledSize();
   marshalSize = marshalSize + _orginatingEntityID.getMarshalledSize();  // _orginatingEntityID
   marshalSize = marshalSize + _recevingEntityID.getMarshalledSize();  // _recevingEntityID
   marshalSize = marshalSize + 4;  // _requestID
   marshalSize = marshalSize + 1;  // _requiredReliabilityService
   marshalSize = marshalSize + 1;  // _tranferType
   marshalSize = marshalSize + _transferEntityID.getMarshalledSize();  // _transferEntityID
   marshalSize = marshalSize + 1;  // _numberOfRecordSets

   for(unsigned long long idx=0; idx < _recordSets.size(); idx++)
   {
        RecordSpecificationElement listElement = _recordSets[idx];
        marshalSize = marshalSize + listElement.getMarshalledSize();
    }

    return marshalSize;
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
