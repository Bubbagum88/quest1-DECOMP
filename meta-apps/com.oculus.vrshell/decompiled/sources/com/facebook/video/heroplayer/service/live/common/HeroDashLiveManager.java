package com.facebook.video.heroplayer.service.live.common;

import android.util.Pair;
import com.facebook.exoplayer.rendererbuilder.DashLiveChunkSourceCache;
import java.util.List;

/* loaded from: classes.dex */
public interface HeroDashLiveManager {

    public interface LiveManifestEventListener {
        void onAvailableRangeChanged$2566ab5(long j);

        void onGapsChanged(List<Pair<Long, Long>> list);

        void onManifestReceived(long j, long j2, long j3, long j4, boolean z, long j5, long j6, boolean z2, List<String> list, String str);

        void onStaleManifestRetrieved$48775eee(long j, int i);

        void onTooManyGapsReceived(int i);
    }

    DashLiveChunkSourceCache getDashLiveChunkSourceCache();
}
