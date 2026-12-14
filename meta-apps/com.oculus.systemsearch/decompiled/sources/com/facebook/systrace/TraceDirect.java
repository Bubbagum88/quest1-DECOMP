package com.facebook.systrace;

import android.annotation.SuppressLint;
import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;

@SuppressLint({"BadMethodUse-android.util.Log.v", "BadMethodUse-android.util.Log.d", "BadMethodUse-android.util.Log.i", "BadMethodUse-android.util.Log.w", "BadMethodUse-android.util.Log.e", "MissingNativeLoadLibrary", "MissingSoLoaderLibrary"})
@com.facebook.h.a.a
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
class TraceDirect {
    private static final String a = "TraceDirect";
    private static final boolean b = "true".equals(com.facebook.b.a.a.a.a("debug.fbsystrace.force_java"));
    private static final boolean c = "true".equals(com.facebook.b.a.a.a.a("debug.fbsystrace.trace_load"));
    private static volatile com.facebook.common.j.a d = com.facebook.common.j.a.UNSET;
    private static volatile int e = -1;

    TraceDirect() {
    }

    public static void a() {
        if (b()) {
            nativeEndSection();
        } else {
            i.a();
        }
    }

    public static void a(long j) {
        if (b()) {
            nativeSetEnabledTags(j);
        }
    }

    public static void a(String str) {
        if (b()) {
            nativeBeginSection(str);
        } else {
            i.a(str);
        }
    }

    public static void a(String str, String str2, char c2) {
        if (b()) {
            nativeTraceInstant(str, str2, c2);
        } else {
            i.a(str, str2, c2);
        }
    }

    public static void a(String str, String str2, int i) {
        if (b()) {
            nativeTraceMetadata(str, str2, i);
        } else {
            i.a(str, str2, i);
        }
    }

    @SuppressLint({"LogMethodNoExceptionInCatch", "StringFormatUse", "ThrowException"})
    private static boolean b() {
        if (d == com.facebook.common.j.a.UNSET) {
            if (b) {
                Log.i(a, "Forcing java implementation.");
                d = com.facebook.common.j.a.NO;
            } else {
                int a2 = com.facebook.soloader.a.a.b() ? com.facebook.soloader.a.a.a() : -1;
                if (a2 != e) {
                    e = a2;
                    Log.d(a, String.format("Attempting to load fbsystrace.so [%d|%d].", Integer.valueOf(e), Integer.valueOf(a2)), c ? new Exception() : null);
                    try {
                        com.facebook.soloader.a.a.a("fbsystrace");
                        nativeSetEnabledTags(e.a());
                        nativeBeginSection("fbsystrace.so loaded");
                        nativeEndSection();
                        d = com.facebook.common.j.a.YES;
                        Log.i(a, "fbsystrace.so loaded.");
                    } catch (UnsatisfiedLinkError unused) {
                        Log.w(a, "fbsystrace.so could not be loaded - switching to Java implementation.");
                    }
                }
            }
        }
        return d == com.facebook.common.j.a.YES;
    }

    private static native void nativeBeginSection(String str);

    private static native void nativeEndSection();

    private static native void nativeSetEnabledTags(long j);

    private static native void nativeTraceInstant(String str, String str2, char c2);

    private static native void nativeTraceMetadata(String str, String str2, int i);
}
