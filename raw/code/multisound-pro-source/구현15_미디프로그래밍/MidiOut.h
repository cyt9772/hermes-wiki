
// MidiOut.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CMidiOut window
#include "mmsystem.h"

//메시지 변환 공용체
union UMidiData
{
    DWORD dwMsg;
    BYTE bbData[4];
};

class CMidiOut 
{
public:
	CMidiOut();
	~CMidiOut();
    BOOL Open(UINT uDeviceID = MIDI_MAPPER);
    BOOL Close();
    BOOL Out(LPMIDIHDR pMidiHdr)const;
    BOOL Out(DWORD dwData)const;
    BOOL Out(BYTE byData1,BYTE byData2,BYTE byData3)const;

    BOOL IsDevice()const{return (BOOL)m_hMidi;}
    int  GetDeviceCount()const{return midiOutGetNumDevs();}
    void GetDeviceName(int nIndex,LPSTR pString);

protected:
    HMIDIOUT m_hMidi;
    UINT m_uDevice;
};

/////////////////////////////////////////////////////////////////////////////

