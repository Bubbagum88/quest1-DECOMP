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
public class LoggingOption {

    @DoNotStrip
    public final NativeHolder mNativeHolder;

    public LoggingOption(@Nullable Integer num, @Nullable TraceInfo traceInfo, @Nullable Number number, @Nullable String str) {
        this.mNativeHolder = initNativeHolder(null, traceInfo, null, null);
    }

    @DoNotStrip
    public static native NativeHolder initNativeHolder(@Nullable Integer num, @Nullable TraceInfo traceInfo, @Nullable Number number, @Nullable String str);

    @DoNotStrip
    private native boolean nativeEquals(Object obj);

    @DoNotStrip
    @Nullable
    public native Number getLocalDataId();

    @DoNotStrip
    @Nullable
    public native Integer getMessageSource();

    @DoNotStrip
    @Nullable
    public native String getNavigationChain();

    @DoNotStrip
    @Nullable
    public native TraceInfo getTraceInfo();

    public native int hashCode();

    public native String toString();

    public boolean equals(@Nullable Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || !(obj instanceof LoggingOption)) {
            return false;
        }
        return nativeEquals(obj);
    }

    static {
        C1Ql.A00();
    }

    @DoNotStrip
    public LoggingOption(NativeHolder nativeHolder) {
        this.mNativeHolder = nativeHolder;
    }
}
