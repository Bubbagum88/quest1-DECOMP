package com.facebook.video.common.livestreaming;

import android.os.Handler;
import android.view.Surface;
import com.facebook.cameracore.mediapipeline.filterlib.output.VideoOutput;
import com.oculus.metacam.livestreaming.LivestreamSessionManager$startLivestream$1;
import java.util.concurrent.CountDownLatch;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.atomic.AtomicLong;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata
/* loaded from: classes.dex */
public final class RealtimeEncoderInputSurface implements LiveStreamEncoderSurface {
    public volatile boolean isPaused;

    @Nullable
    public LivestreamSessionManager$startLivestream$1 listener;

    @Nullable
    public volatile Handler renderingHandler;

    @Nullable
    public volatile Surface surface;
    public int surfaceHeight;
    public int surfaceWidth;

    @NotNull
    public final String surfaceName = "Realtime Encoder";

    @NotNull
    public final AtomicLong renderingTimeStampMsAtomic = new AtomicLong(-1);

    @Nullable
    public volatile VideoOutput videoOutput = null;

    public RealtimeEncoderInputSurface(@Nullable Surface surface, int i, int i2) {
        this.surface = surface;
        this.surfaceWidth = i;
        this.surfaceHeight = i2;
    }

    @Override // com.facebook.video.common.livestreaming.LiveStreamEncoderSurface
    @Nullable
    public Surface getSurface() {
        return this.surface;
    }

    public void pause() {
        if (this.isPaused) {
            return;
        }
        this.isPaused = true;
        Handler handler = this.renderingHandler;
        if (handler != null) {
            final CountDownLatch countDownLatch = new CountDownLatch(1);
            if (handler.postAtFrontOfQueue(new Runnable() { // from class: com.facebook.video.common.livestreaming.RealtimeEncoderInputSurface$pause$1
                @Override // java.lang.Runnable
                public final void run() {
                    countDownLatch.countDown();
                }
            })) {
                try {
                    countDownLatch.await(2L, TimeUnit.SECONDS);
                } catch (InterruptedException unused) {
                }
            }
        }
    }

    public void release() {
        Surface surface = getSurface();
        if (surface != null) {
            surface.release();
        }
        this.surfaceHeight = -1;
        this.surfaceWidth = -1;
    }

    public void resume() {
        this.isPaused = false;
    }

    @Override // com.facebook.video.common.livestreaming.LiveStreamEncoderSurface
    public void setListener(@Nullable LivestreamSessionManager$startLivestream$1 livestreamSessionManager$startLivestream$1) {
        this.listener = livestreamSessionManager$startLivestream$1;
    }
}
