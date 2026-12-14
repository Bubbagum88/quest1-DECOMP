package com.oculus.websafety.utils;

import java.time.Duration;
import java.util.concurrent.TimeUnit;

/* loaded from: classes.dex */
public class TimeParsingUtils {
    public static long parseDurationToNanosOrDefault(String str, long j) {
        try {
            return Duration.parse("PT" + str).toNanos();
        } catch (Exception unused) {
            return TimeUnit.NANOSECONDS.convert(j, TimeUnit.SECONDS);
        }
    }
}
