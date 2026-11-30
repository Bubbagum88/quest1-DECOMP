package com.facebook.video.heroplayer.service.heroexoplayer2.adbreak;

import android.util.LruCache;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.adbridge.AdInsertion;
import java.util.ArrayDeque;
import java.util.Deque;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class AdBreakBufferingInfoTracker {
    public static final AdBreakBufferingInfoTracker sDefault = new AdBreakBufferingInfoTracker();
    private AdInsertion mAdInsertion;
    private final LruCache<String, BufferingProgress> mBufferingProgressLruCache = new LruCache<String, BufferingProgress>(32) { // from class: com.facebook.video.heroplayer.service.heroexoplayer2.adbreak.AdBreakBufferingInfoTracker.1
        {
            super(32);
        }

        @Override // android.util.LruCache
        protected final /* bridge */ /* synthetic */ void entryRemoved(boolean z, String str, BufferingProgress bufferingProgress, BufferingProgress bufferingProgress2) {
            BufferingProgress.release(bufferingProgress);
        }
    };

    public final synchronized AdInsertion getAdInsertion() {
        return this.mAdInsertion;
    }

    static class BufferingProgress {
        private static final Deque<BufferingProgress> mBufferingProgressesPool = new ArrayDeque();
        long bufferedDurationUs = 0;
        long playbackPositionUs = 0;
        boolean playWhenReady = false;

        BufferingProgress() {
        }

        static synchronized void release(BufferingProgress bufferingProgress) {
            mBufferingProgressesPool.offer(bufferingProgress);
        }
    }

    static class BufferingProgressRegister {
        private static final Deque<BufferingProgress> mItems = new ArrayDeque();

        BufferingProgressRegister() {
        }
    }
}
