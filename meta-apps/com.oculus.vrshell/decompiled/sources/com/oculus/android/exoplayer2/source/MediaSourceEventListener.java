package com.oculus.android.exoplayer2.source;

import android.os.Handler;
import com.oculus.android.exoplayer2.C;
import com.oculus.android.exoplayer2.Format;
import com.oculus.android.exoplayer2.upstream.DataSpec;
import com.oculus.android.exoplayer2.util.Assertions;
import java.io.IOException;

/* loaded from: classes.dex */
public interface MediaSourceEventListener {

    public static final class EventDispatcher {
        public final Handler handler;
        public final MediaSourceEventListener listener;
        private final long mediaTimeOffsetMs;

        public EventDispatcher(Handler handler, MediaSourceEventListener mediaSourceEventListener) {
            this(handler, mediaSourceEventListener, 0L);
        }

        public EventDispatcher(Handler handler, MediaSourceEventListener mediaSourceEventListener, long j) {
            this.handler = mediaSourceEventListener != null ? (Handler) Assertions.checkNotNull(handler) : null;
            this.listener = mediaSourceEventListener;
            this.mediaTimeOffsetMs = j;
        }

        public final void loadStarted(DataSpec dataSpec, int i, long j) {
            loadStarted(dataSpec, i, -1, null, 0, null, -9223372036854775807L, -9223372036854775807L, j);
        }

        public final void loadStarted(final DataSpec dataSpec, final int i, final int i2, final Format format, final int i3, final Object obj, final long j, final long j2, final long j3) {
            Handler handler;
            if (this.listener == null || (handler = this.handler) == null) {
                return;
            }
            handler.post(new Runnable() { // from class: com.oculus.android.exoplayer2.source.MediaSourceEventListener.EventDispatcher.1
                @Override // java.lang.Runnable
                public final void run() {
                    MediaSourceEventListener mediaSourceEventListener = EventDispatcher.this.listener;
                    EventDispatcher.access$000(EventDispatcher.this, j);
                    EventDispatcher.access$000(EventDispatcher.this, j2);
                }
            });
        }

        public final void loadCompleted(DataSpec dataSpec, int i, long j, long j2, long j3) {
            loadCompleted(dataSpec, i, -1, null, 0, null, -9223372036854775807L, -9223372036854775807L, j, j2, j3);
        }

        public final void loadCompleted(final DataSpec dataSpec, final int i, final int i2, final Format format, final int i3, final Object obj, final long j, final long j2, final long j3, final long j4, final long j5) {
            Handler handler;
            if (this.listener == null || (handler = this.handler) == null) {
                return;
            }
            handler.post(new Runnable() { // from class: com.oculus.android.exoplayer2.source.MediaSourceEventListener.EventDispatcher.2
                @Override // java.lang.Runnable
                public final void run() {
                    MediaSourceEventListener mediaSourceEventListener = EventDispatcher.this.listener;
                    EventDispatcher.access$000(EventDispatcher.this, j);
                    EventDispatcher.access$000(EventDispatcher.this, j2);
                }
            });
        }

        public final void loadCanceled(DataSpec dataSpec, int i, long j, long j2, long j3) {
            loadCanceled(dataSpec, i, -1, null, 0, null, -9223372036854775807L, -9223372036854775807L, j, j2, j3);
        }

        public final void loadCanceled(final DataSpec dataSpec, final int i, final int i2, final Format format, final int i3, final Object obj, final long j, final long j2, final long j3, final long j4, final long j5) {
            Handler handler;
            if (this.listener == null || (handler = this.handler) == null) {
                return;
            }
            handler.post(new Runnable() { // from class: com.oculus.android.exoplayer2.source.MediaSourceEventListener.EventDispatcher.3
                @Override // java.lang.Runnable
                public final void run() {
                    MediaSourceEventListener mediaSourceEventListener = EventDispatcher.this.listener;
                    EventDispatcher.access$000(EventDispatcher.this, j);
                    EventDispatcher.access$000(EventDispatcher.this, j2);
                }
            });
        }

        public final void loadError(DataSpec dataSpec, int i, long j, long j2, long j3, IOException iOException, boolean z) {
            loadError(dataSpec, i, -1, null, 0, null, -9223372036854775807L, -9223372036854775807L, j, j2, j3, iOException, z);
        }

        public final void loadError(final DataSpec dataSpec, final int i, final int i2, final Format format, final int i3, final Object obj, final long j, final long j2, final long j3, final long j4, final long j5, final IOException iOException, final boolean z) {
            Handler handler;
            if (this.listener == null || (handler = this.handler) == null) {
                return;
            }
            handler.post(new Runnable() { // from class: com.oculus.android.exoplayer2.source.MediaSourceEventListener.EventDispatcher.4
                @Override // java.lang.Runnable
                public final void run() {
                    MediaSourceEventListener mediaSourceEventListener = EventDispatcher.this.listener;
                    EventDispatcher.access$000(EventDispatcher.this, j);
                    EventDispatcher.access$000(EventDispatcher.this, j2);
                }
            });
        }

        public final void downstreamFormatChanged(final int i, final Format format, final int i2, final Object obj, final long j) {
            Handler handler;
            if (this.listener == null || (handler = this.handler) == null) {
                return;
            }
            handler.post(new Runnable() { // from class: com.oculus.android.exoplayer2.source.MediaSourceEventListener.EventDispatcher.6
                @Override // java.lang.Runnable
                public final void run() {
                    MediaSourceEventListener mediaSourceEventListener = EventDispatcher.this.listener;
                    EventDispatcher.access$000(EventDispatcher.this, j);
                }
            });
        }

        static /* synthetic */ long access$000(EventDispatcher eventDispatcher, long j) {
            long jUsToMs = C.usToMs(j);
            if (jUsToMs == -9223372036854775807L) {
                return -9223372036854775807L;
            }
            return eventDispatcher.mediaTimeOffsetMs + jUsToMs;
        }
    }
}
