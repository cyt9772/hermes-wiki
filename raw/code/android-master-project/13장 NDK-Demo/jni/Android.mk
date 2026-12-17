LOCAL_PATH := $(call my-dir)

include $(CLEAR_VARS)

LOCAL_MODULE    := ndkMathsDemo
LOCAL_SRC_FILES := ndkMathsDemo.c

include $(BUILD_SHARED_LIBRARY)