package com.facebook.exoplayer.formatevaluator;

import android.annotation.TargetApi;
import android.net.ConnectivityManager;
import android.net.NetworkCapabilities;
import android.os.Build;
import android.util.Pair;
import androidx.annotation.RequiresApi;
import com.facebook.annotations.DoNotOptimize;
import com.facebook.common.preconditions.Preconditions;
import com.facebook.exoplayer.bandwidthestimator.estimate.VideoBandwidthEstimate;
import com.facebook.exoplayer.bandwidthestimator.impl.MavericTransferMonitor;
import com.facebook.exoplayer.formatevaluator.configuration.AbrContextAwareConfiguration;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.common.MosScoreCalculation;
import com.facebook.video.heroplayer.common.Util;
import com.facebook.video.heroplayer.exocustom.SegmentInfo;
import com.google.android.exoplayer2.Format;
import com.google.android.exoplayer2.upstream.BandwidthMeter;
import java.util.HashMap;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class EvaluatorUtil {
    private static final String TAG = "EvaluatorUtil";

    static class BandwidthEstimateForFormat {
        public long confidenceBasedBitrateEstimate;
        public int confidencePctForBitrateEstimate;
        public long estimate;

        public BandwidthEstimateForFormat(long j, long j2, int i) {
            this.estimate = -1L;
            this.confidenceBasedBitrateEstimate = -1L;
            this.confidencePctForBitrateEstimate = -1;
            this.estimate = j;
            this.confidenceBasedBitrateEstimate = j2;
            this.confidencePctForBitrateEstimate = i;
        }

        public final long getEstimateForType() {
            long j = this.confidenceBasedBitrateEstimate;
            return j != -1 ? j : this.estimate;
        }
    }

    static BandwidthEstimateForFormat getBitrateEstimate$500e5e85(BandwidthMeter bandwidthMeter, AbrContextAwareConfiguration abrContextAwareConfiguration, long j, int i, String str) {
        BandwidthMeter.BandwidthEstimate bandwidthEstimate;
        if (bandwidthMeter instanceof MavericTransferMonitor) {
            bandwidthEstimate = (BandwidthMeter.BandwidthEstimate) Preconditions.checkNotNull(((MavericTransferMonitor) bandwidthMeter).getBandwidthEstimate(j));
        } else {
            bandwidthEstimate = (BandwidthMeter.BandwidthEstimate) Preconditions.checkNotNull(bandwidthMeter.getBandwidthEstimate());
        }
        if (i != -1 && !VideoBandwidthEstimate.isValidConfidencePct(i)) {
            i = 80;
        }
        updateWithAndroidAPIBandwidth(abrContextAwareConfiguration, bandwidthEstimate, bandwidthMeter);
        return getConfidenceAwareBWEstimateForFormat(bandwidthEstimate, j, i, str);
    }

    static BandwidthEstimateForFormat getBitrateEstimate(BandwidthMeter bandwidthMeter, AbrContextAwareConfiguration abrContextAwareConfiguration, Format format, double d, double d2, Map<String, SegmentInfo> map, int i, boolean z, boolean z2, boolean z3, String str) {
        BandwidthMeter.BandwidthEstimate bandwidthEstimate;
        long j = (long) d;
        double d3 = d2 > 0.0d ? d / d2 : d;
        if (bandwidthMeter instanceof MavericTransferMonitor) {
            MavericTransferMonitor.EstimateBytes bytesForEstimate = MavericTransferMonitor.getBytesForEstimate(d, d3, map, format);
            long j2 = bytesForEstimate.mBytesForBandwidthEstimation;
            long j3 = bytesForEstimate.mBytesForBitrateCalculation;
            MavericTransferMonitor mavericTransferMonitor = (MavericTransferMonitor) bandwidthMeter;
            bandwidthEstimate = (BandwidthMeter.BandwidthEstimate) Preconditions.checkNotNull(mavericTransferMonitor.getBandwidthEstimate(j2, bytesForEstimate.mBytesUsed, !z2));
            if (z3) {
                String str2 = format.id;
                if (z) {
                    mavericTransferMonitor.mFormatToBytes.clear();
                }
                if (str2 != null) {
                    mavericTransferMonitor.mFormatToBytes.put(str2, bytesForEstimate);
                }
            }
            j = j3;
        } else {
            bandwidthEstimate = (BandwidthMeter.BandwidthEstimate) Preconditions.checkNotNull(bandwidthMeter.getBandwidthEstimate());
        }
        int i2 = i;
        if (i2 != -1 && !VideoBandwidthEstimate.isValidConfidencePct(i)) {
            i2 = 80;
        }
        updateWithAndroidAPIBandwidth(abrContextAwareConfiguration, bandwidthEstimate, bandwidthMeter);
        return getConfidenceAwareBWEstimateForFormat(bandwidthEstimate, j, i2, str);
    }

    private static BandwidthEstimateForFormat getConfidenceAwareBWEstimateForFormat(BandwidthMeter.BandwidthEstimate bandwidthEstimate, long j, int i, String str) {
        return new BandwidthEstimateForFormat(bandwidthEstimate.getEstimatedBitrate(j, -1, str), bandwidthEstimate.getEstimatedBitrate(j, i, str), i);
    }

    static BandwidthEstimateForFormat getBitrateEstimate(BandwidthMeter bandwidthMeter, AbrContextAwareConfiguration abrContextAwareConfiguration, Format[] formatArr, Format format, Map<String, SegmentInfo> map, int i, String str) {
        return getBitrateEstimate$500e5e85(bandwidthMeter, abrContextAwareConfiguration, ((SegmentInfo) Preconditions.checkNotNull(map.get(format.id))).size, i, str);
    }

    static Format getFormatBasedOnBitrateWithBandwidthBoost(Format[] formatArr, Map<String, BandwidthEstimateForFormat> map, int i, Map<String, SegmentInfo> map2, AbrContextAwareConfiguration abrContextAwareConfiguration, int i2, boolean z, double d) {
        long j;
        int i3;
        float f;
        SegmentInfo segmentInfo;
        Format[] formatArr2 = formatArr;
        Map<String, SegmentInfo> map3 = map2;
        float softMinMosForAbrSelector = abrContextAwareConfiguration.getSoftMinMosForAbrSelector();
        float softMinMosBandwidthFractionForAbrSelector = abrContextAwareConfiguration.getSoftMinMosBandwidthFractionForAbrSelector();
        int minWatchableMos = abrContextAwareConfiguration.getMinWatchableMos();
        int length = formatArr2.length;
        float f2 = -1.0f;
        Format format = null;
        Format format2 = null;
        Format format3 = null;
        long j2 = -1;
        long j3 = -1;
        long j4 = -1;
        long j5 = -1;
        long j6 = -1;
        long j7 = -1;
        boolean z2 = false;
        Format format4 = null;
        int i4 = 0;
        while (i4 < length) {
            Format format5 = formatArr2[i4];
            int i5 = length;
            if (format5.mFbFormatExtension.fbIsDefaultFormat) {
                format2 = format5;
            }
            boolean enableSegmentBitrate = abrContextAwareConfiguration.getEnableSegmentBitrate();
            if (map3 == null || !enableSegmentBitrate || (segmentInfo = map3.get(format5.id)) == null) {
                j = format5.bitrate;
            } else {
                j = segmentInfo.bitrate;
            }
            Format format6 = format2;
            Format format7 = format3;
            long estimateForType = ((BandwidthEstimateForFormat) Preconditions.checkNotNull(map.get(format5.id))).getEstimateForType();
            boolean z3 = z2;
            if (format5.bitrate <= i) {
                float f3 = f2;
                double d2 = j;
                long j8 = j;
                double d3 = estimateForType;
                Double.isNaN(d3);
                double d4 = d3 * d;
                if (d2 <= d4) {
                    float mosForWidth = MosScoreCalculation.getMosForWidth(format5, i2);
                    if (format4 == null) {
                        format4 = format5;
                        j5 = estimateForType;
                        f3 = mosForWidth;
                        j4 = j8;
                    }
                    f = f3;
                    if (minWatchableMos <= 0 || mosForWidth <= minWatchableMos) {
                        i3 = minWatchableMos;
                    } else {
                        i3 = minWatchableMos;
                        format7 = format5;
                        j7 = estimateForType;
                        j6 = j8;
                    }
                } else {
                    i3 = minWatchableMos;
                    f = f3;
                }
                double d5 = softMinMosBandwidthFractionForAbrSelector;
                Double.isNaN(d5);
                if (d2 > d4 * d5 || ((format != null && format5.bitrate >= format.bitrate) || MosScoreCalculation.getMosForWidth(format5, i2) < softMinMosForAbrSelector)) {
                    format3 = format7;
                } else {
                    format = format5;
                    j3 = estimateForType;
                    format3 = format7;
                    j2 = j8;
                }
                f2 = f;
                z2 = true;
            } else {
                i3 = minWatchableMos;
                format3 = format7;
                z2 = z3;
            }
            i4++;
            formatArr2 = formatArr;
            map3 = map2;
            length = i5;
            format2 = format6;
            minWatchableMos = i3;
        }
        boolean z4 = z2;
        float f4 = f2;
        Format format8 = format2;
        Format format9 = format3;
        if (format4 == null) {
            return (z4 || !abrContextAwareConfiguration.getUseDefaultFormatForScreenWidthConstraints() || format8 == null) ? formatArr[formatArr.length - 1] : format8;
        }
        if (f4 < softMinMosForAbrSelector && format != null) {
            Util.logVerboseAbrDetails(TAG, "return format based on width, bitrate, and softMinMos check=%s formatbitrate: %d bwe: %d boost:%.20f maxBitrate: %d, viewport: %d, softMinMos: %f, softMinMosBandwidthFraction: %f", format.id, Long.valueOf(j2), Long.valueOf(j3), Double.valueOf(d), Integer.valueOf(i), Integer.valueOf(i2), Float.valueOf(softMinMosForAbrSelector), Float.valueOf(softMinMosBandwidthFractionForAbrSelector));
            return format;
        }
        if (z && format9 != null) {
            Util.logVerboseAbrDetails(TAG, "return minimum watchable format based on width and bitrate check=%s formatbitrate: %d bwe: %d boost:%.20f maxBitrate: %d viewport: %d", format9.id, Long.valueOf(j6), Long.valueOf(j7), Double.valueOf(d), Integer.valueOf(i), Integer.valueOf(i2));
            return format9;
        }
        Util.logVerboseAbrDetails(TAG, "return format based on width and bitrate check=%s formatbitrate: %d bwe: %d boost:%.20f maxBitrate: %d", format4.id, Long.valueOf(j4), Long.valueOf(j5), Double.valueOf(d), Integer.valueOf(i));
        return format4;
    }

    static Format getFormatBasedOnBitrate(Format[] formatArr, Map<String, BandwidthEstimateForFormat> map, int i, Map<String, SegmentInfo> map2, AbrContextAwareConfiguration abrContextAwareConfiguration, int i2, boolean z) {
        return getFormatBasedOnBitrateWithBandwidthBoost(formatArr, map, i, map2, abrContextAwareConfiguration, i2, z, 1.0d);
    }

    private static void updateWithAndroidAPIBandwidth(AbrContextAwareConfiguration abrContextAwareConfiguration, BandwidthMeter.BandwidthEstimate bandwidthEstimate, BandwidthMeter bandwidthMeter) {
        if (getAndroidAPIBandwidthKbps(abrContextAwareConfiguration) == -1 || !(bandwidthEstimate instanceof VideoBandwidthEstimate) || bandwidthMeter.getAvailableSamples() > abrContextAwareConfiguration.getAndroidBandwidthFallbackNumberOfSamples()) {
            return;
        }
        ((VideoBandwidthEstimate) bandwidthEstimate).bandwidthBps = r0 * 1000;
    }

    private static int getAndroidAPIBandwidthKbps(AbrContextAwareConfiguration abrContextAwareConfiguration) {
        if (!abrContextAwareConfiguration.enableAndroidAPIBitrate() || abrContextAwareConfiguration.getConnectivityManager() == null || Build.VERSION.SDK_INT < 23) {
            return -1;
        }
        return AndroidDownloadBandwidth.getDownloadBandwidthKbps(abrContextAwareConfiguration.getConnectivityManager());
    }

    static int getMaxBitrateAllowedOnCellularFromManifest(Format[] formatArr, String str, long j, long j2, boolean z, boolean z2, String str2, long j3) {
        boolean zIsIntentionalViewPlayerType = isIntentionalViewPlayerType(str, str2, j3);
        long j4 = zIsIntentionalViewPlayerType ? j2 : j;
        int iMax = 0;
        for (int length = formatArr.length - 1; length >= 0; length--) {
            if (!shouldAvoidOnCell$5cdc847(formatArr[length], j4, z, z2, zIsIntentionalViewPlayerType)) {
                iMax = Math.max(iMax, formatArr[length].bitrate);
            }
        }
        return iMax;
    }

    static int getMaxBitrateAllowedOnABRFromManifest(Format[] formatArr, boolean z) {
        int iMax = 0;
        for (int length = formatArr.length - 1; length >= 0; length--) {
            if (!shouldAvoidOnABR(formatArr[length], z)) {
                iMax = Math.max(iMax, formatArr[length].bitrate);
            }
        }
        return iMax;
    }

    public static Format getMaxFormat(Format[] formatArr) {
        if (formatArr == null) {
            return null;
        }
        Format format = formatArr[0];
        for (int i = 1; i < formatArr.length; i++) {
            if (formatArr[i].bitrate > format.bitrate) {
                format = formatArr[i];
            }
        }
        return format;
    }

    static boolean isIntentionalViewPlayerType(String str, String str2, long j) {
        boolean z = (str == null || "inline".equals(str)) ? false : true;
        if (z || str2 == null || j <= 0 || ABRDecisionCounter.getAbrDecisionDuration(str2) < j) {
            return z;
        }
        return true;
    }

    private static boolean shouldAvoidOnCell$5cdc847(Format format, long j, boolean z, boolean z2, boolean z3) {
        int i;
        if (z2 && format.mFbFormatExtension.fbMaxBandwidth > 0 && format.bitrate > format.mFbFormatExtension.fbMaxBandwidth) {
            i = format.mFbFormatExtension.fbMaxBandwidth;
        } else {
            i = format.bitrate;
        }
        if (j > 0 && i > j) {
            return true;
        }
        if (z) {
            if (z3 && format.mFbFormatExtension.fbAvoidOnCellularDataSaverForIntentionalView) {
                return true;
            }
            if (!z3 && format.mFbFormatExtension.fbAvoidOnCellularDataSaverForUnintentionalView) {
                return true;
            }
        }
        if (z3 && format.mFbFormatExtension.fbAvoidOnCellularForIntentionalView) {
            return true;
        }
        return !z3 && format.mFbFormatExtension.fbAvoidOnCellularForUnintentionalView;
    }

    private static boolean shouldAvoidOnABR(Format format, boolean z) {
        if (z && format.mFbFormatExtension.fbAvoidOnABRForIntentionalView) {
            return true;
        }
        return !z && format.mFbFormatExtension.fbAvoidOnABRForUnintentionalView;
    }

    protected static Format getMinBitrateFormat(Format[] formatArr) {
        if (formatArr == null || formatArr.length == 0) {
            return null;
        }
        Format format = formatArr[0];
        for (Format format2 : formatArr) {
            if (format2.bitrate < format.bitrate) {
                format = format2;
            }
        }
        return format;
    }

    public static Map<String, BandwidthEstimateForFormat> getBitrateEstimateMapWithConstantEstimate(Format[] formatArr, long j) {
        HashMap map = new HashMap(formatArr.length);
        for (Format format : formatArr) {
            map.put(format.id, new BandwidthEstimateForFormat(j, j, -1));
        }
        return map;
    }

    public static float minWatchablePlaybackMos(Pair<String, String> pair, int i, float f) {
        float uploadMosForViewportWidth = MosScoreCalculation.getUploadMosForViewportWidth(pair, i);
        if (uploadMosForViewportWidth < 0.0f) {
            return f;
        }
        if (uploadMosForViewportWidth < 60.0f) {
            return 43.0f;
        }
        return uploadMosForViewportWidth < 80.0f ? 33.0f : 25.0f;
    }

    public static boolean isAudioFormat(Format format) {
        return format.containerMimeType != null && format.containerMimeType.startsWith("audio");
    }

    public static boolean isVideoFormat(Format format) {
        return format.containerMimeType != null && format.containerMimeType.startsWith("video");
    }

    @RequiresApi(23)
    @TargetApi(23)
    @DoNotOptimize
    static class AndroidDownloadBandwidth {
        static int getDownloadBandwidthKbps(ConnectivityManager connectivityManager) {
            NetworkCapabilities networkCapabilities = connectivityManager.getNetworkCapabilities(connectivityManager.getActiveNetwork());
            if (networkCapabilities != null) {
                return networkCapabilities.getLinkDownstreamBandwidthKbps();
            }
            return -1;
        }
    }
}
