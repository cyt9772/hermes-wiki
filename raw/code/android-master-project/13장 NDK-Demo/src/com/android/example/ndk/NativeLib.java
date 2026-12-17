package com.android.example.ndk;

public class NativeLib {
	public native int add( int x, int y );
	public native int mul(int x, int y);
	public native int divide(int x, int y);
	static {
		System.loadLibrary("ndkMathsDemo");
	}
}