package com.facebook.maveric;

/* compiled from: MavericBandwidthEstimatorFactory.kt */
/* loaded from: classes.dex */
public final class MavericBandwidthEstimatorFactory {
    public static final MavericBandwidthEstimatorFactory INSTANCE = new MavericBandwidthEstimatorFactory();
    private static MavericBandwidthEstimator singleton;

    private MavericBandwidthEstimatorFactory() {
    }

    public static final synchronized MavericBandwidthEstimator getInstance() {
        return singleton;
    }
}
