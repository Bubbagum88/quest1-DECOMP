package com.facebook.msys.mci;

import android.annotation.SuppressLint;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.simplejni.NativeHolder;
import java.util.Map;
import javax.annotation.Nullable;
import javax.annotation.concurrent.Immutable;
import kotlin.C1Ql;

@DoNotStrip
@SuppressLint({"MissingNativeLoadLibrary"})
@Immutable
/* loaded from: classes2.dex */
public class MediaSendConfig {

    @DoNotStrip
    public final NativeHolder mNativeHolder;

    @DoNotStrip
    public static native NativeHolder initNativeHolder(String str, boolean z, boolean z2, boolean z3, boolean z4, boolean z5, @Nullable Map<String, Object> map, @Nullable Map<String, Object> map2);

    @DoNotStrip
    private native boolean nativeEquals(Object obj);

    @DoNotStrip
    @Nullable
    public native Map<String, Object> getExtraLoggingData();

    @DoNotStrip
    public native boolean getIsPostingStory();

    @DoNotStrip
    public native boolean getIsSecure();

    @DoNotStrip
    public native String getJobId();

    @DoNotStrip
    @Nullable
    public native Map<String, Object> getOptionalConfig();

    @DoNotStrip
    public native boolean getSendByServer();

    @DoNotStrip
    public native boolean getShouldDedupe();

    @DoNotStrip
    public native boolean getShouldTranscode();

    public native int hashCode();

    public native String toString();

    public boolean equals(@Nullable Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || !(obj instanceof MediaSendConfig)) {
            return false;
        }
        return nativeEquals(obj);
    }

    static {
        C1Ql.A00();
    }

    @DoNotStrip
    public MediaSendConfig(NativeHolder nativeHolder) {
        this.mNativeHolder = nativeHolder;
    }
}
