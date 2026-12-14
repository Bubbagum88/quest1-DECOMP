package com.facebook.msys.mci;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.simplejni.NativeHolder;
import javax.annotation.Nullable;
import javax.annotation.concurrent.Immutable;
import kotlin.C1Ql;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
@Immutable
/* loaded from: classes2.dex */
public class RedactedString {

    @DoNotStrip
    public NativeHolder mNativeHolder;

    @DoNotStrip
    private native boolean equalsNative(Object obj);

    @DoNotStrip
    public static native NativeHolder initNativeHolder(String str);

    @DoNotStrip
    public static native NativeHolder initNativeHolder(String str, int i);

    @DoNotStrip
    public native String getOriginalString();

    @DoNotStrip
    public native int hashCode();

    @DoNotStrip
    public native int leakAllowance();

    @DoNotStrip
    public native String toString();

    public boolean equals(@Nullable Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj == null || !(obj instanceof RedactedString)) {
            return false;
        }
        return equalsNative(obj);
    }

    static {
        C1Ql.A00();
    }

    public RedactedString(String str) {
        this.mNativeHolder = initNativeHolder(str);
    }

    @DoNotStrip
    public RedactedString(NativeHolder nativeHolder) {
        this.mNativeHolder = nativeHolder;
    }
}
