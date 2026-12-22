#pragma once

#include <dis7/RadioType.h>
#include <dis7/Vector3Double.h>
#include <dis7/Vector3Float.h>
#include <dis7/ModulationType.h>
#include <dis7/Vector3Float.h>
#include <dis7/Vector3Float.h>
#include <vector>
#include <dis7/RadioCommunicationsFamilyPdu.h>
#include <dis7/utils/DataStream.h>
#include <dis7/VariableTransmitterParameters.h>
#include <dis7/opendis7_export.h>


namespace DIS
{
// Section 5.3.8.1. Detailed information about a radio transmitter. This PDU requires manually         written code to complete, since the modulation parameters are of variable length. UNFINISHED

// Copyright (c) 2007-2009, MOVES Institute, Naval Postgraduate School. All rights reserved. 
//
// @author DMcG, jkg

class OPENDIS7_EXPORT TransmitterPdu : public RadioCommunicationsFamilyPdu
{
protected:
  /** linear accelleration of entity */
  RadioType _radioEntityType; 

  /** transmit state */
  unsigned char _transmitState; 

  /** input source */
  unsigned char _inputSource; 

  /** padding */
  unsigned short _variableTransmitterRecordsCount; 

  /** Location of antenna */
  Vector3Double _antennaLocation; 

  /** relative location of antenna */
  Vector3Float _relativeAntennaLocation; 

  /** antenna pattern type */
  unsigned short _antennaPatternType; 

  /** atenna pattern length */
  unsigned short _antennaPatternCount; 

  /** frequency */
  unsigned long long _frequency;

  /** transmit frequency Bandwidth */
  float _transmitFrequencyBandwidth; 

  /** transmission power */
  float _power; 

  /** modulation */
  ModulationType _modulationType; 

  /** crypto system enumeration */
  unsigned short _cryptoSystem; 

  /** crypto system key identifer */
  unsigned short _cryptoKeyId; 

  /** how many modulation parameters we have */
  unsigned char _modulationParameterCount; 

  /** padding2 */
  unsigned short _padding2; 

  /** padding3 */
  unsigned char _padding3; 

  /** variable length list of modulation parameters */
  std::vector<Vector3Float> _modulationParametersList; 

  /** variable length list of antenna pattern records */
  std::vector<Vector3Float> _antennaPatternList; 

  /** variable length list of antenna pattern records */
  std::vector<VariableTransmitterParameters> _variableTransmitterList; 


 public:
    TransmitterPdu();
    virtual ~TransmitterPdu();

    virtual void marshal(DataStream& dataStream) const;
    virtual void unmarshal(DataStream& dataStream);

    RadioType& getRadioEntityType(); 
    const RadioType&  getRadioEntityType() const; 
    void setRadioEntityType(const RadioType    &pX);

    unsigned char getTransmitState() const; 
    void setTransmitState(unsigned char pX); 

    unsigned char getInputSource() const; 
    void setInputSource(unsigned char pX); 

    unsigned short getVariableTransmitterRecordsCount() const; 
    void setVariableTransmitterRecordsCount(unsigned short pX); 

    Vector3Double& getAntennaLocation(); 
    const Vector3Double&  getAntennaLocation() const; 
    void setAntennaLocation(const Vector3Double    &pX);

    Vector3Float& getRelativeAntennaLocation(); 
    const Vector3Float&  getRelativeAntennaLocation() const; 
    void setRelativeAntennaLocation(const Vector3Float    &pX);

    unsigned short getAntennaPatternType() const; 
    void setAntennaPatternType(unsigned short pX); 

    unsigned short getAntennaPatternCount() const; 

    unsigned long long getFrequency() const;
    void setFrequency(unsigned long long pX);

    float getTransmitFrequencyBandwidth() const; 
    void setTransmitFrequencyBandwidth(float pX); 

    float getPower() const; 
    void setPower(float pX); 

    ModulationType& getModulationType(); 
    const ModulationType&  getModulationType() const; 
    void setModulationType(const ModulationType    &pX);

    unsigned short getCryptoSystem() const; 
    void setCryptoSystem(unsigned short pX); 

    unsigned short getCryptoKeyId() const; 
    void setCryptoKeyId(unsigned short pX); 

    unsigned char getModulationParameterCount() const; 

    unsigned short getPadding2() const; 
    void setPadding2(unsigned short pX); 

    unsigned char getPadding3() const; 
    void setPadding3(unsigned char pX); 

    std::vector<Vector3Float>& getModulationParametersList(); 
    const std::vector<Vector3Float>& getModulationParametersList() const; 
    void setModulationParametersList(const std::vector<Vector3Float>&    pX);

    std::vector<Vector3Float>& getAntennaPatternList(); 
    const std::vector<Vector3Float>& getAntennaPatternList() const; 
    void setAntennaPatternList(const std::vector<Vector3Float>&    pX);

    std::vector<VariableTransmitterParameters>& getVariableTransmitterList(); 
    const std::vector<VariableTransmitterParameters>& getVariableTransmitterList() const; 
    void setVariableTransmitterList(const std::vector<VariableTransmitterParameters>&    pX);


virtual int getMarshalledSize() const;

     bool operator  ==(const TransmitterPdu& rhs) const;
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
