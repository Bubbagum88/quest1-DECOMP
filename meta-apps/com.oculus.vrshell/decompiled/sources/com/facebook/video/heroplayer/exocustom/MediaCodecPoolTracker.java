package com.facebook.video.heroplayer.exocustom;

import com.facebook.common.time.RealtimeSinceBootClock;
import kotlin.jvm.internal.Intrinsics;

/* compiled from: MediaCodecPoolTracker.kt */
/* loaded from: classes.dex */
public abstract class MediaCodecPoolTracker {

    /* compiled from: MediaCodecPoolTracker.kt */
    public enum Source {
        PREALLOCATE,
        RENDERER
    }

    public abstract void reportCodecAcquiredFromPool(boolean z, String str, Source source, int i);

    public abstract void reportCodecCreated(CreatingEvent creatingEvent, int i);

    public abstract void reportCodecReleased(Source source, int i);

    public abstract void reportCodecReleasing(Source source, int i);

    public abstract void reportCodecReturnedToPool(Source source, int i);

    /* compiled from: MediaCodecPoolTracker.kt */
    public static final class CreatingEvent {
        public final String codecName;
        public final boolean isVideo;
        public final Source source;
        public final long timeMs;

        public CreatingEvent(long j, boolean z, String codecName, Source source) {
            Intrinsics.checkNotNullParameter(codecName, "codecName");
            Intrinsics.checkNotNullParameter(source, "source");
            this.timeMs = j;
            this.isVideo = z;
            this.codecName = codecName;
            this.source = source;
        }
    }

    public final CreatingEvent reportCodecCreating(boolean z, String codecName, Source source) {
        Intrinsics.checkNotNullParameter(codecName, "codecName");
        Intrinsics.checkNotNullParameter(source, "source");
        return new CreatingEvent(RealtimeSinceBootClock.get().now(), z, codecName, source);
    }
}
