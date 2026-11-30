package com.facebook.video.heroplayer.service;

import com.facebook.common.time.RealtimeSinceBootClock;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.analytics.mediacodec.api.VideoMediaCodecLifecycleEvent;
import com.facebook.video.heroplayer.exocustom.MediaCodecPoolTracker;
import com.facebook.video.heroplayer.ipc.MediaCodecLifecycleEvent;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class MediaCodecPoolTrackerImpl extends MediaCodecPoolTracker {
    private final ServiceEventCallbackImpl serviceEventCallbackImpl;

    public MediaCodecPoolTrackerImpl(ServiceEventCallbackImpl serviceEventCallbackImpl) {
        this.serviceEventCallbackImpl = serviceEventCallbackImpl;
    }

    @Override // com.facebook.video.heroplayer.exocustom.MediaCodecPoolTracker
    public final void reportCodecCreated(MediaCodecPoolTracker.CreatingEvent creatingEvent, int i) {
        this.serviceEventCallbackImpl.callback(new MediaCodecLifecycleEvent(creatingEvent.timeMs, i, creatingEvent.codecName, VideoMediaCodecLifecycleEvent.Action.CREATING$37ece106, convertSource$1b5560d(creatingEvent.source), Boolean.valueOf(creatingEvent.isVideo)));
        this.serviceEventCallbackImpl.callback(new MediaCodecLifecycleEvent(RealtimeSinceBootClock.get().now(), i, VideoMediaCodecLifecycleEvent.Action.CREATED$37ece106));
    }

    @Override // com.facebook.video.heroplayer.exocustom.MediaCodecPoolTracker
    public final void reportCodecAcquiredFromPool(boolean z, String str, MediaCodecPoolTracker.Source source, int i) {
        this.serviceEventCallbackImpl.callback(new MediaCodecLifecycleEvent(RealtimeSinceBootClock.get().now(), i, str, VideoMediaCodecLifecycleEvent.Action.ACQUIRED_FROM_POOL$37ece106, convertSource$1b5560d(source), Boolean.valueOf(z)));
    }

    @Override // com.facebook.video.heroplayer.exocustom.MediaCodecPoolTracker
    public final void reportCodecReturnedToPool(MediaCodecPoolTracker.Source source, int i) {
        this.serviceEventCallbackImpl.callback(new MediaCodecLifecycleEvent(RealtimeSinceBootClock.get().now(), i, null, VideoMediaCodecLifecycleEvent.Action.RETURNED_TO_POOL$37ece106, convertSource$1b5560d(source), null));
    }

    @Override // com.facebook.video.heroplayer.exocustom.MediaCodecPoolTracker
    public final void reportCodecReleasing(MediaCodecPoolTracker.Source source, int i) {
        this.serviceEventCallbackImpl.callback(new MediaCodecLifecycleEvent(RealtimeSinceBootClock.get().now(), i, VideoMediaCodecLifecycleEvent.Action.RELEASING$37ece106));
    }

    @Override // com.facebook.video.heroplayer.exocustom.MediaCodecPoolTracker
    public final void reportCodecReleased(MediaCodecPoolTracker.Source source, int i) {
        this.serviceEventCallbackImpl.callback(new MediaCodecLifecycleEvent(RealtimeSinceBootClock.get().now(), i, VideoMediaCodecLifecycleEvent.Action.RELEASED$37ece106));
    }

    /* renamed from: com.facebook.video.heroplayer.service.MediaCodecPoolTrackerImpl$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$facebook$video$heroplayer$exocustom$MediaCodecPoolTracker$Source = new int[MediaCodecPoolTracker.Source.values().length];

        static {
            try {
                $SwitchMap$com$facebook$video$heroplayer$exocustom$MediaCodecPoolTracker$Source[MediaCodecPoolTracker.Source.RENDERER.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$facebook$video$heroplayer$exocustom$MediaCodecPoolTracker$Source[MediaCodecPoolTracker.Source.PREALLOCATE.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
        }
    }

    private static int convertSource$1b5560d(MediaCodecPoolTracker.Source source) {
        if (source == null) {
            return 0;
        }
        int i = AnonymousClass1.$SwitchMap$com$facebook$video$heroplayer$exocustom$MediaCodecPoolTracker$Source[source.ordinal()];
        if (i == 1) {
            return VideoMediaCodecLifecycleEvent.Source.RENDERER$4a933c1;
        }
        if (i == 2) {
            return VideoMediaCodecLifecycleEvent.Source.PREALLOCATE$4a933c1;
        }
        throw new IllegalArgumentException("Unsupported source: " + source);
    }
}
