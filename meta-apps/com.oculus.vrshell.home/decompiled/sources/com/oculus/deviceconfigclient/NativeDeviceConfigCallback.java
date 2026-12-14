package com.oculus.deviceconfigclient;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class NativeDeviceConfigCallback extends DeviceConfigCallback {
    protected long mNativePtr;

    private native boolean nativeEnableAutoPrefetch(long j);

    private native void nativeOnFailure(long j, String str);

    private native void nativeOnPrefetched(long j, String[] strArr);

    private native void nativeOnSuccess(long j);

    public NativeDeviceConfigCallback(long j) {
        this.mNativePtr = j;
    }

    public void destroy() {
        this.mNativePtr = 0L;
    }

    @Override // com.oculus.deviceconfigclient.DeviceConfigCallback
    protected void onSuccess() {
        nativeOnSuccess(this.mNativePtr);
    }

    @Override // com.oculus.deviceconfigclient.DeviceConfigCallback
    protected void onFailure(String str) {
        nativeOnFailure(this.mNativePtr, str);
    }

    @Override // com.oculus.deviceconfigclient.DeviceConfigCallback
    protected boolean enableAutoPrefetch() {
        return nativeEnableAutoPrefetch(this.mNativePtr);
    }

    @Override // com.oculus.deviceconfigclient.DeviceConfigCallback
    protected void onPrefetched(String[] strArr) {
        nativeOnPrefetched(this.mNativePtr, strArr);
    }
}
