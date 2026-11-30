package com.facebook.video.heroplayer.service.heroexoplayer2;

import android.content.Context;
import android.os.Handler;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.common.LiveTraceFrame;
import com.facebook.video.heroplayer.exocustom.MediaCodecRendererMetaParameters;
import com.facebook.video.heroplayer.exocustom.MediaCodecSetting;
import com.google.android.exoplayer2.decoder.DecoderInputBuffer;
import com.google.android.exoplayer2.drm.DrmSessionManager;
import com.google.android.exoplayer2.mediacodec.MediaCodecSelector;
import com.google.android.exoplayer2.video.MediaCodecVideoRenderer;
import com.google.android.exoplayer2.video.VideoRendererEventListener;
import java.util.LinkedHashMap;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class LiveTraceMediaCodecVideoRenderer extends MediaCodecVideoRenderer {
    private final int MAX_PRESENTATION_PTS_MAP_ENTRIES;
    final DisplayedFrameHelper mDisplayedFrameHelper;
    private final Handler mEventHandler;
    private final LinkedHashMap<Long, Long> presentationPtsMap;

    interface DisplayedFrameHelper {
        LiveTraceFrame getLiveTraceFrame(long j);

        void onFrameDisplayed(LiveTraceFrame liveTraceFrame);
    }

    public LiveTraceMediaCodecVideoRenderer(Context context, MediaCodecSetting mediaCodecSetting, MediaCodecRendererMetaParameters mediaCodecRendererMetaParameters, MediaCodecSelector mediaCodecSelector, long j, Handler handler, VideoRendererEventListener videoRendererEventListener, int i, boolean z, boolean z2, boolean z3, DrmSessionManager drmSessionManager, boolean z4, DisplayedFrameHelper displayedFrameHelper, int i2, int i3, int i4, boolean z5) {
        super(context, mediaCodecSetting, mediaCodecRendererMetaParameters, mediaCodecSelector, j, true, drmSessionManager, true, handler, videoRendererEventListener, 0, z, z2, z3, i2, i3, i4, z5);
        this.presentationPtsMap = new LinkedHashMap<>();
        this.MAX_PRESENTATION_PTS_MAP_ENTRIES = 1000;
        this.mEventHandler = handler;
        this.mDisplayedFrameHelper = displayedFrameHelper;
    }

    @Override // com.google.android.exoplayer2.video.MediaCodecVideoRenderer, com.google.android.exoplayer2.mediacodec.MediaCodecRenderer
    public final void onQueueInputBuffer(DecoderInputBuffer decoderInputBuffer) {
        this.presentationPtsMap.put(Long.valueOf(decoderInputBuffer.timeUs), Long.valueOf(decoderInputBuffer.inputTimeUs));
        while (this.presentationPtsMap.size() > 1000 && !this.presentationPtsMap.isEmpty()) {
            this.presentationPtsMap.remove(this.presentationPtsMap.entrySet().iterator().next().getKey());
        }
        super.onQueueInputBuffer(decoderInputBuffer);
    }

    @Override // com.google.android.exoplayer2.video.MediaCodecVideoRenderer, com.google.android.exoplayer2.mediacodec.MediaCodecRenderer
    public final void onProcessedOutputBuffer(long j) {
        final LiveTraceFrame liveTraceFrame;
        super.onProcessedOutputBuffer(j);
        Long l = this.presentationPtsMap.get(Long.valueOf(j));
        if (l != null) {
            long jLongValue = l.longValue();
            this.presentationPtsMap.remove(Long.valueOf(j));
            j = jLongValue;
        }
        DisplayedFrameHelper displayedFrameHelper = this.mDisplayedFrameHelper;
        if (displayedFrameHelper == null || (liveTraceFrame = displayedFrameHelper.getLiveTraceFrame(j)) == null) {
            return;
        }
        this.mEventHandler.post(new Runnable() { // from class: com.facebook.video.heroplayer.service.heroexoplayer2.LiveTraceMediaCodecVideoRenderer.1
            @Override // java.lang.Runnable
            public final void run() {
                LiveTraceMediaCodecVideoRenderer.this.mDisplayedFrameHelper.onFrameDisplayed(liveTraceFrame);
            }
        });
    }
}
