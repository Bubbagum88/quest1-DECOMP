package com.facebook.videolite.transcoder.base.reconstructor;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.videolite.transcoder.base.composition.MediaComposition;
import com.facebook.videolite.transcoder.base.composition.MediaTrackComposition;
import com.facebook.videolite.transcoder.base.composition.MediaTrackSegment;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class MediaCompositionMutation {
    public void mutateMediaComposition(MediaComposition.Builder builder) throws MediaCompositionMutationException {
    }

    public void mutateMediaTrackComposition(MediaTrackComposition.Builder builder) throws MediaCompositionMutationException {
    }

    public void mutateMediaTrackSegment(MediaTrackSegment.Builder builder) throws MediaCompositionMutationException {
    }
}
