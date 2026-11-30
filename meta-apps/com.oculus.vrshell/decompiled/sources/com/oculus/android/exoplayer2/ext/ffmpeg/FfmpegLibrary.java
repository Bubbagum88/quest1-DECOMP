package com.oculus.android.exoplayer2.ext.ffmpeg;

import com.oculus.android.exoplayer2.ExoPlayerLibraryInfo;
import com.oculus.android.exoplayer2.util.LibraryLoader;

/* loaded from: classes.dex */
public final class FfmpegLibrary {
    static final LibraryLoader LOADER;

    static native String ffmpegGetVersion();

    static native boolean ffmpegHasDecoder(String str);

    static {
        ExoPlayerLibraryInfo.registerModule("goog.exo.ffmpeg");
        LOADER = new LibraryLoader("avutil", "avresample", "avcodec", "ffmpeg");
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Removed duplicated region for block: B:50:0x00ab  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    static java.lang.String getCodecName(java.lang.String r1) {
        /*
            Method dump skipped, instructions count: 310
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.android.exoplayer2.ext.ffmpeg.FfmpegLibrary.getCodecName(java.lang.String):java.lang.String");
    }
}
