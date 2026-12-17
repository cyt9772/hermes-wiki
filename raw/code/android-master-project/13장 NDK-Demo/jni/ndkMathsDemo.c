#include <jni.h>

JNIEXPORT jint JNICALL Java_com_android_example_ndk_NativeLib_add
  (JNIEnv * env, jobject obj, jint value1, jint value2){
	return (value1 + value2);
}

JNIEXPORT jint JNICALL Java_com_android_example_ndk_NativeLib_mul
  (JNIEnv * env, jobject obj, jint value1, jint value2){
	return (value1 * value2);
}

JNIEXPORT jint JNICALL Java_com_android_example_ndk_NativeLib_divide
  (JNIEnv * env, jobject obj, jint value1, jint value2){
	if (value2)
	    return (value1 / value2);
	return 0;
}
