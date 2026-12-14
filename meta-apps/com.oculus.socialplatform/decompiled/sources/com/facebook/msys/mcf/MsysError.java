package com.facebook.msys.mcf;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.simplejni.NativeHolder;
import java.util.Map;
import javax.annotation.Nullable;
import kotlin.C1Ql;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MsysError extends Throwable {

    @DoNotStrip
    public final NativeHolder mNativeHolder;

    @DoNotStrip
    public static native String getDescriptionKey();

    @DoNotStrip
    public static native String getLocalizedDescriptionKey();

    @DoNotStrip
    public static native String getLocalizedFailureReasonKey();

    @DoNotStrip
    public static native String getUnderlyingErrorKey();

    @DoNotStrip
    public static native NativeHolder initNativeHolder(String str, int i, @Nullable Map map);

    @DoNotStrip
    private native boolean nativeEquals(MsysError msysError);

    @Override // java.lang.Throwable
    @DoNotStrip
    @Nullable
    public native Throwable getCause();

    @DoNotStrip
    public native int getCode();

    @DoNotStrip
    public native String getDomain();

    @DoNotStrip
    @Nullable
    public native String getFailureReason();

    @Override // java.lang.Throwable
    @DoNotStrip
    @Nullable
    public native String getLocalizedMessage();

    @Override // java.lang.Throwable
    @DoNotStrip
    @Nullable
    public native String getMessage();

    @DoNotStrip
    public native Map getUserInfo();

    @DoNotStrip
    public native int hashCode();

    @Override // java.lang.Throwable
    @DoNotStrip
    @Nullable
    public native String toString();

    public boolean equals(@Nullable Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || !(obj instanceof MsysError)) {
            return false;
        }
        return nativeEquals((MsysError) obj);
    }

    static {
        C1Ql.A00();
    }

    @DoNotStrip
    public MsysError(NativeHolder nativeHolder) {
        this.mNativeHolder = nativeHolder;
    }
}
