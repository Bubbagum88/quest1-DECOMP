package com.facebook.msys.mcd;

import X.C0Sd;
import com.facebook.simplejni.NativeHolder;

/* loaded from: classes.dex */
public class MediaTranscodeConfig {
    public final NativeHolder mNativeHolder;

    public static native NativeHolder initNativeHolder(Integer num, byte[] bArr, boolean z);

    private native boolean nativeEquals(Object obj);

    public native Integer getMaxVideoResolution();

    public native boolean getPreserveOriginalSize();

    public native byte[] getVideoEdits();

    public native int hashCode();

    public native String toString();

    public boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || !(obj instanceof MediaTranscodeConfig)) {
            return false;
        }
        return nativeEquals(obj);
    }

    static {
        C0Sd.A00();
    }

    public MediaTranscodeConfig(NativeHolder nativeHolder) {
        this.mNativeHolder = nativeHolder;
    }

    public MediaTranscodeConfig(Integer num, byte[] bArr, boolean z) {
        if (num != null) {
            this.mNativeHolder = initNativeHolder(num, bArr, z);
            return;
        }
        throw null;
    }
}
