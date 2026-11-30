package com.google.android.exoplayer2.source.dash.manifest;

import android.net.Uri;
import android.util.Pair;
import com.google.android.exoplayer2.Format;
import com.google.android.exoplayer2.source.dash.DashSegmentIndex;
import com.google.android.exoplayer2.source.dash.manifest.SegmentBase;
import com.google.android.exoplayer2.util.Util;
import java.util.ArrayList;
import java.util.Collections;
import java.util.List;

/* loaded from: classes.dex */
public abstract class Representation {
    public final String baseUrl;
    public final String contentId;
    public final Format format;
    public final List<Descriptor> inbandEventStreams;
    public final RangedUri initializationUri;
    public final long maxSegmentDurationMs;
    public final long presentationTimeOffsetUs;
    public final long revisionId;
    public final long timescale;

    public abstract boolean allowPredictedOutOfBounds();

    public abstract Representation copyWithFormat(Format format);

    public abstract String getCacheKey();

    public abstract String getFBIndexBinary();

    public abstract String getFBInitBinary();

    public abstract List<Pair<Long, Long>> getGaps(long j);

    public abstract DashSegmentIndex getIndex();

    public abstract RangedUri getIndexUri();

    public abstract boolean isPredictive();

    public abstract long maxSegmentDurationMs();

    /* synthetic */ Representation(String str, long j, Format format, String str2, SegmentBase segmentBase, List list, byte b) {
        this(str, j, format, str2, segmentBase, list);
    }

    public static Representation newInstance(String str, long j, Format format, String str2, SegmentBase segmentBase, List<Descriptor> list) {
        return newInstance(str, j, format, str2, segmentBase, list, null);
    }

    public static Representation newInstance(String str, long j, Format format, String str2, SegmentBase segmentBase, List<Descriptor> list, String str3) {
        if (segmentBase instanceof SegmentBase.SingleSegmentBase) {
            return new SingleSegmentRepresentation(str, j, format, str2, (SegmentBase.SingleSegmentBase) segmentBase, list, str3, -1L, null, null);
        }
        if (segmentBase instanceof SegmentBase.MultiSegmentBase) {
            return new MultiSegmentRepresentation(str, j, format, str2, (SegmentBase.MultiSegmentBase) segmentBase, list);
        }
        throw new IllegalArgumentException("segmentBase must be of type SingleSegmentBase or MultiSegmentBase");
    }

    private Representation(String str, long j, Format format, String str2, SegmentBase segmentBase, List<Descriptor> list) {
        List<Descriptor> listUnmodifiableList;
        this.contentId = str;
        this.revisionId = j;
        this.format = format;
        this.baseUrl = str2;
        if (list == null) {
            listUnmodifiableList = Collections.emptyList();
        } else {
            listUnmodifiableList = Collections.unmodifiableList(list);
        }
        this.inbandEventStreams = listUnmodifiableList;
        this.initializationUri = segmentBase.getInitialization(this);
        this.presentationTimeOffsetUs = Util.scaleLargeTimestamp(segmentBase.presentationTimeOffset, 1000000L, segmentBase.timescale);
        this.maxSegmentDurationMs = segmentBase instanceof SegmentBase.MultiSegmentBase ? ((SegmentBase.MultiSegmentBase) segmentBase).maxSegmentDurationMs : 0L;
        this.timescale = segmentBase.timescale;
    }

    public static class SingleSegmentRepresentation extends Representation {
        private final String cacheKey;
        public final long contentLength;
        private final String fbIndexBinary;
        private final String fbInitBinary;
        private final RangedUri indexUri;
        private final SingleSegmentIndex segmentIndex;
        private final SegmentBase.SingleSegmentBase singleSegmentBase;
        public final Uri uri;

        @Override // com.google.android.exoplayer2.source.dash.manifest.Representation
        public final boolean allowPredictedOutOfBounds() {
            return false;
        }

        @Override // com.google.android.exoplayer2.source.dash.manifest.Representation
        public final List<Pair<Long, Long>> getGaps(long j) {
            return null;
        }

        @Override // com.google.android.exoplayer2.source.dash.manifest.Representation
        public final boolean isPredictive() {
            return false;
        }

        @Override // com.google.android.exoplayer2.source.dash.manifest.Representation
        public final long maxSegmentDurationMs() {
            return 0L;
        }

        public SingleSegmentRepresentation(String str, long j, Format format, String str2, SegmentBase.SingleSegmentBase singleSegmentBase, List<Descriptor> list, String str3, long j2, String str4, String str5) {
            String str6;
            super(str, j, format, str2, singleSegmentBase, list, (byte) 0);
            this.uri = Uri.parse(str2);
            this.indexUri = singleSegmentBase.indexLength <= 0 ? null : new RangedUri(null, singleSegmentBase.indexStart, singleSegmentBase.indexLength);
            if (str3 != null) {
                str6 = str3;
            } else if (str != null) {
                str6 = str + "." + format.id + "." + j;
            } else {
                str6 = null;
            }
            this.cacheKey = str6;
            this.contentLength = j2;
            this.fbInitBinary = str4;
            this.fbIndexBinary = str5;
            this.segmentIndex = this.indexUri == null ? new SingleSegmentIndex(new RangedUri(null, 0L, j2)) : null;
            this.singleSegmentBase = singleSegmentBase;
        }

        @Override // com.google.android.exoplayer2.source.dash.manifest.Representation
        public final RangedUri getIndexUri() {
            return this.indexUri;
        }

        @Override // com.google.android.exoplayer2.source.dash.manifest.Representation
        public final DashSegmentIndex getIndex() {
            return this.segmentIndex;
        }

        @Override // com.google.android.exoplayer2.source.dash.manifest.Representation
        public final String getCacheKey() {
            return this.cacheKey;
        }

        @Override // com.google.android.exoplayer2.source.dash.manifest.Representation
        public final String getFBInitBinary() {
            return this.fbInitBinary;
        }

        @Override // com.google.android.exoplayer2.source.dash.manifest.Representation
        public final String getFBIndexBinary() {
            return this.fbIndexBinary;
        }

        @Override // com.google.android.exoplayer2.source.dash.manifest.Representation
        public final Representation copyWithFormat(Format format) {
            return new SingleSegmentRepresentation(this.contentId, this.revisionId, format, this.baseUrl, this.singleSegmentBase, this.inbandEventStreams, this.cacheKey, this.contentLength, this.fbInitBinary, this.fbIndexBinary);
        }
    }

    public static class MultiSegmentRepresentation extends Representation implements DashSegmentIndex {
        public final SegmentBase.MultiSegmentBase segmentBase;

        @Override // com.google.android.exoplayer2.source.dash.manifest.Representation
        public String getCacheKey() {
            return null;
        }

        @Override // com.google.android.exoplayer2.source.dash.manifest.Representation
        public final String getFBIndexBinary() {
            return null;
        }

        @Override // com.google.android.exoplayer2.source.dash.manifest.Representation
        public final String getFBInitBinary() {
            return null;
        }

        @Override // com.google.android.exoplayer2.source.dash.manifest.Representation
        public final DashSegmentIndex getIndex() {
            return this;
        }

        @Override // com.google.android.exoplayer2.source.dash.manifest.Representation
        public final RangedUri getIndexUri() {
            return null;
        }

        public MultiSegmentRepresentation(String str, long j, Format format, String str2, SegmentBase.MultiSegmentBase multiSegmentBase, List<Descriptor> list) {
            super(str, j, format, str2, multiSegmentBase, list, (byte) 0);
            this.segmentBase = multiSegmentBase;
        }

        @Override // com.google.android.exoplayer2.source.dash.manifest.Representation
        public MultiSegmentRepresentation copyWithFormat(Format format) {
            return new MultiSegmentRepresentation(this.contentId, this.revisionId, format, this.baseUrl, this.segmentBase, this.inbandEventStreams);
        }

        protected final SegmentBase.MultiSegmentBase getSegmentBase() {
            return this.segmentBase;
        }

        @Override // com.google.android.exoplayer2.source.dash.manifest.Representation
        public final List<Pair<Long, Long>> getGaps(long j) {
            SegmentBase.MultiSegmentBase multiSegmentBase = this.segmentBase;
            ArrayList arrayList = new ArrayList();
            long j2 = j;
            for (SegmentBase.SegmentTimelineElement segmentTimelineElement : multiSegmentBase.segmentTimeline) {
                if (j2 != segmentTimelineElement.startTime && segmentTimelineElement.startTime > j) {
                    arrayList.add(new Pair(Long.valueOf(j2), Long.valueOf(segmentTimelineElement.startTime)));
                }
                j2 = segmentTimelineElement.startTime + (segmentTimelineElement.duration * segmentTimelineElement.repeated);
            }
            if (arrayList.isEmpty()) {
                return null;
            }
            return arrayList;
        }

        @Override // com.google.android.exoplayer2.source.dash.manifest.Representation
        public final boolean isPredictive() {
            SegmentBase.MultiSegmentBase multiSegmentBase = this.segmentBase;
            return (multiSegmentBase instanceof SegmentBase.SegmentTemplate) && ((SegmentBase.SegmentTemplate) multiSegmentBase).predictedMedia != null;
        }

        public final int getPredictedEndNumber() {
            if ((this.segmentBase instanceof SegmentBase.SegmentTemplate) && isPredictive()) {
                return ((SegmentBase.SegmentTemplate) this.segmentBase).predictedMedia.endNumber;
            }
            return -1;
        }

        public final int getPredictedEndNumberForSegment(long j) {
            SegmentBase.MultiSegmentBase multiSegmentBase = this.segmentBase;
            if (multiSegmentBase instanceof SegmentBase.SegmentTemplate) {
                return ((SegmentBase.SegmentTemplate) multiSegmentBase).getPredictiveSegmentNumber(j);
            }
            return -1;
        }

        @Override // com.google.android.exoplayer2.source.dash.manifest.Representation
        public final boolean allowPredictedOutOfBounds() {
            SegmentBase.MultiSegmentBase multiSegmentBase = this.segmentBase;
            if (multiSegmentBase instanceof SegmentBase.SegmentTemplate) {
                return ((SegmentBase.SegmentTemplate) multiSegmentBase).allowPredictedOutOfBounds;
            }
            return false;
        }

        @Override // com.google.android.exoplayer2.source.dash.manifest.Representation
        public final long maxSegmentDurationMs() {
            return this.segmentBase.maxSegmentDurationMs;
        }

        @Override // com.google.android.exoplayer2.source.dash.DashSegmentIndex
        public final RangedUri getSegmentUrl(long j) {
            return this.segmentBase.getSegmentUrl(this, j);
        }

        @Override // com.google.android.exoplayer2.source.dash.DashSegmentIndex
        public final long getSegmentNum(long j, long j2) {
            SegmentBase.MultiSegmentBase multiSegmentBase = this.segmentBase;
            long j3 = multiSegmentBase.startNumber;
            long segmentCount = multiSegmentBase.getSegmentCount(j2);
            if (segmentCount == 0) {
                return j3;
            }
            if (multiSegmentBase.segmentTimeline == null) {
                long j4 = (j / ((multiSegmentBase.duration * 1000000) / multiSegmentBase.timescale)) + multiSegmentBase.startNumber;
                return j4 < j3 ? j3 : segmentCount == -1 ? j4 : Math.min(j4, (j3 + segmentCount) - 1);
            }
            long j5 = (segmentCount + j3) - 1;
            long j6 = j3;
            while (j6 <= j5) {
                long j7 = ((j5 - j6) / 2) + j6;
                long segmentTimeUs = multiSegmentBase.getSegmentTimeUs(j7);
                if (segmentTimeUs < j) {
                    j6 = j7 + 1;
                } else {
                    if (segmentTimeUs <= j) {
                        return j7;
                    }
                    j5 = j7 - 1;
                }
            }
            return j6 == j3 ? j6 : j5;
        }

        @Override // com.google.android.exoplayer2.source.dash.DashSegmentIndex
        public final long getTimeUs(long j) {
            return this.segmentBase.getSegmentTimeUs(j);
        }

        @Override // com.google.android.exoplayer2.source.dash.DashSegmentIndex
        public final long getDurationUs(long j, long j2) {
            return this.segmentBase.getSegmentDurationUs(j, j2);
        }

        @Override // com.google.android.exoplayer2.source.dash.DashSegmentIndex
        public final long getFirstSegmentNum() {
            return this.segmentBase.startNumber;
        }

        @Override // com.google.android.exoplayer2.source.dash.DashSegmentIndex
        public final int getSegmentCount(long j) {
            return this.segmentBase.getSegmentCount(j);
        }

        @Override // com.google.android.exoplayer2.source.dash.DashSegmentIndex
        public final boolean isExplicit() {
            return this.segmentBase.isExplicit();
        }

        @Override // com.google.android.exoplayer2.source.dash.DashSegmentIndex
        public final int getPredictedNumber(long j) {
            return this.segmentBase.getPredictiveSegmentNumber(j);
        }

        @Override // com.google.android.exoplayer2.source.dash.DashSegmentIndex
        public final long getSegmentNumberFromPredictedNumber(long j) {
            return this.segmentBase.getSegmentNumberFromPredictedNumber(j);
        }
    }
}
