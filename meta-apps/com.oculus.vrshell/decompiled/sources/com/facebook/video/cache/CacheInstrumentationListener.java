package com.facebook.video.cache;

import android.os.Handler;
import com.facebook.video.cache.common.CacheListener;
import com.facebook.video.heroplayer.cache.HeroCache;
import com.facebook.video.heroplayer.cache.HeroCacheEvictor;
import com.facebook.video.heroplayer.ipc.CacheInstrumentationEvent;
import com.facebook.video.heroplayer.ipc.VideoMetaData;
import com.google.android.exoplayer2.upstream.cache.Cache;
import com.google.android.exoplayer2.upstream.cache.CacheSpan;
import java.util.HashMap;
import java.util.Map;
import java.util.TreeSet;

/* loaded from: classes.dex */
public final class CacheInstrumentationListener implements HeroCacheEvictor {
    private static CacheInstrumentationListener sSingleton;
    String mCacheName;
    private CacheSpanMetadata mMetadata;
    boolean mOnlyEviction;
    ServiceListenerWrapper mServiceListener;

    @Override // com.google.android.exoplayer2.upstream.cache.CacheEvictor
    public final void onError(String str, String str2, int i, int i2) {
    }

    @Override // com.google.android.exoplayer2.upstream.cache.Cache.Listener
    public final void onSpanRemoved(Cache cache, CacheSpan cacheSpan) {
    }

    @Override // com.google.android.exoplayer2.upstream.cache.CacheEvictor
    public final void onStartFile(Cache cache, String str, long j, long j2) {
    }

    static class CacheSpanMetadata {
        private final TreeSet<CacheSpan> mInsertionSpans;
        private final Map<CacheSpan, VideoLoggingMetadata> mMetadata;

        private CacheSpanMetadata() {
            this.mMetadata = new HashMap();
            this.mInsertionSpans = new TreeSet<>();
        }

        /* synthetic */ CacheSpanMetadata(byte b) {
            this();
        }

        static class VideoLoggingMetadata {
            final VideoMetaData mVideoMetaData;
            final String mVideoUri;

            VideoLoggingMetadata(VideoMetaData videoMetaData, String str) {
                this.mVideoMetaData = videoMetaData;
                this.mVideoUri = str;
            }
        }

        synchronized void add(CacheSpan cacheSpan, VideoMetaData videoMetaData, String str) {
            this.mInsertionSpans.add(cacheSpan);
            this.mMetadata.put(cacheSpan, new VideoLoggingMetadata(videoMetaData, str));
        }

        synchronized void remove(CacheSpan cacheSpan) {
            this.mInsertionSpans.remove(cacheSpan);
            this.mMetadata.remove(cacheSpan);
        }

        synchronized VideoLoggingMetadata get(CacheSpan cacheSpan) {
            return this.mMetadata.get(this.mInsertionSpans.floor(cacheSpan));
        }
    }

    static CacheInstrumentationListener getInstance() {
        if (sSingleton == null) {
            sSingleton = new CacheInstrumentationListener();
        }
        return sSingleton;
    }

    private CacheInstrumentationListener() {
    }

    final void initialize(HeroCache heroCache, CacheListener cacheListener, Handler handler, int i, boolean z) {
        if (cacheListener != null) {
            this.mOnlyEviction = z;
            this.mServiceListener = new ServiceListenerWrapper(cacheListener, handler, i);
            this.mCacheName = heroCache.getCacheName();
            this.mMetadata = new CacheSpanMetadata((byte) 0);
            heroCache.addCacheListener(this);
        }
    }

    final void onOpenHoleSpan(CacheSpan cacheSpan, VideoMetaData videoMetaData, String str) {
        if (cacheSpan == null || cacheSpan.isCached) {
            return;
        }
        this.mMetadata.add(cacheSpan, videoMetaData, str);
    }

    final void onReleaseHoleSpan(CacheSpan cacheSpan) {
        this.mMetadata.remove(cacheSpan);
    }

    @Override // com.google.android.exoplayer2.upstream.cache.Cache.Listener
    public final void onSpanAdded(Cache cache, CacheSpan cacheSpan) {
        String str;
        String str2;
        String str3;
        if (this.mServiceListener == null) {
            return;
        }
        String strName = VideoMetaData.VideoRequestType.UNKNOWN.name();
        CacheSpanMetadata.VideoLoggingMetadata videoLoggingMetadata = this.mMetadata.get(cacheSpan);
        if (videoLoggingMetadata != null) {
            String str4 = videoLoggingMetadata.mVideoMetaData.mPlayOrigin;
            String strName2 = videoLoggingMetadata.mVideoMetaData.mVideoRequestType.name();
            str2 = str4;
            str3 = videoLoggingMetadata.mVideoUri;
            str = strName2;
        } else {
            str = strName;
            str2 = "unknown";
            str3 = "";
        }
        this.mServiceListener.eventCallback(new CacheInstrumentationEvent(CacheInstrumentationEvent.Op.SPAN_ADDED, this.mCacheName, str2, str, cacheSpan.key, str3, cacheSpan.position, cacheSpan.length, 0L, 0L, null));
    }

    @Override // com.facebook.video.heroplayer.cache.HeroCacheEvictor
    public final void onSpanRemoved$cd56e4e(CacheSpan cacheSpan, String str) {
        ServiceListenerWrapper serviceListenerWrapper = this.mServiceListener;
        if (serviceListenerWrapper == null) {
            return;
        }
        serviceListenerWrapper.eventCallback(new CacheInstrumentationEvent(CacheInstrumentationEvent.Op.SPAN_REMOVED, this.mCacheName, null, null, cacheSpan.key, null, cacheSpan.position, cacheSpan.length, 0L, 0L, str));
    }

    @Override // com.google.android.exoplayer2.upstream.cache.Cache.Listener
    public final void onSpanTouched(Cache cache, CacheSpan cacheSpan, CacheSpan cacheSpan2) {
        ServiceListenerWrapper serviceListenerWrapper = this.mServiceListener;
        if (serviceListenerWrapper == null) {
            return;
        }
        serviceListenerWrapper.eventCallback(new CacheInstrumentationEvent(CacheInstrumentationEvent.Op.SPAN_TOUCHED, this.mCacheName, null, null, cacheSpan.key, null, cacheSpan.position, cacheSpan.length, cacheSpan2.position, cacheSpan2.length, null));
    }
}
