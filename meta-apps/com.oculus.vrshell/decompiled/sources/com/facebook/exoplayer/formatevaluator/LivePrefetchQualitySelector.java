package com.facebook.exoplayer.formatevaluator;

import com.facebook.exoplayer.formatevaluator.configuration.AbrContextAwareConfiguration;
import com.facebook.video.heroplayer.common.Util;
import com.google.android.exoplayer2.Format;
import com.google.android.exoplayer2.upstream.BandwidthMeter;

/* loaded from: classes.dex */
public class LivePrefetchQualitySelector {
    private static final String TAG = "LivePrefetchQualitySelector";

    public static Format selectQualityToPrefetch(Format[] formatArr, AbrContextAwareConfiguration abrContextAwareConfiguration, CachedSegmentManager cachedSegmentManager, BandwidthMeter bandwidthMeter, int i, String str, int i2, String str2) {
        Format format;
        int prefetchShortQueueBandwidthConfPct;
        float f;
        char c;
        int i3;
        int i4;
        Format format2;
        Format format3;
        long accumulatedBandwidth;
        float prefetchShortQueueBandwidthFraction;
        Util.logVerboseAbrDetails(TAG, "max prefetch width for video[%s]: %d", str, Integer.valueOf(i));
        int liveDefaultMaxWidth = abrContextAwareConfiguration.getLiveDefaultMaxWidth();
        Format format4 = null;
        if (getAccumulatedBandwidth(100000L, abrContextAwareConfiguration, bandwidthMeter, str2) == -1) {
            String prefetchFormatId = cachedSegmentManager.getPrefetchFormatId(str);
            int length = formatArr.length;
            int i5 = 0;
            while (true) {
                if (i5 >= length) {
                    format = format4;
                    break;
                }
                Format format5 = formatArr[i5];
                if (liveDefaultMaxWidth > 0) {
                    if (format5.width <= liveDefaultMaxWidth && (format4 == null || format4.bitrate < format5.bitrate)) {
                        Util.logVerboseAbrDetails(TAG, "selected prefetch format based on defaultMaxWidthAbr check=%s", format5.id);
                        format4 = format5;
                    }
                } else if (prefetchFormatId != null && format5.id.equals(prefetchFormatId)) {
                    format = format5;
                    break;
                }
                i5++;
            }
            if (format != null) {
                return format;
            }
            Format minBitrateFormat = EvaluatorUtil.getMinBitrateFormat(formatArr);
            Util.logVerboseAbrDetails(TAG, "selected prefetch lowest format=%s", minBitrateFormat.id);
            return minBitrateFormat;
        }
        if (i2 > abrContextAwareConfiguration.getPrefetchLongQueueSizeThreshold()) {
            prefetchShortQueueBandwidthConfPct = abrContextAwareConfiguration.getPrefetchLongQueueBandwidthConfPct();
        } else {
            prefetchShortQueueBandwidthConfPct = abrContextAwareConfiguration.getPrefetchShortQueueBandwidthConfPct();
        }
        int i6 = prefetchShortQueueBandwidthConfPct;
        int i7 = -1;
        if (i6 == -1) {
            if (i2 > abrContextAwareConfiguration.getPrefetchLongQueueSizeThreshold()) {
                prefetchShortQueueBandwidthFraction = abrContextAwareConfiguration.getPrefetchLongQueueBandwidthFraction();
            } else {
                prefetchShortQueueBandwidthFraction = abrContextAwareConfiguration.getPrefetchShortQueueBandwidthFraction();
            }
            f = prefetchShortQueueBandwidthFraction;
        } else {
            f = 1.0f;
        }
        int length2 = formatArr.length;
        long j = -1;
        Format format6 = null;
        int i8 = 0;
        while (i8 < length2) {
            Format format7 = formatArr[i8];
            if (i <= 0 || format7.bitrate <= i) {
                long prefetchDurationMultiplier = ((long) (format7.bitrate * abrContextAwareConfiguration.getPrefetchDurationMultiplier())) / 8;
                if (i6 != i7) {
                    i3 = length2;
                    i4 = i6;
                    accumulatedBandwidth = EvaluatorUtil.getBitrateEstimate$500e5e85(bandwidthMeter, abrContextAwareConfiguration, prefetchDurationMultiplier, i4, str2).confidenceBasedBitrateEstimate;
                    format2 = format7;
                    format3 = format6;
                } else {
                    i3 = length2;
                    i4 = i6;
                    format2 = format7;
                    format3 = format6;
                    accumulatedBandwidth = (long) (getAccumulatedBandwidth(prefetchDurationMultiplier, abrContextAwareConfiguration, bandwidthMeter, str2) * f);
                }
                if (format2.bitrate < accumulatedBandwidth && (format3 == null || format3.bitrate < format2.bitrate)) {
                    Util.logVerboseAbrDetails(TAG, "selected prefetch format based on bandwidth check=%s", format2.id);
                    format6 = format2;
                    j = accumulatedBandwidth;
                }
                i8++;
                length2 = i3;
                i6 = i4;
                i7 = -1;
            } else {
                i3 = length2;
                i4 = i6;
                format3 = format6;
            }
            format6 = format3;
            i8++;
            length2 = i3;
            i6 = i4;
            i7 = -1;
        }
        int i9 = i6;
        Format format8 = format6;
        if (format8 == null) {
            Format minBitrateFormat2 = EvaluatorUtil.getMinBitrateFormat(formatArr);
            c = 0;
            Util.logVerboseAbrDetails(TAG, "Prefetch: selected lowest format=%s", minBitrateFormat2.id);
            format8 = minBitrateFormat2;
        } else {
            c = 0;
        }
        String str3 = TAG;
        Object[] objArr = new Object[7];
        objArr[c] = Long.valueOf(j);
        objArr[1] = Float.valueOf(f);
        objArr[2] = Integer.valueOf(i9);
        objArr[3] = Integer.valueOf(i);
        objArr[4] = Integer.valueOf(i2);
        objArr[5] = format8.id;
        objArr[6] = Integer.valueOf(format8.bitrate);
        Util.logVerboseAbrDetails(str3, "Prefetch(bw): bw=%s, bwFraction=%s, bwConf=%d, maxBitrate=%s, queueSize=%s, candidateId=%s, candidateEstimate=%s", objArr);
        return format8;
    }

    private static long getAccumulatedBandwidth(long j, AbrContextAwareConfiguration abrContextAwareConfiguration, BandwidthMeter bandwidthMeter, String str) {
        Util.logVerboseAbrDetails(TAG, "Prefetch: accumulate bandwidth from transfer monitor", new Object[0]);
        long estimatedBitrate = bandwidthMeter.getBandwidthEstimate().getEstimatedBitrate(j, -1, str);
        if (estimatedBitrate != -1 || !abrContextAwareConfiguration.getAvoidUsingDefaultQualityForIdealWhenNoBWEstimate()) {
            return estimatedBitrate;
        }
        Util.logVerboseAbrDetails(TAG, "using default bitrate for live prefetch: %d", Integer.valueOf(abrContextAwareConfiguration.getMaxInitialBitrate()));
        return abrContextAwareConfiguration.getMaxInitialBitrate();
    }
}
