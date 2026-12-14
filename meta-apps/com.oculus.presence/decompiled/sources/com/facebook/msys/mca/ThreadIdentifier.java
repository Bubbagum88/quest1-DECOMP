package com.facebook.msys.mca;

import X.C0Sd;
import com.facebook.simplejni.NativeHolder;

/* loaded from: classes.dex */
public class ThreadIdentifier {
    public final NativeHolder mNativeHolder;

    public static native NativeHolder initNativeHolder(int i, String str);

    private native boolean nativeEquals(Object obj);

    public native int getType();

    public native String getValue();

    public native int hashCode();

    public native String toString();

    public boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || !(obj instanceof ThreadIdentifier)) {
            return false;
        }
        return nativeEquals(obj);
    }

    static {
        C0Sd.A00();
    }

    public ThreadIdentifier(int i, String str) {
        if (str == null) {
            throw null;
        }
        this.mNativeHolder = initNativeHolder(i, str);
    }

    public ThreadIdentifier(NativeHolder nativeHolder) {
        this.mNativeHolder = nativeHolder;
    }
}
