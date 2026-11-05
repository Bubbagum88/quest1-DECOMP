package com.facebook.profilo.provider.stacktrace;

import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.soloader.SoLoader;
import java.util.concurrent.atomic.AtomicReference;

@DoNotStrip
/* loaded from: classes.dex */
public class ArtCompatibility {
    private static final AtomicReference<Boolean> sIsCompatible;

    @DoNotStrip
    private static native boolean nativeCheck(int i);

    static {
        SoLoader.loadLibrary("profilo_stacktrace");
        sIsCompatible = new AtomicReference<>(null);
    }
}
