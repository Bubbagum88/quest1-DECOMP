package com.facebook.quicklog;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class JNIMethodsBridge {
    @DoNotStrip
    public static void markerPoint(int i, int i2, String str, @EventLevel int i3, long j, @Nullable QuickPerformanceLogger quickPerformanceLogger) {
        if (quickPerformanceLogger != null) {
            throw AnonymousClass001.A0O("withLevel");
        }
    }

    @DoNotStrip
    public static void markerPoint(int i, int i2, String str, String str2, @EventLevel int i3, long j, @Nullable QuickPerformanceLogger quickPerformanceLogger) {
        if (quickPerformanceLogger != null) {
            throw AnonymousClass001.A0O("withLevel");
        }
    }

    @DoNotStrip
    public static void markerPoint(int i, int i2, String str, String[] strArr, @EventLevel int i3, long j, boolean z, @Nullable QuickPerformanceLogger quickPerformanceLogger) {
        if (quickPerformanceLogger != null && strArr.length % 3 == 0) {
            throw AnonymousClass001.A0O("withLevel");
        }
    }
}
