package com.facebook.video.heroplayer.service.live.common;

import android.net.Uri;
import com.facebook.exoplayer.formatevaluator.CachedSegmentManager;
import com.facebook.exoplayer.monitor.FbPlayerLiveTraceLogger;
import com.facebook.exoplayer.monitor.VpsEventCallback;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.common.CacheType;
import com.facebook.video.heroplayer.common.LiveTrace;
import com.facebook.video.heroplayer.common.LiveTraceFrame;
import com.facebook.video.heroplayer.common.LiveTraceFrameTracker;
import com.facebook.video.heroplayer.common.LiveTraceInfo;
import com.facebook.video.heroplayer.ipc.CustomLiveTraceEvent;
import com.facebook.video.heroplayer.ipc.FrameDisplayedEvent;
import com.facebook.video.heroplayer.ipc.FrameDownloadedEvent;
import com.facebook.video.heroplayer.ipc.LatencyMeasureLiveTraceFrame;
import com.facebook.video.heroplayer.ipc.SegmentDownloadedEvent;
import com.facebook.video.heroplayer.service.HeroServicePlayerCallback;
import com.google.android.exoplayer2.upstream.DataSpec;
import java.util.HashMap;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class HeroPlayerLiveTraceLogger extends FbPlayerLiveTraceLogger {
    private final CachedSegmentManager.CacheSegmentLookup cacheSegmentLookup;
    private long eventId = 0;
    private final LiveTraceFrameTracker frameTracker;
    private final HeroServicePlayerCallback heroServicePlayerCallback;
    private long timeTransferRequested;
    private final VpsEventCallback vpsEventCallback;

    @Override // com.facebook.exoplayer.monitor.iface.FbTransferListener
    public final void onCacheCheckEnd(CacheType cacheType) {
    }

    @Override // com.facebook.exoplayer.monitor.iface.FbTransferListener
    public final void onCacheCheckStart() {
    }

    @Override // com.facebook.exoplayer.monitor.iface.FbTransferListener
    public final void setTigonTransactionId(int i) {
    }

    public HeroPlayerLiveTraceLogger(VpsEventCallback vpsEventCallback, LiveTraceFrameTracker liveTraceFrameTracker, CachedSegmentManager.CacheSegmentLookup cacheSegmentLookup, HeroServicePlayerCallback heroServicePlayerCallback) {
        this.vpsEventCallback = vpsEventCallback;
        this.frameTracker = liveTraceFrameTracker;
        this.cacheSegmentLookup = cacheSegmentLookup;
        this.heroServicePlayerCallback = heroServicePlayerCallback;
    }

    @Override // com.facebook.exoplayer.monitor.FbPlayerLiveTraceLogger
    public final void setLoapStreamInfo(String str, String str2, int i) {
        Boolean boolValueOf = Boolean.valueOf((str2 == null || str2.equals(this.loapStreamId)) ? false : true);
        super.setLoapStreamInfo(str, str2, i);
        if (boolValueOf.booleanValue()) {
            logCustom(new LiveTrace("", str, new LiveTraceInfo[]{new LiveTraceInfo((long) (Math.random() * 9.223372036854776E18d), 0L, null)}, null, null, "STREAM_INFO", System.currentTimeMillis(), new HashMap()));
        }
    }

    @Override // com.facebook.exoplayer.monitor.FbPlayerLiveTraceLogger, com.facebook.exoplayer.monitor.iface.FbTransferListener
    public final void onTransferRequested(DataSpec dataSpec, CacheType cacheType) {
        this.timeTransferRequested = System.currentTimeMillis();
    }

    @Override // com.facebook.exoplayer.monitor.PlayerLiveTraceLogger
    public final void logSegmentDownloaded(LiveTrace liveTrace) {
        if (this.loapStreamId == null) {
            return;
        }
        int i = (int) (liveTrace.creationTime - this.timeTransferRequested);
        for (int i2 = 0; i2 < liveTrace.liveTraceInfos.length; i2++) {
            VpsEventCallback vpsEventCallback = this.vpsEventCallback;
            long j = this.eventId;
            this.eventId = 1 + j;
            vpsEventCallback.callback(new SegmentDownloadedEvent(liveTrace, i2, j, i, this.loapStreamId, this.loapStreamType, liveTrace.hitCache));
            this.frameTracker.add(new LiveTraceFrame(liveTrace, i2, false));
        }
    }

    @Override // com.facebook.exoplayer.monitor.PlayerLiveTraceLogger
    public final void logFrameDownloaded(LiveTrace liveTrace) {
        LiveTrace liveTrace2 = liveTrace;
        if (this.loapStreamId == null) {
            return;
        }
        int i = (int) (liveTrace2.creationTime - this.timeTransferRequested);
        boolean zIsCached = this.cacheSegmentLookup.isCached(null, 0L, 0L, Uri.parse(liveTrace2.uri), liveTrace2.videoId);
        long[] jArr = new long[liveTrace2.liveTraceInfos.length];
        int i2 = 0;
        while (i2 < liveTrace2.liveTraceInfos.length) {
            boolean zBooleanValue = liveTrace2.liveTraceInfos[i2].isCached != null ? liveTrace2.liveTraceInfos[i2].isCached.booleanValue() : zIsCached;
            VpsEventCallback vpsEventCallback = this.vpsEventCallback;
            long j = this.eventId;
            this.eventId = 1 + j;
            String str = this.loapStreamId;
            int i3 = this.loapStreamType;
            String str2 = liveTrace2.hitCache;
            long[] jArr2 = jArr;
            int i4 = i2;
            vpsEventCallback.callback(new FrameDownloadedEvent(liveTrace, i2, j, i, str, i3, str2, zIsCached));
            this.frameTracker.add(new LiveTraceFrame(liveTrace, i4, zBooleanValue));
            jArr2[i4] = liveTrace.liveTraceInfos[i4].traceId;
            i2 = i4 + 1;
            liveTrace2 = liveTrace;
            jArr = jArr2;
            i = i;
        }
        logLatencyMeasureFrame(jArr, liveTrace2.creationTime, 0);
    }

    public final void logFrameDisplayed(LiveTraceFrame liveTraceFrame) {
        if (this.loapStreamId == null) {
            return;
        }
        long jCurrentTimeMillis = System.currentTimeMillis();
        VpsEventCallback vpsEventCallback = this.vpsEventCallback;
        LiveTrace liveTrace = liveTraceFrame.liveTrace;
        int i = liveTraceFrame.index;
        long j = this.eventId;
        this.eventId = 1 + j;
        vpsEventCallback.callback(new FrameDisplayedEvent(liveTrace, i, j, this.loapStreamId, this.loapStreamType, jCurrentTimeMillis, liveTraceFrame.isLocallyCached));
        logLatencyMeasureFrame(new long[]{liveTraceFrame.liveTrace.liveTraceInfos[liveTraceFrame.index].traceId}, jCurrentTimeMillis, 1);
    }

    private void logLatencyMeasureFrame(long[] jArr, long j, int i) {
        LatencyMeasureLiveTraceFrame latencyMeasureLiveTraceFrameConstructLatencyMeasurableFrames = constructLatencyMeasurableFrames(jArr, j, i);
        if (latencyMeasureLiveTraceFrameConstructLatencyMeasurableFrames != null) {
            this.heroServicePlayerCallback.onLiveTraceFrameEvent(latencyMeasureLiveTraceFrameConstructLatencyMeasurableFrames);
        }
    }

    @Override // com.facebook.exoplayer.monitor.FbPlayerLiveTraceLogger
    public final void logCustom(LiveTrace liveTrace) {
        if (this.loapStreamId == null) {
            return;
        }
        for (int i = 0; i < liveTrace.liveTraceInfos.length; i++) {
            VpsEventCallback vpsEventCallback = this.vpsEventCallback;
            long j = this.eventId;
            this.eventId = 1 + j;
            vpsEventCallback.callback(new CustomLiveTraceEvent(liveTrace, i, j, this.loapStreamId, this.loapStreamType));
        }
    }

    private LatencyMeasureLiveTraceFrame constructLatencyMeasurableFrames(long[] jArr, long j, int i) {
        if (this.loapStreamId == null) {
            return null;
        }
        return new LatencyMeasureLiveTraceFrame(jArr, i, j, this.loapStreamId, this.loapStreamType);
    }
}
