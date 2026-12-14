package com.facebook.videolite.transcoder.base.reconstructor;

import android.util.Pair;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.videolite.transcoder.base.TimeRange;
import com.facebook.videolite.transcoder.base.TrackType;
import com.facebook.videolite.transcoder.base.composition.DefaultTimelineSpeed;
import com.facebook.videolite.transcoder.base.composition.MediaComposition;
import com.facebook.videolite.transcoder.base.composition.MediaTrackComposition;
import com.facebook.videolite.transcoder.base.composition.MediaTrackSegment;
import com.facebook.videolite.transcoder.base.composition.TimelineEffect;
import com.facebook.videolite.transcoder.base.composition.TimelinePtsMutator;
import com.facebook.videolite.transcoder.base.composition.TimelineSpeed;
import com.facebook.videolite.util.Util;
import java.util.Collections;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.concurrent.TimeUnit;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class MediaCompositionReconstructor {
    MediaCompositionMutation mMediaCompositionMutation;

    private MediaCompositionReconstructor(List<MediaCompositionMutation> list) {
        this.mMediaCompositionMutation = new CompositeMediaCompositionMutation(list);
    }

    public static MediaComposition runMutation(MediaComposition mediaComposition, MediaCompositionMutation mediaCompositionMutation) throws MediaCompositionMutationException {
        MediaCompositionReconstructor mediaCompositionReconstructor = new MediaCompositionReconstructor(Collections.singletonList(mediaCompositionMutation));
        MediaComposition.Builder builder = new MediaComposition.Builder();
        mediaCompositionReconstructor.reconstructMediaTracks(TrackType.VIDEO, mediaComposition, builder);
        mediaCompositionReconstructor.reconstructMediaTracks(TrackType.AUDIO, mediaComposition, builder);
        mediaCompositionReconstructor.mMediaCompositionMutation.mutateMediaComposition(builder);
        return new MediaComposition(builder, (byte) 0);
    }

    private void reconstructMediaTracks(TrackType trackType, MediaComposition mediaComposition, MediaComposition.Builder builder) throws MediaCompositionMutationException {
        HashMap<Integer, MediaTrackComposition> allTracks = mediaComposition.getAllTracks(trackType);
        if (allTracks == null) {
            return;
        }
        int size = allTracks.size();
        for (int i = 0; i < size; i++) {
            MediaTrackComposition mediaTrackComposition = allTracks.get(Integer.valueOf(i));
            if (mediaTrackComposition != null) {
                builder.addTrackComposition(reconstructMediaTrackComposition(mediaTrackComposition));
            }
        }
        List<TimelineEffect> timelineEffects = mediaComposition.getTimelineEffects(trackType);
        if (timelineEffects != null) {
            for (TimelineEffect timelineEffect : timelineEffects) {
                builder.addEffect(trackType, timelineEffect.mTargetTimeRange, timelineEffect.mMediaEffect);
            }
        }
        List<Pair<List<String>, TimelineEffect>> subsetTimelineEffects = mediaComposition.getSubsetTimelineEffects(trackType);
        if (subsetTimelineEffects != null) {
            for (Pair<List<String>, TimelineEffect> pair : subsetTimelineEffects) {
                builder.addEffect(trackType, ((TimelineEffect) pair.second).mTargetTimeRange, ((TimelineEffect) pair.second).mMediaEffect, (List) pair.first);
            }
        }
    }

    static class CompositeMediaCompositionMutation extends MediaCompositionMutation {
        List<MediaCompositionMutation> mMediaCompositionMutations;

        public CompositeMediaCompositionMutation(List<MediaCompositionMutation> list) {
            this.mMediaCompositionMutations = list;
        }

        @Override // com.facebook.videolite.transcoder.base.reconstructor.MediaCompositionMutation
        public final void mutateMediaComposition(MediaComposition.Builder builder) throws MediaCompositionMutationException {
            Iterator<MediaCompositionMutation> it = this.mMediaCompositionMutations.iterator();
            while (it.hasNext()) {
                MediaCompositionMutation next = it.next();
                Util.assertTrue(next != null, "null mutation not permitted");
                next.mutateMediaComposition(builder);
            }
        }

        @Override // com.facebook.videolite.transcoder.base.reconstructor.MediaCompositionMutation
        public final void mutateMediaTrackComposition(MediaTrackComposition.Builder builder) throws MediaCompositionMutationException {
            for (MediaCompositionMutation mediaCompositionMutation : this.mMediaCompositionMutations) {
                if (mediaCompositionMutation != null) {
                    mediaCompositionMutation.mutateMediaTrackComposition(builder);
                }
            }
        }

        @Override // com.facebook.videolite.transcoder.base.reconstructor.MediaCompositionMutation
        public final void mutateMediaTrackSegment(MediaTrackSegment.Builder builder) throws MediaCompositionMutationException {
            for (MediaCompositionMutation mediaCompositionMutation : this.mMediaCompositionMutations) {
                if (mediaCompositionMutation != null) {
                    mediaCompositionMutation.mutateMediaTrackSegment(builder);
                }
            }
        }
    }

    private MediaTrackComposition reconstructMediaTrackComposition(MediaTrackComposition mediaTrackComposition) throws MediaCompositionMutationException {
        MediaTrackComposition.Builder builder = new MediaTrackComposition.Builder(mediaTrackComposition.mTrackType, mediaTrackComposition.mName, mediaTrackComposition.mStartAtTimeUs);
        Iterator<MediaTrackSegment> it = mediaTrackComposition.mSegments.iterator();
        while (it.hasNext()) {
            builder.addSegment(it.next());
        }
        Iterator<TimelineSpeed> it2 = mediaTrackComposition.mTimelineSpeedList.iterator();
        while (true) {
            boolean z = false;
            if (!it2.hasNext()) {
                break;
            }
            TimelineSpeed next = it2.next();
            TimeRange targetTimeRange = next.getTargetTimeRange();
            float speed = next.getSpeed();
            if (speed > 0.0f || (speed < 0.0f && targetTimeRange.getStartTime(TimeUnit.MILLISECONDS) <= 0 && targetTimeRange.getEndTime(TimeUnit.MILLISECONDS) < 0)) {
                z = true;
            }
            Util.assertTrue(z, "Not supported");
            builder.mTimelineSpeedList.add(new DefaultTimelineSpeed(targetTimeRange, speed));
        }
        Iterator<TimelinePtsMutator> it3 = mediaTrackComposition.mTimelinePtsMutatorList.iterator();
        while (it3.hasNext()) {
            builder.mTimelinePtsMutatorList.add(it3.next());
        }
        Iterator<TimelineEffect> it4 = mediaTrackComposition.mTimelineEffects.iterator();
        while (it4.hasNext()) {
            builder.mTimelineEffects.add(it4.next());
        }
        builder.mSegments.clear();
        for (MediaTrackSegment mediaTrackSegment : mediaTrackComposition.getSegments()) {
            try {
                MediaTrackSegment.Builder builder2 = new MediaTrackSegment.Builder(mediaTrackSegment.mSourceFile);
                builder2.mSourceTimeRange = mediaTrackSegment.mSourceTimeRange;
                builder2.mPhotoDurationUs = mediaTrackSegment.mPhotoDurationUs;
                builder2.mOutputFps = mediaTrackSegment.mOutputFps;
                builder2.mMediaOriginalDurationMs = mediaTrackSegment.mMediaOriginalDurationMs;
                this.mMediaCompositionMutation.mutateMediaTrackSegment(builder2);
                if (builder2.mURL == null && builder2.mSourceFile == null) {
                    throw new IllegalArgumentException("Source file and url cannot be both null");
                }
                if (builder2.mURL != null && builder2.mSourceFile != null) {
                    throw new IllegalArgumentException("Source file and url cannot be both non-null");
                }
                if (builder2.mSourceTimeRange == null) {
                    builder2.mSourceTimeRange = new TimeRange(-1L, -1L, TimeUnit.MILLISECONDS);
                }
                builder.addSegment(new MediaTrackSegment(builder2, (byte) 0));
            } catch (IllegalArgumentException e) {
                throw new MediaCompositionMutationException(StringFormatUtil.formatStrLocaleSafe("error mutating media segment: %s", mediaTrackSegment), e);
            }
        }
        this.mMediaCompositionMutation.mutateMediaTrackComposition(builder);
        return new MediaTrackComposition(builder, (byte) 0);
    }
}
