package com.facebook.video.heroplayer.service.liveprefetcher;

import android.content.Context;
import com.facebook.exoplayer.common.DashChunkMemoryCache;
import com.facebook.exoplayer.formatevaluator.HeroLiveVideoPrefetchFormatEvaluator;
import com.facebook.exoplayer.monitor.PrefetchABRInfo;
import com.facebook.exoplayer.monitor.VpsEventCallback;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.common.ContentProtectionCallback;
import com.facebook.video.heroplayer.exowrapper.PrefetchUri;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public interface DashManifestWrapper {
    boolean dynamic();

    PrefetchABRInfo getInitUriToPrefetch(List<PrefetchUri> list, String str, Context context, int i, int i2, boolean z, DashChunkMemoryCache dashChunkMemoryCache, HeroLiveVideoPrefetchFormatEvaluator heroLiveVideoPrefetchFormatEvaluator, int i3, VpsEventCallback vpsEventCallback, ContentProtectionCallback contentProtectionCallback);

    boolean isFBMS();

    boolean isFbPredictiveDASH();

    boolean isFbTemplated();
}
