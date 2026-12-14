package com.facebook.msys.mci;

import android.annotation.SuppressLint;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.simplejni.NativeHolder;
import javax.annotation.Nullable;
import javax.annotation.concurrent.Immutable;
import kotlin.C1Ql;

@DoNotStrip
@SuppressLint({"MissingNativeLoadLibrary"})
@Immutable
/* loaded from: classes2.dex */
public class NetworkMultiPartParam {

    @DoNotStrip
    public final NativeHolder mNativeHolder;

    @DoNotStrip
    public static native NativeHolder initNativeHolder(@Nullable String str, @Nullable String str2, byte[] bArr);

    @DoNotStrip
    private native boolean nativeEquals(Object obj);

    @DoNotStrip
    public native byte[] getData();

    @DoNotStrip
    @Nullable
    public native String getFileName();

    @DoNotStrip
    @Nullable
    public native String getMimeType();

    public native int hashCode();

    public native String toString();

    public boolean equals(@Nullable Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || !(obj instanceof NetworkMultiPartParam)) {
            return false;
        }
        return nativeEquals(obj);
    }

    static {
        C1Ql.A00();
    }

    @DoNotStrip
    public NetworkMultiPartParam(NativeHolder nativeHolder) {
        this.mNativeHolder = nativeHolder;
    }
}
