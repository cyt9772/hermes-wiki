DECLARE_INTERFACE_(ICalculator, IDispatch)
{
	STDMETHOD(Add)(THIS_ long a, long b, long *c) PURE;
	STDMETHOD(Sub)(THIS_ long a, long b, long *c) PURE;
};

// {9154D4FB-5D9D-4ADE-9E8C-03664F4A363B}
const CLSID CLSID_Calculator =
	{0x9154D4FB, 0x5D9D, 0x4ADE, 0x9E, 0x8C, 0x03, 0x66, 0x4F, 0x4A, 0x36, 0x3B};

// { 6D1D01A7-1364-47B5-94D9-D6389467FB44}
const IID IID_Calculator =
	{0x6D1D01A7, 0x1364, 0x47B5, 0x94, 0xD9, 0xD6, 0x38, 0x94, 0x67, 0xFB, 0x44};
