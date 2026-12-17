// MidiOut.cpp : implementation file
//

#include "stdafx.h"
#include "MidiEx.h"
#include "MidiOut.h"


//멀티미디어 라이버러리 지정
#pragma comment(lib, "winmm.lib")

//------------------------------------------------------------
// CDxMidiDevice
// MIDI 장치제어용
//------------------------------------------------------------

//-------------------------------
//MIDI Device 생성자 
CMidiOut::CMidiOut()
{
    m_hMidi = 0;
    m_uDevice = 0;
}
//-------------------------------
//MIDI Device 소멸자
CMidiOut::~CMidiOut()
{
    Close();
}
//-------------------------------
//MIDI Device 열기
BOOL CMidiOut::Open(UINT uDeviceID)
{
    if(m_hMidi)
    {
        if(m_uDevice != uDeviceID)
            Close();
        else
            return TRUE;
    }
    m_uDevice = uDeviceID;
    return midiOutOpen(&m_hMidi,uDeviceID,NULL,NULL,CALLBACK_NULL) == MMSYSERR_NOERROR;
}
//-------------------------------
//MIDI Device 닫기
BOOL CMidiOut::Close()
{
    if(!m_hMidi)
        return FALSE;
    midiOutReset(m_hMidi);
    if(m_hMidi)midiOutClose(m_hMidi);
    m_hMidi = 0;
    return TRUE;
}
//-------------------------------
//MIDI Device로 시스템-배타 메시지 보내기 
BOOL CMidiOut::Out(LPMIDIHDR pMidiHdr) const
{
    if(!m_hMidi)
        return FALSE;
    midiOutPrepareHeader(m_hMidi,pMidiHdr,sizeof(MIDIHDR));
    return midiOutLongMsg(m_hMidi,pMidiHdr,sizeof(MIDIHDR)) == MMSYSERR_NOERROR;
}
//-------------------------------
//MIDI Device로 메시지 보내기 
BOOL CMidiOut::Out(DWORD dwData) const
{
    if(!m_hMidi)
        return FALSE;
    return midiOutShortMsg(m_hMidi,dwData) == MMSYSERR_NOERROR;
}
//-------------------------------
//MIDI Device로 메시지 보내기 
BOOL CMidiOut::Out(BYTE byData1,BYTE byData2,BYTE byData3) const
{
    if(!m_hMidi)
        return FALSE;
    UMidiData OutWork;
    OutWork.bbData[0] = byData1;
    OutWork.bbData[1] = byData2;
    OutWork.bbData[2] = byData3;
    return midiOutShortMsg(m_hMidi,OutWork.dwMsg) == MMSYSERR_NOERROR;
}
//-------------------------------
//MIDI Device 정보 얻어오기 
void CMidiOut::GetDeviceName(int nIndex,LPSTR pString)
{
    MIDIOUTCAPS midiCaps;
    midiOutGetDevCaps(nIndex,&midiCaps,sizeof(midiCaps));
    strcpy(pString,midiCaps.szPname);
}
