package com.facebook.soloader;

import X.C00170Hu;
import android.os.Trace;

/* loaded from: classes.dex */
public class Api18TraceUtils {
    public static final int MAX_SECTION_NAME_LENGTH = 127;

    public static void beginTraceSection(String str, String str2, String str3) {
        String A0B = C00170Hu.A0B(str, str2, str3);
        if (A0B.length() > 127 && str2 != null) {
            A0B = C00170Hu.A0B(str, str2.substring(0, (MAX_SECTION_NAME_LENGTH - str.length()) - str3.length()), str3);
        }
        Trace.beginSection(A0B);
    }

    public static void endSection() {
        Trace.endSection();
    }
}
