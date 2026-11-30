package com.oculus.android.exoplayer2.ext.opus;

import com.oculus.android.exoplayer2.ExoPlayerLibraryInfo;
import com.oculus.android.exoplayer2.util.LibraryLoader;

/* loaded from: classes.dex */
public final class OpusLibrary {
    public static final LibraryLoader LOADER;

    public static native String opusGetVersion();

    static {
        ExoPlayerLibraryInfo.registerModule("goog.exo.opus");
        LOADER = new LibraryLoader("opusLib", "opusJNI");
    }
}
