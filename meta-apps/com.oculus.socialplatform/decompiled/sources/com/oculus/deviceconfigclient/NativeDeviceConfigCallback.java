package com.oculus.deviceconfigclient;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class NativeDeviceConfigCallback extends DeviceConfigCallback {
    public long mNativePtr;

    private native boolean nativeEnableAutoPrefetch(long j);

    private native void nativeOnFailure(long j, String str);

    private native void nativeOnPrefetched(long j, String[] strArr);

    private native void nativeOnSuccess(long j);

    public void destroy() {
        this.mNativePtr = 0L;
    }

    @Override // com.oculus.deviceconfigclient.DeviceConfigCallback
    public boolean enableAutoPrefetch() {
        return nativeEnableAutoPrefetch(this.mNativePtr);
    }

    @Override // com.oculus.deviceconfigclient.DeviceConfigCallback
    public void onFailure(String str) {
        nativeOnFailure(this.mNativePtr, str);
    }

    @Override // com.oculus.deviceconfigclient.DeviceConfigCallback
    public void onPrefetched(String[] strArr) {
        nativeOnPrefetched(this.mNativePtr, strArr);
    }

    @Override // com.oculus.deviceconfigclient.DeviceConfigCallback
    public void onSuccess() {
        nativeOnSuccess(this.mNativePtr);
    }

    public NativeDeviceConfigCallback(long j) {
        this.mNativePtr = j;
    }
}
