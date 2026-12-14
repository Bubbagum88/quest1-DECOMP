package com.facebook.soloader;

import android.annotation.TargetApi;
import android.os.Trace;
import javax.annotation.Nullable;

@DoNotOptimize
@TargetApi(18)
/* loaded from: classes.dex */
class Api18TraceUtils {
    private static final int MAX_SECTION_NAME_LENGTH = 127;

    Api18TraceUtils() {
    }

    public static void beginTraceSection(String prefix, @Nullable String middle, String suffix) {
        String sectionName = prefix + middle + suffix;
        if (sectionName.length() > MAX_SECTION_NAME_LENGTH && middle != null) {
            int remaining = (MAX_SECTION_NAME_LENGTH - prefix.length()) - suffix.length();
            sectionName = prefix + middle.substring(0, remaining) + suffix;
        }
        Trace.beginSection(sectionName);
    }

    public static void endSection() {
        Trace.endSection();
    }
}
