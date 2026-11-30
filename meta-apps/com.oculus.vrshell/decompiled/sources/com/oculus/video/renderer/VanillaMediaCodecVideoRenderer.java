package com.oculus.video.renderer;

import android.annotation.TargetApi;
import android.content.Context;
import android.media.MediaCodec;
import android.os.Handler;
import com.oculus.android.exoplayer2.drm.DrmSessionManager;
import com.oculus.android.exoplayer2.drm.FrameworkMediaCrypto;
import com.oculus.android.exoplayer2.mediacodec.MediaCodecSelector;
import com.oculus.android.exoplayer2.video.MediaCodecVideoRenderer;
import com.oculus.android.exoplayer2.video.VideoRendererEventListener;

@TargetApi(16)
/* loaded from: classes.dex */
public final class VanillaMediaCodecVideoRenderer extends MediaCodecVideoRenderer implements FrameReleaser {
    private volatile long lastPresentationTimeUs;

    public VanillaMediaCodecVideoRenderer(Context context, MediaCodecSelector mediaCodecSelector, long j, DrmSessionManager<FrameworkMediaCrypto> drmSessionManager, boolean z, Handler handler, VideoRendererEventListener videoRendererEventListener, int i) {
        super(context, mediaCodecSelector, 5000L, drmSessionManager, false, handler, videoRendererEventListener, 50);
        this.lastPresentationTimeUs = -9223372036854775807L;
    }

    @Override // com.oculus.android.exoplayer2.video.MediaCodecVideoRenderer
    public final void renderOutputBuffer(MediaCodec mediaCodec, int i, long j) {
        this.lastPresentationTimeUs = j;
        super.renderOutputBuffer(mediaCodec, i, j);
    }

    @Override // com.oculus.android.exoplayer2.video.MediaCodecVideoRenderer
    @TargetApi(21)
    public final void renderOutputBufferV21(MediaCodec mediaCodec, int i, long j, long j2) {
        this.lastPresentationTimeUs = j;
        super.renderOutputBufferV21(mediaCodec, i, j, j2);
    }

    @Override // com.oculus.video.renderer.FrameReleaser
    public final long getLastPresentationTimeUs() {
        return this.lastPresentationTimeUs;
    }
}
