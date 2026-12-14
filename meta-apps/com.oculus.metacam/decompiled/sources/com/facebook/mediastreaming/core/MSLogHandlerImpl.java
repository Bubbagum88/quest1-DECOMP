package com.facebook.mediastreaming.core;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.soloader.SoLoader;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public interface MSLogHandlerImpl {
    static native void logNative(int i, String str, String str2);

    static {
        SoLoader.loadLibrary("mediastreaming");
    }

    @DoNotStrip
    default MSLogHandlerImpl() {
    }
}
