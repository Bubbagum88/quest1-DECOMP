package com.facebook.maveric;

/* compiled from: MavericBandwidthEstimator.kt */
/* loaded from: classes.dex */
public interface MavericBandwidthEstimator {
    public static final Companion Companion = Companion.$$INSTANCE;

    String genLoggingString$4cdea55a();

    long getAvgCachedBandwidthEstimate();

    double getAvgSegmentBytesBitrateFactor();

    CachedBwSample getCachedBandwidthEstimate$2a444468();

    double getEffectiveBytesBitrateFactor();

    long getEstimatedBandwidth$6efc1a0a();

    long getMeanBandwidthEstimate$2566aa9();

    String getModelStatus();

    int getSegmentBytesOption$6381e34();

    long getStdevEstimate$43c7a9d1();

    boolean isBitrateModel();

    boolean isHighConfidenceModel();

    boolean isModelDisabled();

    boolean isModelReady();

    /* compiled from: MavericBandwidthEstimator.kt */
    public static final class Companion {
        static final /* synthetic */ Companion $$INSTANCE = new Companion();
        public static final CachedBwSample DEFAULT_BW_SAMPLE = new CachedBwSample(null, -1, -1, -1, -1, -1, -1, -1, -1);

        private Companion() {
        }
    }

    /* JADX WARN: $VALUES field not found */
    /* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
    /* compiled from: MavericBandwidthEstimator.kt */
    public static final class SegmentBytesOption {
        private static final /* synthetic */ int[] $VALUES$2d7b3fce = $values$5ba3d4b3();
        public static final int DONT_USE$376c0a6d = 1;
        public static final int USE_FOR_BWE$376c0a6d = 2;
        public static final int USE_FOR_BWE_AND_BITRATE$376c0a6d = 3;

        private static final /* synthetic */ int[] $values$5ba3d4b3() {
            return new int[]{DONT_USE$376c0a6d, USE_FOR_BWE$376c0a6d, USE_FOR_BWE_AND_BITRATE$376c0a6d};
        }

        public static int[] values$5ba3d4b3() {
            return (int[]) $VALUES$2d7b3fce.clone();
        }

        private SegmentBytesOption(String str, int i) {
        }
    }
}
