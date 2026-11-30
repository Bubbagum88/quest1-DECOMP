package com.facebook.exoplayer.bandwidthestimator.estimate;

import com.facebook.exoplayer.formatevaluator.configuration.AbrContextAwareConfiguration;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.maveric.MavericBandwidthEstimatorFactory;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.android.exoplayer2.upstream.BandwidthMeter;
import java.util.HashMap;
import java.util.Map;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class VideoBandwidthEstimate implements BandwidthMeter.BandwidthEstimate {
    public static final Map<Integer, Float> PERCENTILE_ZSCORE_MAP = new HashMap<Integer, Float>() { // from class: com.facebook.exoplayer.bandwidthestimator.estimate.VideoBandwidthEstimate.1
        {
            put(50, Float.valueOf(0.0f));
            put(51, Float.valueOf(0.03f));
            put(52, Float.valueOf(0.06f));
            put(53, Float.valueOf(0.08f));
            put(54, Float.valueOf(0.1f));
            put(55, Float.valueOf(0.13f));
            put(56, Float.valueOf(0.16f));
            put(57, Float.valueOf(0.18f));
            put(58, Float.valueOf(0.2f));
            put(59, Float.valueOf(0.23f));
            put(60, Float.valueOf(0.26f));
            put(61, Float.valueOf(0.28f));
            put(62, Float.valueOf(0.31f));
            put(63, Float.valueOf(0.33f));
            put(64, Float.valueOf(0.36f));
            put(65, Float.valueOf(0.39f));
            put(66, Float.valueOf(0.42f));
            put(67, Float.valueOf(0.44f));
            put(68, Float.valueOf(0.47f));
            put(69, Float.valueOf(0.5f));
            put(70, Float.valueOf(0.53f));
            put(71, Float.valueOf(0.56f));
            put(72, Float.valueOf(0.59f));
            put(73, Float.valueOf(0.62f));
            put(74, Float.valueOf(0.65f));
            put(75, Float.valueOf(0.68f));
            put(76, Float.valueOf(0.71f));
            put(77, Float.valueOf(0.74f));
            put(78, Float.valueOf(0.78f));
            put(79, Float.valueOf(0.81f));
            put(80, Float.valueOf(0.85f));
            put(81, Float.valueOf(0.88f));
            put(82, Float.valueOf(0.92f));
            put(83, Float.valueOf(0.96f));
            put(84, Float.valueOf(1.0f));
            put(85, Float.valueOf(1.04f));
            put(86, Float.valueOf(1.08f));
            put(87, Float.valueOf(1.13f));
            put(88, Float.valueOf(1.18f));
            put(89, Float.valueOf(1.23f));
            put(90, Float.valueOf(1.28f));
            put(91, Float.valueOf(1.34f));
            put(92, Float.valueOf(1.41f));
            put(93, Float.valueOf(1.48f));
            put(94, Float.valueOf(1.56f));
            put(95, Float.valueOf(1.65f));
            put(96, Float.valueOf(1.76f));
            put(97, Float.valueOf(1.89f));
            put(98, Float.valueOf(2.06f));
            put(99, Float.valueOf(2.33f));
        }
    };
    public AbrContextAwareConfiguration abrConfig;
    public long bandwidthBps;
    public BandwidthMeter bandwidthMeter;
    public final long bandwidthStdDev;
    public final long bandwidthWeight;
    public String bweModel;
    public String debugString;
    public final int numSamples;
    public final long ttfbMs;
    public final long ttfbStdDev;
    public final long ttfbWeight;

    public static boolean isValidConfidencePct(int i) {
        return i > 0 && i < 100;
    }

    @DoNotStrip
    public VideoBandwidthEstimate(long j, long j2, long j3, long j4, long j5, long j6, int i, AbrContextAwareConfiguration abrContextAwareConfiguration) {
        this.bweModel = "ewma";
        this.abrConfig = null;
        this.bandwidthMeter = null;
        this.debugString = null;
        this.ttfbMs = j;
        this.ttfbWeight = j2;
        this.ttfbStdDev = j3;
        this.bandwidthBps = j4;
        this.bandwidthWeight = j5;
        this.bandwidthStdDev = j6;
        this.numSamples = i;
        this.abrConfig = abrContextAwareConfiguration;
        this.bandwidthMeter = null;
        this.debugString = null;
    }

    public VideoBandwidthEstimate() {
        this.bweModel = "ewma";
        this.abrConfig = null;
        this.bandwidthMeter = null;
        this.debugString = null;
        this.ttfbMs = -1L;
        this.ttfbWeight = -1L;
        this.ttfbStdDev = -1L;
        this.bandwidthBps = -1L;
        this.bandwidthWeight = -1L;
        this.bandwidthStdDev = -1L;
        this.numSamples = -1;
        this.abrConfig = null;
        this.bandwidthMeter = null;
    }

    public final long getEstimatedRequestTTFBMs$4f70806c(int i) {
        AbrContextAwareConfiguration abrContextAwareConfiguration = this.abrConfig;
        if (abrContextAwareConfiguration != null && this.bandwidthMeter != null && abrContextAwareConfiguration.getShouldUseServerSideGoodput() && this.abrConfig.getTtfbMsecWithServerSideGoodput() >= 0) {
            return this.abrConfig.getTtfbMsecWithServerSideGoodput();
        }
        AbrContextAwareConfiguration abrContextAwareConfiguration2 = this.abrConfig;
        float maxTTFBMultiplier = (abrContextAwareConfiguration2 == null || abrContextAwareConfiguration2.getMaxTTFBMultiplier() <= 0.0f) ? 3.0f : this.abrConfig.getMaxTTFBMultiplier();
        AbrContextAwareConfiguration abrContextAwareConfiguration3 = this.abrConfig;
        float minTTFBMultiplier = (abrContextAwareConfiguration3 == null || abrContextAwareConfiguration3.getMinTTFBMultiplier() <= 0.0f) ? 0.5f : this.abrConfig.getMinTTFBMultiplier();
        AbrContextAwareConfiguration abrContextAwareConfiguration4 = this.abrConfig;
        float tTFBWeightLimitForBWEDampening = (abrContextAwareConfiguration4 == null || abrContextAwareConfiguration4.getTTFBWeightLimitForBWEDampening() <= 0.0f) ? 300.0f : this.abrConfig.getTTFBWeightLimitForBWEDampening();
        long j = this.ttfbMs;
        int i2 = 1;
        if (!isValidConfidencePct(i) || j <= 0) {
            return j;
        }
        if (i < 50) {
            i2 = -1;
            i = 100 - i;
        }
        float fFloatValue = i2 * PERCENTILE_ZSCORE_MAP.get(Integer.valueOf(i)).floatValue() * this.ttfbStdDev;
        float f = j;
        float f2 = (fFloatValue / f) + 1.0f;
        long j2 = this.ttfbWeight;
        return (long) (f * Math.max(Math.min(f2 + (j2 > 0 ? Math.max(1.0f - (j2 / tTFBWeightLimitForBWEDampening), 0.0f) : 0.0f), maxTTFBMultiplier), minTTFBMultiplier));
    }

    @Override // com.google.android.exoplayer2.upstream.BandwidthMeter.BandwidthEstimate
    public long getEstimatedThroughput(int i, String str) {
        AbrContextAwareConfiguration abrContextAwareConfiguration = this.abrConfig;
        float minBandwidthMultiplier = (abrContextAwareConfiguration == null || abrContextAwareConfiguration.getMinBandwidthMultiplier() <= 0.0f) ? 0.3f : this.abrConfig.getMinBandwidthMultiplier();
        AbrContextAwareConfiguration abrContextAwareConfiguration2 = this.abrConfig;
        float maxBandwidthMultiplier = (abrContextAwareConfiguration2 == null || abrContextAwareConfiguration2.getMaxBandwidthMultiplier() <= 0.0f) ? 2.0f : this.abrConfig.getMaxBandwidthMultiplier();
        AbrContextAwareConfiguration abrContextAwareConfiguration3 = this.abrConfig;
        float bWWeightLimitForBWEDampening = (abrContextAwareConfiguration3 == null || abrContextAwareConfiguration3.getBWWeightLimitForBWEDampening() <= 0.0f) ? 800.0f : this.abrConfig.getBWWeightLimitForBWEDampening();
        long j = this.bandwidthBps;
        int i2 = 1;
        if (!isValidConfidencePct(i) || j <= 0) {
            return j;
        }
        if (i < 50) {
            i2 = -1;
            i = 100 - i;
        }
        float fFloatValue = i2 * PERCENTILE_ZSCORE_MAP.get(Integer.valueOf(i)).floatValue() * this.bandwidthStdDev;
        float f = j;
        float f2 = 1.0f - (fFloatValue / f);
        long j2 = this.bandwidthWeight;
        return (long) (f * Math.min(Math.max(f2 - (j2 > 0 ? Math.max(1.0f - (j2 / bWWeightLimitForBWEDampening), 0.0f) : 0.0f), minBandwidthMultiplier), maxBandwidthMultiplier));
    }

    public String toString() {
        StringBuilder sb = new StringBuilder();
        sb.append("ttfb=" + this.ttfbMs);
        sb.append(", bw=" + (this.bandwidthBps / 1000));
        sb.append(", ttfb_s=" + this.ttfbStdDev);
        sb.append(", bw_s=" + (this.bandwidthStdDev / 1000));
        sb.append(", s=" + this.numSamples);
        if (MavericBandwidthEstimatorFactory.getInstance() != null) {
            sb.append(", model=" + this.bweModel);
            sb.append(", bw_c50=" + getEstimatedThroughput(50, null));
            sb.append(", bw_c25=" + getEstimatedThroughput(25, null));
            sb.append(", bw_c75=" + getEstimatedThroughput(75, null));
        }
        return sb.toString();
    }

    /* JADX WARN: Removed duplicated region for block: B:9:0x002f  */
    @Override // com.google.android.exoplayer2.upstream.BandwidthMeter.BandwidthEstimate
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public long getEstimatedBitrate(long r11, int r13, java.lang.String r14) {
        /*
            r10 = this;
            r0 = -1
            r2 = 0
            int r4 = (r11 > r2 ? 1 : (r11 == r2 ? 0 : -1))
            if (r4 < 0) goto L2f
            long r4 = r10.getEstimatedThroughput(r13, r14)
            long r13 = r10.getEstimatedRequestTTFBMs$4f70806c(r13)
            int r6 = (r4 > r2 ? 1 : (r4 == r2 ? 0 : -1))
            if (r6 <= 0) goto L2f
            int r6 = (r13 > r2 ? 1 : (r13 == r2 ? 0 : -1))
            if (r6 < 0) goto L2f
            r6 = 4665518107723300864(0x40bf400000000000, double:8000.0)
            double r8 = (double) r11
            java.lang.Double.isNaN(r8)
            double r8 = r8 * r6
            double r4 = (double) r4
            java.lang.Double.isNaN(r4)
            double r8 = r8 / r4
            double r13 = (double) r13
            java.lang.Double.isNaN(r13)
            double r8 = r8 + r13
            long r13 = (long) r8
            goto L30
        L2f:
            r13 = r0
        L30:
            int r4 = (r13 > r2 ? 1 : (r13 == r2 ? 0 : -1))
            if (r4 <= 0) goto L3e
            int r4 = (r11 > r2 ? 1 : (r11 == r2 ? 0 : -1))
            if (r4 <= 0) goto L3e
            r0 = 8000(0x1f40, double:3.9525E-320)
            long r11 = r11 * r0
            long r11 = r11 / r13
            return r11
        L3e:
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.exoplayer.bandwidthestimator.estimate.VideoBandwidthEstimate.getEstimatedBitrate(long, int, java.lang.String):long");
    }
}
