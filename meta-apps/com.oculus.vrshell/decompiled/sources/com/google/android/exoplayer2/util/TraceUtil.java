package com.google.android.exoplayer2.util;

import android.os.Trace;
import com.google.android.exoplayer2.ExoPlayerLibraryInfo;

/* loaded from: classes.dex */
public final class TraceUtil {
    public static void beginSection(String str) {
        if (!ExoPlayerLibraryInfo.TRACE_ENABLED || Util.SDK_INT < 18) {
            return;
        }
        Trace.beginSection(str);
    }

    public static void endSection() {
        if (!ExoPlayerLibraryInfo.TRACE_ENABLED || Util.SDK_INT < 18) {
            return;
        }
        Trace.endSection();
    }
}
