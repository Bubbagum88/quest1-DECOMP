package com.facebook.videolite.transcoder.base.composition;

import android.net.Uri;
import android.util.Pair;
import com.facebook.videolite.transcoder.base.MediaMetadata;
import com.facebook.videolite.transcoder.base.MediaMetadataExtractor;
import com.facebook.videolite.transcoder.base.TimeRange;
import com.facebook.videolite.transcoder.base.TrackType;
import com.facebook.videolite.util.Util;
import java.io.File;
import java.io.IOException;
import java.net.URL;
import java.util.Iterator;
import java.util.List;
import java.util.Locale;
import java.util.concurrent.TimeUnit;

/* loaded from: classes.dex */
public final class MediaCompositionUtil {
    public static long getTrackDurationUs(MediaTrackComposition mediaTrackComposition, MediaMetadataExtractor mediaMetadataExtractor) throws IOException {
        Iterator<MediaTrackSegment> it = mediaTrackComposition.getSegments().iterator();
        long j = 0;
        while (it.hasNext()) {
            j += getSegmentDurationUs(it.next(), mediaMetadataExtractor);
        }
        List<TimelineSpeed> timelineSpeedList = mediaTrackComposition.getTimelineSpeedList();
        long j2 = 0;
        long j3 = 0;
        for (TimelineSpeed timelineSpeed : timelineSpeedList) {
            long startTime = timelineSpeed.getTargetTimeRange().getStartTime(TimeUnit.MICROSECONDS);
            long endTime = timelineSpeed.getTargetTimeRange().getEndTime(TimeUnit.MICROSECONDS);
            float speed = timelineSpeed.getSpeed();
            if (startTime < 0) {
                startTime = 0;
            }
            if (endTime <= 0) {
                endTime = j;
            }
            long j4 = endTime - startTime;
            j2 += j4;
            j3 += (long) (j4 / Math.abs(speed));
        }
        List<TimelinePtsMutator> timelinePtsMutatorList = mediaTrackComposition.getTimelinePtsMutatorList();
        Util.assertTrue(timelineSpeedList.isEmpty() || timelinePtsMutatorList.isEmpty(), "only timelinespeed or pts mutator may be populated.");
        long j5 = 0;
        long j6 = 0;
        for (TimelinePtsMutator timelinePtsMutator : timelinePtsMutatorList) {
            long durationUs = getDurationUs(timelinePtsMutator.getSourceTimeRange());
            long durationUs2 = getDurationUs(timelinePtsMutator.getTargetTimeRange());
            Util.assertTrue(durationUs >= 0, "invalid source time range for pts mutator. start and end time must be explicitly set for retargeting.");
            Util.assertTrue(durationUs2 >= 0, "invalid target time range for pts mutator. . start and end time must be explicitly set for retargeting.");
            j5 += durationUs;
            j6 += durationUs2;
        }
        return ((j - j2) - j5) + j3 + j6;
    }

    private static long getDurationUs(TimeRange timeRange) {
        long startTime = timeRange.getStartTime(TimeUnit.MICROSECONDS);
        long endTime = timeRange.getEndTime(TimeUnit.MICROSECONDS);
        if (startTime < 0 || endTime < 0) {
            return -1L;
        }
        return endTime - startTime;
    }

    private static long getSegmentDurationUs(MediaTrackSegment mediaTrackSegment, MediaMetadataExtractor mediaMetadataExtractor) throws IOException {
        if (mediaTrackSegment.isPhoto()) {
            return mediaTrackSegment.mPhotoDurationUs;
        }
        File file = mediaTrackSegment.mSourceFile;
        URL url = mediaTrackSegment.mUrl;
        TimeRange timeRange = mediaTrackSegment.mSourceTimeRange;
        long startTime = timeRange.getStartTime(TimeUnit.MICROSECONDS);
        long endTime = timeRange.getEndTime(TimeUnit.MICROSECONDS);
        if (startTime < 0) {
            startTime = 0;
        }
        if (endTime <= 0) {
            if (url != null) {
                try {
                    endTime = TimeUnit.MILLISECONDS.toMicros(mediaMetadataExtractor.extractMediaMetadataUrl$22b614b().durationMs);
                } catch (IllegalArgumentException unused) {
                    throw new IllegalArgumentException(String.format(Locale.US, "mediaMetadataExtractor.extractMediaMetadata IllegalArgumentException. url: %s", url.toString()));
                }
            } else {
                try {
                    Uri.fromFile(file);
                    endTime = TimeUnit.MILLISECONDS.toMicros(mediaMetadataExtractor.extractMediaMetadata$570505cd().durationMs);
                } catch (IllegalArgumentException unused2) {
                    throw new IllegalArgumentException(String.format(Locale.US, "mediaMetadataExtractor.extractMediaMetadata IllegalArgumentException. exists: %b, canRead: %b, path: %s, canonicalPath: %s", Boolean.valueOf(file.exists()), Boolean.valueOf(file.canRead()), file.getPath(), file.getCanonicalPath()));
                }
            }
        }
        return endTime - startTime;
    }

    public static boolean hasAnyEditRequiredEffectProvided(MediaComposition mediaComposition, TrackType trackType) {
        Iterator<Pair<List<Integer>, TimelineEffect>> it = mediaComposition.getAllTimelineEffects(trackType).iterator();
        while (it.hasNext()) {
            if (((TimelineEffect) it.next().second).mMediaEffect.isEditRequired()) {
                return true;
            }
        }
        return false;
    }

    public static boolean hasAudioTrack(MediaMetadata mediaMetadata) {
        boolean z = false;
        if (mediaMetadata.typeToMediaMetadataMap != null && mediaMetadata.typeToMediaMetadataMap.get(TrackType.AUDIO) != null) {
            Iterator<List<MediaMetadata>> it = mediaMetadata.typeToMediaMetadataMap.get(TrackType.AUDIO).values().iterator();
            while (it.hasNext()) {
                Iterator<MediaMetadata> it2 = it.next().iterator();
                while (it2.hasNext()) {
                    z |= it2.next().hasAudioTrack;
                }
            }
        }
        return z;
    }

    /* JADX WARN: Code restructure failed: missing block: B:15:0x0040, code lost:
    
        if (r7 == false) goto L21;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static long getAggregatedFileSizeInBytes(com.facebook.videolite.transcoder.base.MediaMetadataExtractor r16, com.facebook.videolite.transcoder.base.MediaMetadataExtractor r17, com.facebook.videolite.transcoder.base.composition.MediaComposition r18, com.facebook.videolite.transcoder.base.TrackType r19, boolean r20) throws java.io.IOException {
        /*
            r0 = r18
            r1 = r20
            r2 = 0
            if (r0 == 0) goto L17
            java.util.HashMap r3 = r18.getAllTracks(r19)
            if (r3 != 0) goto Le
            goto L17
        Le:
            java.util.HashMap r3 = r18.getAllTracks(r19)
            int r3 = r3.size()
            goto L18
        L17:
            r3 = 0
        L18:
            r4 = 0
            r6 = 1
            if (r1 == 0) goto L43
            java.util.List r7 = r18.getAllTimelineEffects(r19)
            java.util.Iterator r7 = r7.iterator()
        L25:
            boolean r8 = r7.hasNext()
            if (r8 == 0) goto L3f
            java.lang.Object r8 = r7.next()
            android.util.Pair r8 = (android.util.Pair) r8
            java.lang.Object r8 = r8.second
            com.facebook.videolite.transcoder.base.composition.TimelineEffect r8 = (com.facebook.videolite.transcoder.base.composition.TimelineEffect) r8
            com.facebook.videolite.transcoder.base.composition.MediaEffect r8 = r8.mMediaEffect
            boolean r8 = r8.shouldOverrideWithCustomFrameRate()
            if (r8 == 0) goto L25
            r7 = 1
            goto L40
        L3f:
            r7 = 0
        L40:
            if (r7 != 0) goto L43
            goto L44
        L43:
            r6 = 0
        L44:
            r7 = r4
            r4 = 0
        L46:
            if (r4 >= r3) goto Lbb
            r5 = r19
            java.util.List r9 = r0.getSegments(r5, r4)
            r9.getClass()
            java.util.List r9 = (java.util.List) r9
            java.lang.Object r9 = r9.get(r2)
            com.facebook.videolite.transcoder.base.composition.MediaTrackSegment r9 = (com.facebook.videolite.transcoder.base.composition.MediaTrackSegment) r9
            boolean r10 = r9.isPhoto()
            if (r10 == 0) goto L62
            r10 = r16
            goto L64
        L62:
            r10 = r17
        L64:
            java.io.File r11 = r9.mSourceFile
            if (r11 == 0) goto L7b
            java.io.File r11 = new java.io.File
            java.io.File r12 = r9.mSourceFile
            java.lang.String r12 = r12.getCanonicalPath()
            r11.<init>(r12)
            android.net.Uri.fromFile(r11)
            com.facebook.videolite.transcoder.base.MediaMetadata r10 = r10.extractMediaMetadata$570505cd()
            goto L84
        L7b:
            java.net.URL r11 = r9.mUrl
            com.facebook.videolite.util.Util.nonNull(r11)
            com.facebook.videolite.transcoder.base.MediaMetadata r10 = r10.extractMediaMetadataUrl$22b614b()
        L84:
            if (r10 == 0) goto Lb8
            boolean r11 = r9.isPhoto()
            if (r11 == 0) goto Lb5
            if (r6 == 0) goto La2
            long r10 = r10.fileSizeBytes
            long r12 = r9.mPhotoDurationUs
            int r9 = r9.mOutputFps
            long r14 = com.facebook.videolite.util.FrameConfigurationUtil.getFramePreciseThresholdPtsUs(r12)
            long r12 = com.facebook.videolite.util.FrameConfigurationUtil.getFrameIntervalUs(r12, r9, r1)
            long r14 = r14 / r12
            int r9 = (int) r14
            int r9 = r9 + 2
            long r12 = (long) r9
            goto Lb2
        La2:
            long r10 = r10.fileSizeBytes
            java.util.concurrent.TimeUnit r12 = java.util.concurrent.TimeUnit.SECONDS
            long r13 = r9.mPhotoDurationUs
            java.util.concurrent.TimeUnit r9 = java.util.concurrent.TimeUnit.MICROSECONDS
            long r12 = r12.convert(r13, r9)
            long r10 = r10 * r12
            r12 = 30
        Lb2:
            long r10 = r10 * r12
            goto Lb7
        Lb5:
            long r10 = r10.fileSizeBytes
        Lb7:
            long r7 = r7 + r10
        Lb8:
            int r4 = r4 + 1
            goto L46
        Lbb:
            return r7
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.videolite.transcoder.base.composition.MediaCompositionUtil.getAggregatedFileSizeInBytes(com.facebook.videolite.transcoder.base.MediaMetadataExtractor, com.facebook.videolite.transcoder.base.MediaMetadataExtractor, com.facebook.videolite.transcoder.base.composition.MediaComposition, com.facebook.videolite.transcoder.base.TrackType, boolean):long");
    }
}
