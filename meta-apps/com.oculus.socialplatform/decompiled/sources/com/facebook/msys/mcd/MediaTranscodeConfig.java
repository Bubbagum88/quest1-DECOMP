package com.facebook.msys.mcd;

import android.annotation.SuppressLint;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.simplejni.NativeHolder;
import javax.annotation.Nullable;
import javax.annotation.concurrent.Immutable;
import kotlin.C1QT;

@DoNotStrip
@SuppressLint({"MissingNativeLoadLibrary"})
@Immutable
/* loaded from: classes2.dex */
public class MediaTranscodeConfig {

    @DoNotStrip
    public final NativeHolder mNativeHolder;

    @DoNotStrip
    public static native NativeHolder initNativeHolder(Integer num, @Nullable byte[] bArr, boolean z);

    @DoNotStrip
    private native boolean nativeEquals(Object obj);

    @DoNotStrip
    public native Integer getMaxVideoResolution();

    @DoNotStrip
    public native boolean getPreserveOriginalSize();

    @DoNotStrip
    @Nullable
    public native byte[] getVideoEdits();

    public native int hashCode();

    public native String toString();

    public boolean equals(@Nullable Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || !(obj instanceof MediaTranscodeConfig)) {
            return false;
        }
        return nativeEquals(obj);
    }

    static {
        C1QT.A00();
    }

    @DoNotStrip
    public MediaTranscodeConfig(NativeHolder nativeHolder) {
        this.mNativeHolder = nativeHolder;
    }
}
