package com.facebook.video.heroplayer.ipc;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.ipc.ServiceEvent;
import java.util.ArrayList;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class BatchedCacheInstrumentationEvent extends ServiceEvent {
    public final ArrayList<CacheInstrumentationEvent> mCacheInstrumentationEvents;

    public BatchedCacheInstrumentationEvent(List<CacheInstrumentationEvent> list) {
        super(ServiceEvent.EventType.CACHE_INSTRUMENTATION);
        this.mCacheInstrumentationEvents = new ArrayList<>(list);
    }
}
