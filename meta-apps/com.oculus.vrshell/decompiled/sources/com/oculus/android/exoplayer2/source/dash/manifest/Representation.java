package com.oculus.android.exoplayer2.source.dash.manifest;

import android.net.Uri;
import com.oculus.android.exoplayer2.Format;
import com.oculus.android.exoplayer2.source.dash.DashSegmentIndex;
import com.oculus.android.exoplayer2.source.dash.manifest.SegmentBase;
import com.oculus.android.exoplayer2.util.Util;
import java.util.Collections;
import java.util.List;

/* loaded from: classes.dex */
public abstract class Representation {
    public final String baseUrl;
    public final String contentId;
    public final Format format;
    public final List<Descriptor> inbandEventStreams;
    public final RangedUri initializationUri;
    public final long presentationTimeOffsetUs;
    public final long revisionId;

    public abstract String getCacheKey();

    public abstract DashSegmentIndex getIndex();

    public abstract RangedUri getIndexUri();

    /* synthetic */ Representation(String str, long j, Format format, String str2, SegmentBase segmentBase, List list, byte b) {
        this(str, j, format, str2, segmentBase, list);
    }

    public static Representation newInstance(String str, long j, Format format, String str2, SegmentBase segmentBase, List<Descriptor> list) {
        return newInstance(str, j, format, str2, segmentBase, list, null);
    }

    private static Representation newInstance(String str, long j, Format format, String str2, SegmentBase segmentBase, List<Descriptor> list, String str3) {
        if (segmentBase instanceof SegmentBase.SingleSegmentBase) {
            return new SingleSegmentRepresentation(str, j, format, str2, (SegmentBase.SingleSegmentBase) segmentBase, list, null, -1L);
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
    }

    public static class SingleSegmentRepresentation extends Representation {
        private final String cacheKey;
        public final long contentLength;
        private final RangedUri indexUri;
        private final SingleSegmentIndex segmentIndex;
        public final Uri uri;

        public SingleSegmentRepresentation(String str, long j, Format format, String str2, SegmentBase.SingleSegmentBase singleSegmentBase, List<Descriptor> list, String str3, long j2) {
            String str4;
            super(str, j, format, str2, singleSegmentBase, list, (byte) 0);
            this.uri = Uri.parse(str2);
            this.indexUri = singleSegmentBase.indexLength <= 0 ? null : new RangedUri(null, singleSegmentBase.indexStart, singleSegmentBase.indexLength);
            if (str3 != null) {
                str4 = str3;
            } else if (str != null) {
                str4 = str + "." + format.id + "." + j;
            } else {
                str4 = null;
            }
            this.cacheKey = str4;
            this.contentLength = -1L;
            this.segmentIndex = this.indexUri == null ? new SingleSegmentIndex(new RangedUri(null, 0L, -1L)) : null;
        }

        @Override // com.oculus.android.exoplayer2.source.dash.manifest.Representation
        public final RangedUri getIndexUri() {
            return this.indexUri;
        }

        @Override // com.oculus.android.exoplayer2.source.dash.manifest.Representation
        public final DashSegmentIndex getIndex() {
            return this.segmentIndex;
        }

        @Override // com.oculus.android.exoplayer2.source.dash.manifest.Representation
        public final String getCacheKey() {
            return this.cacheKey;
        }
    }

    public static class MultiSegmentRepresentation extends Representation implements DashSegmentIndex {
        private final SegmentBase.MultiSegmentBase segmentBase;

        @Override // com.oculus.android.exoplayer2.source.dash.manifest.Representation
        public final String getCacheKey() {
            return null;
        }

        @Override // com.oculus.android.exoplayer2.source.dash.manifest.Representation
        public final DashSegmentIndex getIndex() {
            return this;
        }

        @Override // com.oculus.android.exoplayer2.source.dash.manifest.Representation
        public final RangedUri getIndexUri() {
            return null;
        }

        public MultiSegmentRepresentation(String str, long j, Format format, String str2, SegmentBase.MultiSegmentBase multiSegmentBase, List<Descriptor> list) {
            super(str, j, format, str2, multiSegmentBase, list, (byte) 0);
            this.segmentBase = multiSegmentBase;
        }

        @Override // com.oculus.android.exoplayer2.source.dash.DashSegmentIndex
        public final RangedUri getSegmentUrl(long j) {
            return this.segmentBase.getSegmentUrl(this, j);
        }

        @Override // com.oculus.android.exoplayer2.source.dash.DashSegmentIndex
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

        @Override // com.oculus.android.exoplayer2.source.dash.DashSegmentIndex
        public final long getTimeUs(long j) {
            return this.segmentBase.getSegmentTimeUs(j);
        }

        @Override // com.oculus.android.exoplayer2.source.dash.DashSegmentIndex
        public final long getDurationUs(long j, long j2) {
            SegmentBase.MultiSegmentBase multiSegmentBase = this.segmentBase;
            if (multiSegmentBase.segmentTimeline != null) {
                return (multiSegmentBase.segmentTimeline.get((int) (j - multiSegmentBase.startNumber)).duration * 1000000) / multiSegmentBase.timescale;
            }
            int segmentCount = multiSegmentBase.getSegmentCount(j2);
            if (segmentCount != -1 && j == (multiSegmentBase.startNumber + segmentCount) - 1) {
                return j2 - multiSegmentBase.getSegmentTimeUs(j);
            }
            return (multiSegmentBase.duration * 1000000) / multiSegmentBase.timescale;
        }

        @Override // com.oculus.android.exoplayer2.source.dash.DashSegmentIndex
        public final long getFirstSegmentNum() {
            return this.segmentBase.startNumber;
        }

        @Override // com.oculus.android.exoplayer2.source.dash.DashSegmentIndex
        public final int getSegmentCount(long j) {
            return this.segmentBase.getSegmentCount(j);
        }

        @Override // com.oculus.android.exoplayer2.source.dash.DashSegmentIndex
        public final boolean isExplicit() {
            return this.segmentBase.isExplicit();
        }
    }
}
