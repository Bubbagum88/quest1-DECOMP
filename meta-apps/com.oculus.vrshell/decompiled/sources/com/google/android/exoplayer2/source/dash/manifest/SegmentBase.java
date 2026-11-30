package com.google.android.exoplayer2.source.dash.manifest;

import android.util.Log;
import com.google.android.exoplayer2.util.Assertions;
import com.google.android.exoplayer2.util.Util;
import java.util.List;

/* loaded from: classes.dex */
public abstract class SegmentBase {
    final RangedUri initialization;
    final long presentationTimeOffset;
    final long timescale;

    public SegmentBase(RangedUri rangedUri, long j, long j2) {
        this.initialization = rangedUri;
        this.timescale = j;
        this.presentationTimeOffset = j2;
    }

    public RangedUri getInitialization(Representation representation) {
        return this.initialization;
    }

    public static class SingleSegmentBase extends SegmentBase {
        final long indexLength;
        final long indexStart;

        public SingleSegmentBase(RangedUri rangedUri, long j, long j2, long j3, long j4) {
            super(rangedUri, j, j2);
            this.indexStart = j3;
            this.indexLength = j4;
        }

        public SingleSegmentBase() {
            this(null, 1L, 0L, 0L, 0L);
        }
    }

    public static abstract class MultiSegmentBase extends SegmentBase {
        final long duration;
        public final long maxSegmentDurationMs;
        final List<SegmentTimelineElement> segmentTimeline;
        public final long startNumber;
        final int totalSegments;

        public int getPredictiveSegmentNumber(long j) {
            return -1;
        }

        public abstract int getSegmentCount(long j);

        public long getSegmentNumberFromPredictedNumber(long j) {
            return -1L;
        }

        public abstract RangedUri getSegmentUrl(Representation representation, long j);

        public MultiSegmentBase(RangedUri rangedUri, long j, long j2, long j3, long j4, List<SegmentTimelineElement> list, int i, long j5) {
            super(rangedUri, j, j2);
            this.startNumber = j3;
            this.duration = j4;
            this.segmentTimeline = list;
            this.totalSegments = i;
            this.maxSegmentDurationMs = j5;
        }

        public final long getSegmentDurationUs(long j, long j2) {
            if (this.segmentTimeline != null) {
                return (getSegmentTimelineElement((int) (j - this.startNumber)).duration * 1000000) / this.timescale;
            }
            int segmentCount = getSegmentCount(j2);
            if (segmentCount != -1 && j == (this.startNumber + segmentCount) - 1) {
                return j2 - getSegmentTimeUs(j);
            }
            return (this.duration * 1000000) / this.timescale;
        }

        public final long getSegmentTimeUs(long j) {
            long j2;
            if (this.segmentTimeline != null) {
                j2 = getSegmentTimelineElement((int) (j - this.startNumber)).startTime - this.presentationTimeOffset;
            } else {
                j2 = (j - this.startNumber) * this.duration;
            }
            return Util.scaleLargeTimestamp(j2, 1000000L, this.timescale);
        }

        public boolean isExplicit() {
            return this.segmentTimeline != null;
        }

        protected final SegmentTimelineElement getSegmentTimelineElement(int i) {
            int i2 = i;
            if (this.totalSegments == this.segmentTimeline.size()) {
                int i3 = this.totalSegments;
                if (i2 >= i3) {
                    i2 = i3 - 1;
                    Log.w("SegmentTemplate", "index was past bounds of the list, so clamping to final element");
                }
                return this.segmentTimeline.get(i2);
            }
            int size = this.segmentTimeline.size() - 1;
            int i4 = i2 + this.segmentTimeline.get(0).relativeIndex;
            int i5 = size;
            int i6 = 0;
            while (i6 <= i5) {
                int i7 = (i6 + i5) / 2;
                SegmentTimelineElement segmentTimelineElement = this.segmentTimeline.get(i7);
                int i8 = segmentTimelineElement.relativeIndex + segmentTimelineElement.repeated;
                int i9 = segmentTimelineElement.relativeIndex;
                if (i8 <= i4) {
                    i6 = i7 + 1;
                } else {
                    if (i8 <= i4 || i7 == 0 || i9 <= i4) {
                        if (i8 > i4 && (i7 == 0 || i9 <= i4)) {
                            return new SegmentTimelineElement(segmentTimelineElement.startTime + (segmentTimelineElement.duration * (i4 - segmentTimelineElement.relativeIndex)), segmentTimelineElement.duration, segmentTimelineElement.predicted, 1, segmentTimelineElement.relativeIndex, (segmentTimelineElement.predictiveIndex - (segmentTimelineElement.repeated - 1)) + (i4 - segmentTimelineElement.relativeIndex));
                        }
                        throw new IndexOutOfBoundsException("Segment Index out of Segment Timeline bounds");
                    }
                    i5 = i7 - 1;
                }
            }
            Object[] objArr = new Object[4];
            objArr[0] = Integer.valueOf(i4);
            int i10 = -1;
            objArr[1] = Integer.valueOf(this.segmentTimeline.size() > 0 ? this.segmentTimeline.get(0).relativeIndex : -1);
            if (this.segmentTimeline.size() > 0) {
                List<SegmentTimelineElement> list = this.segmentTimeline;
                i10 = list.get(list.size() - 1).relativeIndex;
            }
            objArr[2] = Integer.valueOf(i10);
            objArr[3] = Integer.valueOf(this.segmentTimeline.size());
            Log.w("SegmentTemplate", String.format("Search Fail; Index: %d, Start relative index: %d, End relative index: %d, Segment Timeline Size: %d", objArr));
            throw new IndexOutOfBoundsException("Segment Index out of Segment Timeline bounds");
        }
    }

    public static class SegmentList extends MultiSegmentBase {
        final List<RangedUri> mediaSegments;

        @Override // com.google.android.exoplayer2.source.dash.manifest.SegmentBase.MultiSegmentBase
        public final boolean isExplicit() {
            return true;
        }

        public SegmentList(RangedUri rangedUri, long j, long j2, long j3, long j4, List<SegmentTimelineElement> list, List<RangedUri> list2, int i, long j5) {
            super(rangedUri, j, j2, j3, j4, list, i, j5);
            this.mediaSegments = list2;
        }

        @Override // com.google.android.exoplayer2.source.dash.manifest.SegmentBase.MultiSegmentBase
        public final RangedUri getSegmentUrl(Representation representation, long j) {
            return this.mediaSegments.get((int) (j - this.startNumber));
        }

        @Override // com.google.android.exoplayer2.source.dash.manifest.SegmentBase.MultiSegmentBase
        public final int getSegmentCount(long j) {
            return this.mediaSegments.size();
        }
    }

    public static class SegmentTimelineElements {
        long maxSegmentDurationMs;
        List<SegmentTimelineElement> timeline;
        int totalSegments;

        public SegmentTimelineElements(List<SegmentTimelineElement> list, int i, long j) {
            this.timeline = list;
            this.totalSegments = i;
            this.maxSegmentDurationMs = j;
        }
    }

    public static class SegmentTemplate extends MultiSegmentBase {
        public final boolean allowPredictedOutOfBounds;
        private final String baseUrl;
        final UrlTemplate initializationTemplate;
        final UrlTemplate mediaTemplate;
        final PredictedMedia predictedMedia;

        public SegmentTemplate(RangedUri rangedUri, long j, long j2, long j3, long j4, SegmentTimelineElements segmentTimelineElements, UrlTemplate urlTemplate, UrlTemplate urlTemplate2, PredictedMedia predictedMedia, String str, boolean z, boolean z2) {
            super(rangedUri, j, j2, j3, j4, segmentTimelineElements != null ? segmentTimelineElements.timeline : null, segmentTimelineElements != null ? segmentTimelineElements.totalSegments : 0, segmentTimelineElements != null ? segmentTimelineElements.maxSegmentDurationMs : 0L);
            this.initializationTemplate = urlTemplate;
            this.mediaTemplate = urlTemplate2;
            this.predictedMedia = predictedMedia;
            if (predictedMedia != null && z) {
                Assertions.checkNotNull(this.segmentTimeline);
            }
            this.baseUrl = str;
            this.allowPredictedOutOfBounds = z2;
        }

        @Override // com.google.android.exoplayer2.source.dash.manifest.SegmentBase
        public final RangedUri getInitialization(Representation representation) {
            UrlTemplate urlTemplate = this.initializationTemplate;
            if (urlTemplate != null) {
                return new RangedUri(urlTemplate.buildUri(representation.format.id, 0L, representation.format.bitrate, 0L), 0L, -1L);
            }
            return super.getInitialization(representation);
        }

        @Override // com.google.android.exoplayer2.source.dash.manifest.SegmentBase.MultiSegmentBase
        public final RangedUri getSegmentUrl(Representation representation, long j) {
            UrlTemplate urlTemplate;
            long predictiveSegmentNumber = j;
            long j2 = 0;
            if (this.segmentTimeline != null) {
                if (this.predictedMedia != null && this.allowPredictedOutOfBounds) {
                    predictiveSegmentNumber = getPredictiveSegmentNumber(predictiveSegmentNumber);
                    urlTemplate = this.predictedMedia.urlTemplate;
                } else {
                    if ((this.segmentTimeline == null ? false : getSegmentTimelineElement((int) (predictiveSegmentNumber - this.startNumber)).predicted) && this.predictedMedia != null) {
                        predictiveSegmentNumber = getPredictiveSegmentNumber(predictiveSegmentNumber);
                        urlTemplate = this.predictedMedia.urlTemplate;
                    } else {
                        j2 = getSegmentTimelineElement((int) (predictiveSegmentNumber - this.startNumber)).startTime;
                        urlTemplate = this.mediaTemplate;
                    }
                }
            } else {
                j2 = (predictiveSegmentNumber - this.startNumber) * this.duration;
                urlTemplate = this.mediaTemplate;
            }
            return new RangedUri(urlTemplate.buildUri(representation.format.id, predictiveSegmentNumber, representation.format.bitrate, j2), 0L, -1L);
        }

        @Override // com.google.android.exoplayer2.source.dash.manifest.SegmentBase.MultiSegmentBase
        public final long getSegmentNumberFromPredictedNumber(long j) {
            long j2;
            long j3;
            long j4;
            int i;
            long segmentCount = getSegmentCount(-9223372036854775807L);
            long j5 = this.startNumber;
            if (segmentCount > 0 && j5 >= 0) {
                if (segmentCount == this.segmentTimeline.size()) {
                    j4 = ((j5 + segmentCount) - 1) + j;
                    i = this.predictedMedia.endNumber;
                } else {
                    SegmentTimelineElement segmentTimelineElement = this.segmentTimeline.get(this.segmentTimeline.size() - 1);
                    if (j >= segmentTimelineElement.predictiveIndex) {
                        j4 = ((j5 + segmentCount) - 1) + j;
                        i = segmentTimelineElement.predictiveIndex;
                    } else {
                        SegmentTimelineElement segmentTimelineElement2 = this.segmentTimeline.get(0);
                        if (j < segmentTimelineElement2.predictiveIndex - (segmentTimelineElement2.repeated - 1)) {
                            return -1L;
                        }
                        int size = this.segmentTimeline.size() - 1;
                        int i2 = 0;
                        while (i2 <= size) {
                            int i3 = (i2 + size) / 2;
                            SegmentTimelineElement segmentTimelineElement3 = this.segmentTimeline.get(i3);
                            int i4 = segmentTimelineElement3.predictiveIndex + 1;
                            int i5 = segmentTimelineElement3.predictiveIndex - (segmentTimelineElement3.repeated - 1);
                            long j6 = i4;
                            if (j6 <= j) {
                                i2 = i3 + 1;
                            } else {
                                if (j6 <= j || i3 == 0) {
                                    j2 = j5;
                                    if (j6 <= j && (i3 == 0 || i5 <= j)) {
                                        j3 = segmentTimelineElement3.predictiveIndex - j;
                                        if (j3 >= segmentTimelineElement3.repeated) {
                                            return -1L;
                                        }
                                        j4 = segmentTimelineElement3.relativeIndex + j2 + (segmentTimelineElement3.repeated - 1);
                                        return j4 - j3;
                                    }
                                    throw new IndexOutOfBoundsException("Segment Index out of Segment Timeline bounds");
                                }
                                j2 = j5;
                                if (i5 <= j) {
                                    if (j6 <= j) {
                                    }
                                    throw new IndexOutOfBoundsException("Segment Index out of Segment Timeline bounds");
                                }
                                size = i3 - 1;
                                j5 = j2;
                            }
                        }
                        Object[] objArr = new Object[4];
                        objArr[0] = Long.valueOf(j);
                        objArr[1] = Integer.valueOf(this.segmentTimeline.size() > 0 ? this.segmentTimeline.get(0).predictiveIndex : -1);
                        objArr[2] = Integer.valueOf(this.segmentTimeline.size() > 0 ? this.segmentTimeline.get(this.segmentTimeline.size() - 1).predictiveIndex : -1);
                        objArr[3] = Integer.valueOf(this.segmentTimeline.size());
                        Log.w("SegmentTemplate", String.format("Search Fail; Index: %d, Start predicted num: %d, End predicted num: %d, Segment Timeline Size: %d", objArr));
                    }
                }
                j3 = i;
                return j4 - j3;
            }
            return -1L;
        }

        @Override // com.google.android.exoplayer2.source.dash.manifest.SegmentBase.MultiSegmentBase
        public final int getPredictiveSegmentNumber(long j) {
            if (this.segmentTimeline == null || this.predictedMedia == null) {
                return -1;
            }
            int i = (int) (j - this.startNumber);
            if (this.totalSegments != this.segmentTimeline.size()) {
                if (i >= this.totalSegments) {
                    return this.segmentTimeline.get(this.segmentTimeline.size() - 1).predictiveIndex + (i - this.totalSegments) + 1;
                }
                return getSegmentTimelineElement(i).predictiveIndex;
            }
            return ((i + this.predictedMedia.endNumber) - this.totalSegments) + 1;
        }

        @Override // com.google.android.exoplayer2.source.dash.manifest.SegmentBase.MultiSegmentBase
        public final int getSegmentCount(long j) {
            if (this.segmentTimeline != null) {
                return this.totalSegments;
            }
            if (j == -9223372036854775807L) {
                return -1;
            }
            long j2 = (this.duration * 1000000) / this.timescale;
            return (int) (((j + j2) - 1) / j2);
        }
    }

    public static class SegmentTimelineElement {
        final long duration;
        final boolean predicted;
        final int predictiveIndex;
        final int relativeIndex;
        final int repeated;
        final long startTime;

        public SegmentTimelineElement(long j, long j2, boolean z, int i, int i2, int i3) {
            this.startTime = j;
            this.duration = j2;
            this.repeated = i;
            this.relativeIndex = i2;
            this.predicted = z;
            this.predictiveIndex = i3;
        }

        public final String toString() {
            String str = String.format("<S t=\"%d\" d=\"%d\"/>", Long.valueOf(this.startTime), Long.valueOf(this.duration));
            if (!this.predicted) {
                return str;
            }
            return str + " (p) ";
        }
    }
}
