package com.facebook.msys.mci;

import X.C0Sc;
import com.facebook.simplejni.NativeHolder;

/* loaded from: classes.dex */
public class NetworkMultiPartParam {
    public final NativeHolder mNativeHolder;

    public static native NativeHolder initNativeHolder(String str, String str2, byte[] bArr);

    private native boolean nativeEquals(Object obj);

    public native byte[] getData();

    public native String getFileName();

    public native String getMimeType();

    public native int hashCode();

    public native String toString();

    public boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || !(obj instanceof NetworkMultiPartParam)) {
            return false;
        }
        return nativeEquals(obj);
    }

    static {
        C0Sc.A00();
    }

    public NetworkMultiPartParam(NativeHolder nativeHolder) {
        this.mNativeHolder = nativeHolder;
    }

    public NetworkMultiPartParam(String str, String str2, byte[] bArr) {
        if (bArr != null) {
            this.mNativeHolder = initNativeHolder(str, str2, bArr);
            return;
        }
        throw null;
    }
}
