package com.google.android.exoplayer2.source.dash.manifest;

import android.net.Uri;
import android.util.Pair;
import com.google.android.exoplayer2.util.Util;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;

/* loaded from: classes.dex */
public class DashManifest {
    public final long availabilityEndTime;
    public final long availabilityStartTimeMs;
    public final long currentServerTimeMs;
    public final long durationMs;
    public final boolean dynamic;
    public final boolean fbIsLiveTemplated;
    public final boolean fbIsMixedCodecManifest;
    public final boolean fbIsTemplated;
    public final String fbManifestExperiment;
    public final String fbManifestIdentifier;
    public final String fbManifestPathAndParams;
    public final String fbManifestTimestamp;
    public final String fbTagsetUsed;
    public final String fbValidationErrors;
    public final long firstAvTimeMs;
    public final boolean isFBMS;
    public final boolean isFbPredictiveDASH;
    public final long lastVideoFrameTimeMs;
    public final String loapStreamId;
    public final int loapStreamType;
    public final Uri location;
    public final long minBufferTimeMs;
    public final long minUpdatePeriodMs;
    private final List<Period> periods;
    public final long publishFrameTimeMs;
    public final long publishTimeMs;
    public final long suggestedPresentationDelayMs;
    public final long timeShiftBufferDepthMs;
    public final boolean usingASRCaptions;
    public final UtcTimingElement utcTiming;

    public DashManifest(long j, long j2, long j3, boolean z, long j4, long j5, long j6, long j7, UtcTimingElement utcTimingElement, Uri uri, List<Period> list, long j8, long j9, long j10, long j11, long j12, boolean z2, boolean z3, boolean z4, String str, int i, boolean z5, boolean z6, String str2, String str3, String str4, String str5, String str6, String str7, boolean z7) {
        this.availabilityStartTimeMs = j;
        this.durationMs = j2;
        this.minBufferTimeMs = j3;
        this.dynamic = z;
        this.minUpdatePeriodMs = j4;
        this.timeShiftBufferDepthMs = j5;
        this.suggestedPresentationDelayMs = j6;
        this.publishTimeMs = j7;
        this.utcTiming = utcTimingElement;
        this.location = uri;
        this.periods = list == null ? Collections.emptyList() : list;
        this.availabilityEndTime = j8;
        this.firstAvTimeMs = j9;
        this.currentServerTimeMs = j10;
        this.lastVideoFrameTimeMs = j11;
        this.publishFrameTimeMs = j12;
        this.fbIsTemplated = z2;
        this.fbIsLiveTemplated = z3;
        this.isFbPredictiveDASH = z4;
        this.isFBMS = z5;
        this.usingASRCaptions = z6;
        this.loapStreamId = str;
        this.loapStreamType = i;
        this.fbManifestIdentifier = str2;
        this.fbTagsetUsed = str3;
        this.fbManifestExperiment = str4;
        this.fbManifestTimestamp = str5;
        this.fbManifestPathAndParams = str6;
        this.fbValidationErrors = str7;
        this.fbIsMixedCodecManifest = z7;
    }

    public DashManifest(long j, long j2, long j3, boolean z, long j4, long j5, long j6, long j7, UtcTimingElement utcTimingElement, Uri uri, List<Period> list, long j8, long j9, long j10, long j11, long j12, boolean z2, boolean z3, boolean z4, String str, int i, boolean z5, boolean z6, String str2, String str3, String str4, String str5, String str6, String str7) {
        this(j, j2, j3, z, j4, j5, j6, j7, utcTimingElement, uri, list, -9223372036854775807L, -9223372036854775807L, -9223372036854775807L, -9223372036854775807L, -9223372036854775807L, false, false, false, str, 0, false, false, str2, str3, str4, str5, str6, str7, false);
    }

    public final int getPeriodCount() {
        return this.periods.size();
    }

    public final Period getPeriod(int i) {
        return this.periods.get(i);
    }

    private long getPeriodDurationMs(int i) {
        long j;
        long j2;
        if (i == this.periods.size() - 1) {
            j = this.durationMs;
            if (j == -9223372036854775807L) {
                return -9223372036854775807L;
            }
            j2 = this.periods.get(i).startMs;
        } else {
            j = this.periods.get(i + 1).startMs;
            j2 = this.periods.get(i).startMs;
        }
        return j - j2;
    }

    public final long getPeriodDurationUs(int i) {
        return Util.msToUs(getPeriodDurationMs(i));
    }

    public final DashManifest copyWithBitratesAndMaxBandwidth(HashMap<String, Integer> map, HashMap<String, Integer> map2) {
        ArrayList arrayList = new ArrayList();
        for (int i = 0; i < getPeriodCount(); i++) {
            Period period = getPeriod(i);
            ArrayList arrayList2 = new ArrayList(period.adaptationSets.size());
            for (Iterator<AdaptationSet> it = period.adaptationSets.iterator(); it.hasNext(); it = it) {
                AdaptationSet next = it.next();
                ArrayList arrayList3 = new ArrayList(next.representations.size());
                for (Representation representation : next.representations) {
                    Integer numValueOf = map.get(representation.format.id);
                    Integer numValueOf2 = map2.get(representation.format.id);
                    if (numValueOf != null || numValueOf2 != null) {
                        if (numValueOf == null) {
                            numValueOf = Integer.valueOf(representation.format.bitrate);
                        }
                        if (numValueOf2 == null) {
                            numValueOf2 = Integer.valueOf(representation.format.mFbFormatExtension.fbMaxBandwidth);
                        }
                        arrayList3.add(representation.copyWithFormat(representation.format.copyWithBitrateAndMaxBandwdith(numValueOf.intValue(), numValueOf2.intValue())));
                    } else {
                        arrayList3.add(representation);
                    }
                }
                arrayList2.add(new AdaptationSet(next.id, next.type, arrayList3, next.accessibilityDescriptors, next.supplementalProperties, next.fbUploadResolutionMos, next.fbUploadResolutionMosConfidence, next.bitstreamSwitching, next.subsegmentAlignment));
            }
            arrayList.add(new Period(period.id, period.startMs, arrayList2, period.eventStreams));
        }
        return new DashManifest(this.availabilityStartTimeMs, this.durationMs, this.minBufferTimeMs, this.dynamic, this.minUpdatePeriodMs, this.timeShiftBufferDepthMs, this.suggestedPresentationDelayMs, this.publishTimeMs, this.utcTiming, this.location, arrayList, this.availabilityEndTime, this.firstAvTimeMs, this.currentServerTimeMs, this.lastVideoFrameTimeMs, this.publishFrameTimeMs, this.fbIsTemplated, this.fbIsLiveTemplated, this.isFbPredictiveDASH, this.loapStreamId, this.loapStreamType, this.isFBMS, this.usingASRCaptions, this.fbManifestIdentifier, this.fbTagsetUsed, this.fbManifestExperiment, this.fbManifestTimestamp, this.fbManifestPathAndParams, this.fbValidationErrors, this.fbIsMixedCodecManifest);
    }

    public final Pair<String, String> getUploadMosScoreWithConfidence() {
        Period period;
        int adaptationSetIndex;
        List<Period> list = this.periods;
        if (list == null || list.size() == 0 || (adaptationSetIndex = (period = this.periods.get(0)).getAdaptationSetIndex(2)) == -1) {
            return null;
        }
        AdaptationSet adaptationSet = period.adaptationSets.get(adaptationSetIndex);
        return new Pair<>(adaptationSet.fbUploadResolutionMos, adaptationSet.fbUploadResolutionMosConfidence);
    }

    public final boolean isAudioAbrEligible() {
        Period period;
        int adaptationSetIndex;
        List<Period> list = this.periods;
        if (list == null || list.size() == 0 || (adaptationSetIndex = (period = this.periods.get(0)).getAdaptationSetIndex(1)) == -1) {
            return false;
        }
        AdaptationSet adaptationSet = period.adaptationSets.get(adaptationSetIndex);
        if (adaptationSet.bitstreamSwitching && adaptationSet.subsegmentAlignment) {
            for (Representation representation : adaptationSet.representations) {
                if (representation.format == null || !"mp4a.40.42".equals(representation.format.codecs)) {
                    return false;
                }
            }
            return true;
        }
        return false;
    }
}
