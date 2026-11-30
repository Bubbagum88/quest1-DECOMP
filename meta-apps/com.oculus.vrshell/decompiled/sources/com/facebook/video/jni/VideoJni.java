package com.facebook.video.jni;

import com.facebook.exoplayer.bandwidthestimator.estimate.VideoBandwidthEstimate;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.soloader.SoLoader;
import com.facebook.soloader.nativeloader.NativeLoader;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class VideoJni {
    public native void weightedMeanBandwidthEstimatorEnqueueSample(long j, long j2, long j3, long j4);

    public native VideoBandwidthEstimate weightedMeanBandwidthEstimatorGetBandwidthEstimate(long j);

    public native long weightedMeanBandwidthEstimatorInit();

    public native void weightedMeanBandwidthEstimatorSetParams(long j, boolean z, double d, long j2, long j3, long j4, double d2, double d3, long j5);

    public VideoJni() {
        if (SoLoader.isEnabled) {
            Boolean boolLoadLibraryOnNonAndroid = SoLoader.loadLibraryOnNonAndroid("VideoJni");
            if (boolLoadLibraryOnNonAndroid != null) {
                boolLoadLibraryOnNonAndroid.booleanValue();
                return;
            }
            if (SoLoader.isEnabled) {
                if ((SoLoader.sAppType == 2 || SoLoader.sAppType == 3) && SoLoader.sSystemLoadLibraryWrapper != null) {
                    return;
                }
                SoLoader.loadLibraryBySoName(System.mapLibraryName("VideoJni"), "VideoJni", null, 0, null);
                return;
            }
            NativeLoader.loadLibrary("VideoJni", 0);
            return;
        }
        NativeLoader.loadLibrary("VideoJni", 0);
    }
}
