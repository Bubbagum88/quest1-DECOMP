package com.oculus.deviceconfigclient;

/* loaded from: classes2.dex */
public class NativeDeviceConfigCallback extends DeviceConfigCallback {
    public long mNativePtr;

    private native boolean nativeEnableAutoPrefetch(long j);

    private native void nativeOnFailure(long j, String str);

    private native void nativeOnPrefetched(long j, String[] strArr);

    private native void nativeOnSuccess(long j);
}
