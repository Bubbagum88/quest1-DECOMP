package com.facebook.msys.mcd;

import X.C0Sd;
import com.facebook.simplejni.NativeHolder;

/* loaded from: classes.dex */
public class MediaUploadContentSource {
    public final NativeHolder mNativeHolder;

    public static native NativeHolder initNativeHolder(byte[] bArr, String str, String str2);

    private native boolean nativeEquals(Object obj);

    public native String getDiskCacheKey();

    public native String getFilePath();

    public native byte[] getUploadData();

    public native int hashCode();

    public native String toString();

    public boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || !(obj instanceof MediaUploadContentSource)) {
            return false;
        }
        return nativeEquals(obj);
    }

    static {
        C0Sd.A00();
    }

    public MediaUploadContentSource(NativeHolder nativeHolder) {
        this.mNativeHolder = nativeHolder;
    }

    public MediaUploadContentSource(byte[] bArr, String str, String str2) {
        this.mNativeHolder = initNativeHolder(bArr, str, str2);
    }
}
