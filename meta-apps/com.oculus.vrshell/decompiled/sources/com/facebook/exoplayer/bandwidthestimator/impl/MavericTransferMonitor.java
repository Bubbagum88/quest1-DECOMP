package com.facebook.exoplayer.bandwidthestimator.impl;

import com.facebook.exoplayer.bandwidthestimator.estimate.MavericVideoBandwidthEstimate;
import com.facebook.exoplayer.bandwidthestimator.estimate.VideoBandwidthEstimate;
import com.facebook.exoplayer.formatevaluator.configuration.AbrContextAwareConfiguration;
import com.facebook.exoplayer.monitor.iface.FbTransferListener;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.maveric.MavericBandwidthEstimator;
import com.facebook.maveric.MavericBandwidthEstimatorFactory;
import com.facebook.video.heroplayer.common.Util;
import com.facebook.video.heroplayer.exocustom.SegmentInfo;
import com.facebook.video.heroplayer.tigon.common.TigonVideoServiceHelper;
import com.facebook.video.heroplayer.tracelogger.TraceLogger;
import com.google.android.exoplayer2.Format;
import com.google.android.exoplayer2.util.Clock;
import com.google.common.collect.ImmutableMap;
import java.util.Collection;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;
import java.util.SortedMap;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class MavericTransferMonitor extends FbTransferMonitor {
    private final HashMap<Long, VideoBandwidthEstimate> currentEstimates;
    public String latestBweSource;
    public final Map<String, EstimateBytes> mFormatToBytes;
    public MavericAbrSegmentInfo mMavericAbrSegmentInfo;
    protected MavericTransferListener mMavericTransferListener;

    public MavericTransferMonitor(TigonVideoServiceHelper tigonVideoServiceHelper, AbrContextAwareConfiguration abrContextAwareConfiguration, TraceLogger traceLogger) {
        super(Clock.DEFAULT, tigonVideoServiceHelper, abrContextAwareConfiguration, traceLogger);
        this.latestBweSource = "maveric";
        this.currentEstimates = new HashMap<>();
        this.mMavericAbrSegmentInfo = null;
        this.mFormatToBytes = new HashMap();
        this.mMavericTransferListener = new MavericTransferListener(Clock.DEFAULT, this, abrContextAwareConfiguration.getShouldCountFirstChunkOnly());
    }

    public MavericTransferMonitor(TigonVideoServiceHelper tigonVideoServiceHelper, AbrContextAwareConfiguration abrContextAwareConfiguration) {
        this(tigonVideoServiceHelper, abrContextAwareConfiguration, null);
    }

    public final FbTransferListener getMavericTransferListener() {
        return this.mMavericTransferListener;
    }

    public final void logSelectedBandwidthEstimate(long j) {
        if (MavericBandwidthEstimatorFactory.getInstance() != null && this.currentEstimates.containsKey(Long.valueOf(j))) {
            VideoBandwidthEstimate videoBandwidthEstimate = this.currentEstimates.get(Long.valueOf(j));
            videoBandwidthEstimate.getEstimatedThroughput(50, null);
            videoBandwidthEstimate.getEstimatedThroughput(75, null);
            String str = this.mMavericTransferListener.mVideoId;
            videoBandwidthEstimate.getEstimatedBitrate(j, 50, null);
            videoBandwidthEstimate.getEstimatedBitrate(j, 75, null);
        }
        this.currentEstimates.clear();
    }

    private VideoBandwidthEstimate getMavericBandwidthEstimate(long j, EstimateBytes.BytesUsed bytesUsed, HashMap<String, String> map, boolean z) {
        long estimatedBandwidth$6efc1a0a;
        long stdevEstimate$43c7a9d1;
        long j2;
        long j3;
        long j4;
        int i;
        double effectiveBytesBitrateFactor;
        double d;
        VideoBandwidthEstimate bandwidthEstimate = super.getBandwidthEstimate();
        MavericBandwidthEstimator mavericBandwidthEstimatorFactory = MavericBandwidthEstimatorFactory.getInstance();
        if (mavericBandwidthEstimatorFactory == null || j < 1) {
            this.latestBweSource = "ewma";
            return bandwidthEstimate;
        }
        if (!mavericBandwidthEstimatorFactory.isModelReady() || mavericBandwidthEstimatorFactory.isModelDisabled()) {
            this.latestBweSource = "ewma";
            return bandwidthEstimate;
        }
        if (map.isEmpty()) {
            long j5 = this.mMavericTransferListener.mPrevActualBandwidth;
            long j6 = this.mMavericTransferListener.mPrevTtlb;
            long j7 = this.mMavericTransferListener.mTransferRequestedTimeDiff;
            long j8 = this.mMavericTransferListener.mHttpTimeGap;
            boolean z2 = this.mMavericTransferListener.mIsPrefetch;
            long j9 = this.mMavericTransferListener.mOverlappingBytes;
            int i2 = this.mMavericTransferListener.mBufferedDurationMs;
            estimatedBandwidth$6efc1a0a = mavericBandwidthEstimatorFactory.getEstimatedBandwidth$6efc1a0a();
        } else {
            long j10 = this.mMavericTransferListener.mPrevActualBandwidth;
            long j11 = this.mMavericTransferListener.mPrevTtlb;
            long j12 = this.mMavericTransferListener.mTransferRequestedTimeDiff;
            long j13 = this.mMavericTransferListener.mHttpTimeGap;
            boolean z3 = this.mMavericTransferListener.mIsPrefetch;
            long j14 = this.mMavericTransferListener.mOverlappingBytes;
            int i3 = this.mMavericTransferListener.mBufferedDurationMs;
            estimatedBandwidth$6efc1a0a = map.get("estimatedBandwidth") != null ? Long.parseLong(map.get("estimatedBandwidth")) : -1L;
            MavericTransferListener mavericTransferListener = this.mMavericTransferListener;
            if (Util.StreamType.isVideo(mavericTransferListener.mStreamType)) {
                map.put("videoId", mavericTransferListener.mVideoId != null ? mavericTransferListener.mVideoId : "");
                map.put("prevTtfb", String.valueOf(mavericTransferListener.mPrevTtfb));
                map.put("prevStartTime", String.valueOf(mavericTransferListener.mPrevChunkStartTimeMs));
                map.put("prevEndTime", String.valueOf(mavericTransferListener.mPrevChunkEndTimeMs));
                map.put("chunkId", String.valueOf(mavericTransferListener.mChunkId));
                map.put("overlappingVideoChunks", String.valueOf(mavericTransferListener.mOverlappingVideoChunks));
                map.put("bufferDurationAtStart", String.valueOf(mavericTransferListener.mBufferedDurationMsAtDataSpecCreationTime));
                map.put("prevActualBitrate", String.valueOf(mavericTransferListener.mPrevActualBitrate));
                map.put("prevTransferBytes", String.valueOf(mavericTransferListener.mPrevBytesRequested));
            }
        }
        if (estimatedBandwidth$6efc1a0a == -1) {
            this.latestBweSource = "ewma";
            return bandwidthEstimate;
        }
        boolean zIsBitrateModel = mavericBandwidthEstimatorFactory.isBitrateModel();
        long meanBandwidthEstimate$2566aa9 = 0;
        if (zIsBitrateModel) {
            if (mavericBandwidthEstimatorFactory.isHighConfidenceModel()) {
                long meanBandwidthEstimate$2566aa92 = mavericBandwidthEstimatorFactory.getMeanBandwidthEstimate$2566aa9();
                int i4 = AnonymousClass1.$SwitchMap$com$facebook$exoplayer$bandwidthestimator$impl$MavericTransferMonitor$EstimateBytes$BytesUsed[bytesUsed.ordinal()];
                if (i4 != 1) {
                    if (i4 == 2) {
                        effectiveBytesBitrateFactor = mavericBandwidthEstimatorFactory.getAvgSegmentBytesBitrateFactor();
                        d = estimatedBandwidth$6efc1a0a;
                        Double.isNaN(d);
                    }
                    j3 = meanBandwidthEstimate$2566aa92;
                    j4 = estimatedBandwidth$6efc1a0a;
                    j2 = 0;
                    stdevEstimate$43c7a9d1 = 0;
                    i = 75;
                } else {
                    effectiveBytesBitrateFactor = mavericBandwidthEstimatorFactory.getEffectiveBytesBitrateFactor();
                    d = estimatedBandwidth$6efc1a0a;
                    Double.isNaN(d);
                }
                estimatedBandwidth$6efc1a0a = (long) (d * effectiveBytesBitrateFactor);
                j3 = meanBandwidthEstimate$2566aa92;
                j4 = estimatedBandwidth$6efc1a0a;
                j2 = 0;
                stdevEstimate$43c7a9d1 = 0;
                i = 75;
            } else {
                this.latestBweSource = "ewma";
                return bandwidthEstimate;
            }
        } else if (mavericBandwidthEstimatorFactory.isHighConfidenceModel()) {
            j2 = estimatedBandwidth$6efc1a0a;
            j3 = 0;
            j4 = 0;
            stdevEstimate$43c7a9d1 = 0;
            i = 75;
            meanBandwidthEstimate$2566aa9 = mavericBandwidthEstimatorFactory.getMeanBandwidthEstimate$2566aa9();
        } else {
            this.mAbrConfiguration.getMaxAlphaLowPassEMABwVol();
            bandwidthEstimate.getEstimatedBitrate(j, 50, null);
            bandwidthEstimate.getEstimatedBitrate(j, 75, null);
            stdevEstimate$43c7a9d1 = mavericBandwidthEstimatorFactory.getStdevEstimate$43c7a9d1();
            j2 = 0;
            j3 = 0;
            j4 = 0;
            i = 50;
            meanBandwidthEstimate$2566aa9 = estimatedBandwidth$6efc1a0a;
        }
        MavericVideoBandwidthEstimate mavericVideoBandwidthEstimate = new MavericVideoBandwidthEstimate(bandwidthEstimate.ttfbMs, bandwidthEstimate.ttfbWeight, bandwidthEstimate.ttfbStdDev, meanBandwidthEstimate$2566aa9, j2, j3, j4, bandwidthEstimate.bandwidthWeight, stdevEstimate$43c7a9d1, bandwidthEstimate.numSamples, i, zIsBitrateModel, j, this.mAbrConfiguration);
        mavericVideoBandwidthEstimate.bweModel = "maveric";
        this.latestBweSource = "maveric";
        if (map.isEmpty() && z) {
            this.currentEstimates.put(Long.valueOf(j), mavericVideoBandwidthEstimate);
        }
        return mavericVideoBandwidthEstimate;
    }

    public final VideoBandwidthEstimate getBandwidthEstimate(long j, EstimateBytes.BytesUsed bytesUsed, boolean z) {
        return getMavericBandwidthEstimate(j, bytesUsed, new HashMap<>(), z);
    }

    public final VideoBandwidthEstimate getBandwidthEstimate(long j) {
        return getMavericBandwidthEstimate(j, EstimateBytes.BytesUsed.EFFECTIVE, new HashMap<>(), false);
    }

    public final VideoBandwidthEstimate getBandwidthEstimateWithLogging(long j, HashMap<String, String> map) {
        return getMavericBandwidthEstimate(j, EstimateBytes.BytesUsed.HTTP_ACTUAL, map, false);
    }

    /* JADX WARN: Removed duplicated region for block: B:20:0x005d  */
    /* JADX WARN: Removed duplicated region for block: B:30:0x007f  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static com.facebook.exoplayer.bandwidthestimator.impl.MavericTransferMonitor.EstimateBytes getBytesForEstimate(double r22, double r24, java.util.Map<java.lang.String, com.facebook.video.heroplayer.exocustom.SegmentInfo> r26, com.google.android.exoplayer2.Format r27) {
        /*
            r0 = r26
            r1 = r27
            com.facebook.exoplayer.bandwidthestimator.impl.MavericTransferMonitor$EstimateBytes$BytesUsed r2 = com.facebook.exoplayer.bandwidthestimator.impl.MavericTransferMonitor.EstimateBytes.BytesUsed.EFFECTIVE
            r3 = -1
            r5 = 1
            if (r0 == 0) goto L5d
            java.lang.String r6 = r1.id
            java.lang.Object r6 = r0.get(r6)
            if (r6 == 0) goto L5d
            java.lang.String r6 = r1.id
            java.lang.Object r6 = r0.get(r6)
            com.facebook.video.heroplayer.exocustom.SegmentInfo r6 = (com.facebook.video.heroplayer.exocustom.SegmentInfo) r6
            long r7 = r6.size
            r9 = 0
            int r11 = (r7 > r9 ? 1 : (r7 == r9 ? 0 : -1))
            if (r11 <= 0) goto L29
            long r7 = r6.durationUs
            int r11 = (r7 > r9 ? 1 : (r7 == r9 ? 0 : -1))
            if (r11 > 0) goto L2f
        L29:
            long r6 = r6.bitrate
            int r8 = (r6 > r9 ? 1 : (r6 == r9 ? 0 : -1))
            if (r8 <= 0) goto L31
        L2f:
            r6 = 1
            goto L32
        L31:
            r6 = 0
        L32:
            if (r6 == 0) goto L5d
            java.lang.String r2 = r1.id
            java.lang.Object r0 = r0.get(r2)
            com.facebook.video.heroplayer.exocustom.SegmentInfo r0 = (com.facebook.video.heroplayer.exocustom.SegmentInfo) r0
            int r1 = r1.bitrate
            long r1 = (long) r1
            long r3 = r0.durationUs
            long r1 = r1 * r3
            r3 = 8000000(0x7a1200, double:3.952525E-317)
            long r3 = r1 / r3
            long r1 = r0.size
            long r6 = r0.size
            double r6 = (double) r6
            int r0 = (r1 > r3 ? 1 : (r1 == r3 ? 0 : -1))
            if (r0 == 0) goto L54
            com.facebook.exoplayer.bandwidthestimator.impl.MavericTransferMonitor$EstimateBytes$BytesUsed r0 = com.facebook.exoplayer.bandwidthestimator.impl.MavericTransferMonitor.EstimateBytes.BytesUsed.SEGMENT_ACTUAL
            goto L56
        L54:
            com.facebook.exoplayer.bandwidthestimator.impl.MavericTransferMonitor$EstimateBytes$BytesUsed r0 = com.facebook.exoplayer.bandwidthestimator.impl.MavericTransferMonitor.EstimateBytes.BytesUsed.SEGMENT_AVERAGE
        L56:
            r21 = r0
            r19 = r1
            r17 = r3
            goto L65
        L5d:
            r6 = r24
            r21 = r2
            r17 = r3
            r19 = r17
        L65:
            com.facebook.maveric.MavericBandwidthEstimator r0 = com.facebook.maveric.MavericBandwidthEstimatorFactory.getInstance()
            if (r0 == 0) goto L7f
            int[] r1 = com.facebook.exoplayer.bandwidthestimator.impl.MavericTransferMonitor.AnonymousClass1.$SwitchMap$com$facebook$maveric$MavericBandwidthEstimator$SegmentBytesOption
            int r0 = r0.getSegmentBytesOption$6381e34()
            int r0 = r0 - r5
            r0 = r1[r0]
            if (r0 == r5) goto L7c
            r1 = 2
            if (r0 == r1) goto L7a
            goto L7f
        L7a:
            r0 = r6
            goto L82
        L7c:
            r0 = r22
            goto L82
        L7f:
            r0 = r22
            r6 = r0
        L82:
            com.facebook.exoplayer.bandwidthestimator.impl.MavericTransferMonitor$EstimateBytes r2 = new com.facebook.exoplayer.bandwidthestimator.impl.MavericTransferMonitor$EstimateBytes
            long r9 = (long) r6
            long r11 = (long) r0
            r0 = r22
            long r13 = (long) r0
            r0 = r24
            long r0 = (long) r0
            r8 = r2
            r15 = r0
            r8.<init>(r9, r11, r13, r15, r17, r19, r21)
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.exoplayer.bandwidthestimator.impl.MavericTransferMonitor.getBytesForEstimate(double, double, java.util.Map, com.google.android.exoplayer2.Format):com.facebook.exoplayer.bandwidthestimator.impl.MavericTransferMonitor$EstimateBytes");
    }

    /* renamed from: com.facebook.exoplayer.bandwidthestimator.impl.MavericTransferMonitor$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$facebook$exoplayer$bandwidthestimator$impl$MavericTransferMonitor$EstimateBytes$BytesUsed;
        static final /* synthetic */ int[] $SwitchMap$com$facebook$maveric$MavericBandwidthEstimator$SegmentBytesOption = new int[MavericBandwidthEstimator.SegmentBytesOption.values$5ba3d4b3().length];

        static {
            try {
                $SwitchMap$com$facebook$maveric$MavericBandwidthEstimator$SegmentBytesOption[MavericBandwidthEstimator.SegmentBytesOption.USE_FOR_BWE$376c0a6d - 1] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$facebook$maveric$MavericBandwidthEstimator$SegmentBytesOption[MavericBandwidthEstimator.SegmentBytesOption.USE_FOR_BWE_AND_BITRATE$376c0a6d - 1] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            $SwitchMap$com$facebook$exoplayer$bandwidthestimator$impl$MavericTransferMonitor$EstimateBytes$BytesUsed = new int[EstimateBytes.BytesUsed.values().length];
            try {
                $SwitchMap$com$facebook$exoplayer$bandwidthestimator$impl$MavericTransferMonitor$EstimateBytes$BytesUsed[EstimateBytes.BytesUsed.EFFECTIVE.ordinal()] = 1;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$com$facebook$exoplayer$bandwidthestimator$impl$MavericTransferMonitor$EstimateBytes$BytesUsed[EstimateBytes.BytesUsed.SEGMENT_AVERAGE.ordinal()] = 2;
            } catch (NoSuchFieldError unused4) {
            }
        }
    }

    public final void updateMavericAbrSegmentInfo(Format format, int i, Format[] formatArr, Map<String, SegmentInfo> map) {
        this.mMavericAbrSegmentInfo = new MavericAbrSegmentInfo(format, i, formatArr, map, this.mMavericTransferListener.mVideoId);
    }

    public final ImmutableMap<String, EstimateBytes> getFormatToBytes() {
        Map<String, EstimateBytes> map = this.mFormatToBytes;
        if ((map instanceof ImmutableMap) && !(map instanceof SortedMap)) {
            return (ImmutableMap) map;
        }
        Set<Map.Entry<String, EstimateBytes>> setEntrySet = map.entrySet();
        boolean z = setEntrySet instanceof Collection;
        ImmutableMap.Builder builder = new ImmutableMap.Builder(z ? setEntrySet.size() : 4);
        if (z) {
            builder.ensureCapacity(builder.size + setEntrySet.size());
        }
        Iterator<T> it = setEntrySet.iterator();
        while (it.hasNext()) {
            Map.Entry entry = (Map.Entry) it.next();
            builder.put(entry.getKey(), entry.getValue());
        }
        return builder.build();
    }

    public static class MavericAbrSegmentInfo {
        public Map<String, SegmentInfo> mFormatToSegmentInfo;
        public Format[] mFormats;
        public int mLowestQuality;
        public Format mSelectedFormat;
        public String mVideoId;

        public MavericAbrSegmentInfo(Format format, int i, Format[] formatArr, Map<String, SegmentInfo> map, String str) {
            this.mSelectedFormat = format;
            this.mLowestQuality = i;
            this.mFormats = formatArr;
            this.mFormatToSegmentInfo = map;
            this.mVideoId = str;
        }
    }

    public static class EstimateBytes {
        public final long mAvgBytes;
        public final long mBytesForBandwidthEstimation;
        public final long mBytesForBitrateCalculation;
        public final BytesUsed mBytesUsed;
        public final long mOrigBytes;
        public final long mOrigBytesNoMultiplier;
        public final long mSegmentBytes;

        public enum BytesUsed {
            EFFECTIVE,
            SEGMENT_ACTUAL,
            SEGMENT_AVERAGE,
            HTTP_ACTUAL
        }

        public EstimateBytes(long j, long j2, long j3, long j4, long j5, long j6, BytesUsed bytesUsed) {
            this.mBytesForBandwidthEstimation = j;
            this.mBytesForBitrateCalculation = j2;
            this.mOrigBytes = j3;
            this.mOrigBytesNoMultiplier = j4;
            this.mAvgBytes = j5;
            this.mSegmentBytes = j6;
            this.mBytesUsed = bytesUsed;
        }
    }
}
