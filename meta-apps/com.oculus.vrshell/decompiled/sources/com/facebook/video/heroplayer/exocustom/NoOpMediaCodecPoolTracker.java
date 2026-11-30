package com.facebook.video.heroplayer.exocustom;

import com.facebook.video.heroplayer.exocustom.MediaCodecPoolTracker;
import kotlin.jvm.internal.Intrinsics;

/* compiled from: NoOpMediaCodecPoolTracker.kt */
/* loaded from: classes.dex */
public final class NoOpMediaCodecPoolTracker extends MediaCodecPoolTracker {
    public static final Companion Companion = new Companion(0);
    public static final NoOpMediaCodecPoolTracker INSTANCE = new NoOpMediaCodecPoolTracker();

    @Override // com.facebook.video.heroplayer.exocustom.MediaCodecPoolTracker
    public final void reportCodecAcquiredFromPool(boolean z, String codecName, MediaCodecPoolTracker.Source source, int i) {
        Intrinsics.checkNotNullParameter(codecName, "codecName");
        Intrinsics.checkNotNullParameter(source, "source");
    }

    @Override // com.facebook.video.heroplayer.exocustom.MediaCodecPoolTracker
    public final void reportCodecCreated(MediaCodecPoolTracker.CreatingEvent creatingEvent, int i) {
        Intrinsics.checkNotNullParameter(creatingEvent, "creatingEvent");
    }

    @Override // com.facebook.video.heroplayer.exocustom.MediaCodecPoolTracker
    public final void reportCodecReleased(MediaCodecPoolTracker.Source source, int i) {
        Intrinsics.checkNotNullParameter(source, "source");
    }

    @Override // com.facebook.video.heroplayer.exocustom.MediaCodecPoolTracker
    public final void reportCodecReleasing(MediaCodecPoolTracker.Source source, int i) {
        Intrinsics.checkNotNullParameter(source, "source");
    }

    @Override // com.facebook.video.heroplayer.exocustom.MediaCodecPoolTracker
    public final void reportCodecReturnedToPool(MediaCodecPoolTracker.Source source, int i) {
        Intrinsics.checkNotNullParameter(source, "source");
    }

    /* compiled from: NoOpMediaCodecPoolTracker.kt */
    public static final class Companion {
        public /* synthetic */ Companion(byte b) {
            this();
        }

        private Companion() {
        }
    }
}
