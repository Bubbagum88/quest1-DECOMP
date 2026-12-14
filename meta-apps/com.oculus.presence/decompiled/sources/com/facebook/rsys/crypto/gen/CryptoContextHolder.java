package com.facebook.rsys.crypto.gen;

import X.C0L0;
import com.facebook.djinni.msys.infra.McfReference;
import com.facebook.simplejni.NativeHolder;

/* loaded from: classes.dex */
public class CryptoContextHolder {
    public static C0L0 CONVERTER = new C0L0() { // from class: X.0fP
    };
    public static long sMcfTypeId;
    public final NativeHolder mNativeHolder;

    public static native CryptoContextHolder createFromMcfType(McfReference mcfReference);

    public static native NativeHolder initNativeHolder(McfReference mcfReference);

    private native boolean nativeEquals(Object obj);

    public static native long nativeGetMcfTypeId();

    public native McfReference getContext();

    public native int hashCode();

    public native String toString();

    public static long getMcfTypeId() {
        long j = sMcfTypeId;
        if (j != 0) {
            return j;
        }
        long nativeGetMcfTypeId = nativeGetMcfTypeId();
        sMcfTypeId = nativeGetMcfTypeId;
        return nativeGetMcfTypeId;
    }

    public boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || !(obj instanceof CryptoContextHolder)) {
            return false;
        }
        return nativeEquals(obj);
    }

    public CryptoContextHolder(McfReference mcfReference) {
        if (mcfReference == null) {
            throw null;
        }
        this.mNativeHolder = initNativeHolder(mcfReference);
    }

    public CryptoContextHolder(NativeHolder nativeHolder) {
        this.mNativeHolder = nativeHolder;
    }
}
