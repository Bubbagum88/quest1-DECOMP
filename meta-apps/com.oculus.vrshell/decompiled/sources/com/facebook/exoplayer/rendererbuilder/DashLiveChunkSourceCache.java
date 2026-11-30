package com.facebook.exoplayer.rendererbuilder;

import android.content.Context;
import android.util.LruCache;
import com.facebook.exoplayer.common.DashChunkMemoryCache;
import com.facebook.video.heroplayer.common.ContentProtectionCallback;
import com.facebook.video.heroplayer.common.Util;
import com.facebook.video.heroplayer.exocustom.ConnectivityManagerHolder;
import com.facebook.video.heroplayer.service.liveprefetcher.BaseManifestFetcher;
import com.facebook.video.heroplayer.service.liveprefetcher.DashLiveSegmentPrefetcher;
import com.facebook.video.heroplayer.setting.AbrSetting;
import com.facebook.video.heroplayer.setting.HeroPlayerSetting;
import com.facebook.video.heroplayer.tigon.common.TigonVideoServiceHelper;
import java.util.concurrent.atomic.AtomicReference;

/* loaded from: classes.dex */
public class DashLiveChunkSourceCache {
    private static final String TAG = "DashLiveChunkSourceCache";
    public final AtomicReference<LruCache<String, BaseManifestFetcher>> mCacheRef = new AtomicReference<>(new LruCache(10));
    private final Context mContext;
    public final DashChunkMemoryCache mDashChunkMemoryCache;
    public final DashLiveSegmentPrefetcher mDashLiveSegmentPrefetcher;

    public DashLiveChunkSourceCache(int i, Context context, AbrSetting abrSetting, ConnectivityManagerHolder connectivityManagerHolder, HeroPlayerSetting heroPlayerSetting, ContentProtectionCallback contentProtectionCallback, TigonVideoServiceHelper tigonVideoServiceHelper) {
        this.mContext = context;
        this.mDashChunkMemoryCache = new DashChunkMemoryCache(heroPlayerSetting.numDashChunkMemoryCacheSampleStreams);
        this.mDashLiveSegmentPrefetcher = new DashLiveSegmentPrefetcher(context, this.mDashChunkMemoryCache, abrSetting, connectivityManagerHolder, heroPlayerSetting, contentProtectionCallback, tigonVideoServiceHelper);
    }

    public synchronized void resize(int i) {
        Util.resizeLruCache(this.mCacheRef, 10, TAG);
    }
}
