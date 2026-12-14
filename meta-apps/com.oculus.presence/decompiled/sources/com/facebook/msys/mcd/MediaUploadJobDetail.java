package com.facebook.msys.mcd;

import X.C0Sd;
import com.facebook.simplejni.NativeHolder;

/* loaded from: classes.dex */
public class MediaUploadJobDetail {
    public final NativeHolder mNativeHolder;

    public static native NativeHolder initNativeHolder(MediaUploadContentSource mediaUploadContentSource, MediaUploadConfig mediaUploadConfig, String str);

    private native boolean nativeEquals(Object obj);

    public native MediaUploadConfig getConfig();

    public native MediaUploadContentSource getContentSource();

    public native String getToken();

    public native int hashCode();

    public native String toString();

    public boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || !(obj instanceof MediaUploadJobDetail)) {
            return false;
        }
        return nativeEquals(obj);
    }

    static {
        C0Sd.A00();
    }

    public MediaUploadJobDetail(NativeHolder nativeHolder) {
        this.mNativeHolder = nativeHolder;
    }

    public MediaUploadJobDetail(MediaUploadContentSource mediaUploadContentSource, MediaUploadConfig mediaUploadConfig, String str) {
        if (mediaUploadContentSource != null && mediaUploadConfig != null && str != null) {
            this.mNativeHolder = initNativeHolder(mediaUploadContentSource, mediaUploadConfig, str);
            return;
        }
        throw null;
    }
}
