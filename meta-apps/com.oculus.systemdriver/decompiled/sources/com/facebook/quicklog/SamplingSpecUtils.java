package com.facebook.quicklog;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.quicklog.constants.SampleMethod;
import com.facebook.quicklog.constants.SampleSource;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class SamplingSpecUtils {
    public static final long DO_NOT_TRACE = packSampleSpec(Integer.MAX_VALUE, 3, 1);
    public static final long ALWAYS_ON = packSampleSpec(1, 7, 1);

    public static int unpackSampleRate(long samplingSpec) {
        return (int) samplingSpec;
    }

    @SampleMethod
    public static int unpackSampleMethod(long samplingSpec) {
        return (int) ((samplingSpec >> 32) & 255);
    }

    @SampleSource
    public static int unpackSampleSource(long samplingSpec) {
        return (int) ((samplingSpec >> 48) & 255);
    }

    public static long packSampleSpec(int sampleRate, @SampleSource int sampleSource, @SampleMethod int sampleMethod) {
        return (sampleRate & 4294967295L) | (sampleSource << 48) | (sampleMethod << 32);
    }

    public static boolean isMissingConfig(long samplingSpec) {
        return unpackSampleRate(samplingSpec) == -1;
    }

    private SamplingSpecUtils() {
    }
}
