package com.google.android.exoplayer2.ext.opus;

import com.facebook.proguard.annotations.DoNotStrip;
import com.google.android.exoplayer2.ExoPlayerLibraryInfo;
import com.google.android.exoplayer2.util.LibraryLoader;

@DoNotStrip
/* loaded from: classes.dex */
public final class OpusLibrary {
    static final LibraryLoader LOADER;
    public static final LibraryLoader VR_LOADER;

    @DoNotStrip
    public static native String opusGetVersion();

    @DoNotStrip
    public static native boolean opusIsSecureDecodeSupported();

    static {
        ExoPlayerLibraryInfo.registerModule("goog.exo.opus");
        LOADER = new LibraryLoader("opusJNIExo2");
        VR_LOADER = new LibraryLoader("vropusJNI");
    }

    private OpusLibrary() {
    }
}
