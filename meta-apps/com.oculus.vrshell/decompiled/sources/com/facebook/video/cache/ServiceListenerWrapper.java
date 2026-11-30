package com.facebook.video.cache;

import android.os.Handler;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.cache.common.CacheListener;
import com.facebook.video.heroplayer.ipc.BatchedCacheInstrumentationEvent;
import com.facebook.video.heroplayer.ipc.CacheInstrumentationEvent;
import java.util.Collections;
import java.util.LinkedList;
import java.util.List;
import java.util.concurrent.TimeUnit;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
final class ServiceListenerWrapper {
    private final Handler mBackgroundHandler;
    private final int mBatchPeriodS;
    final CacheListener mCacheListener;
    final List<CacheInstrumentationEvent> mPendingEvents = Collections.synchronizedList(new LinkedList());
    private final Runnable mFlushRunnable = new Runnable() { // from class: com.facebook.video.cache.ServiceListenerWrapper.1
        @Override // java.lang.Runnable
        public final void run() {
            BatchedCacheInstrumentationEvent batchedCacheInstrumentationEvent;
            try {
                if (ServiceListenerWrapper.this.mPendingEvents.isEmpty()) {
                    return;
                }
                synchronized (ServiceListenerWrapper.this.mPendingEvents) {
                    batchedCacheInstrumentationEvent = new BatchedCacheInstrumentationEvent(ServiceListenerWrapper.this.mPendingEvents);
                    ServiceListenerWrapper.this.mPendingEvents.clear();
                }
                ServiceListenerWrapper.this.mCacheListener.eventCallback(batchedCacheInstrumentationEvent);
            } finally {
                ServiceListenerWrapper.this.scheduleBatch();
            }
        }
    };

    ServiceListenerWrapper(CacheListener cacheListener, Handler handler, int i) {
        this.mCacheListener = cacheListener;
        this.mBackgroundHandler = handler;
        this.mBatchPeriodS = i;
        scheduleBatch();
    }

    void scheduleBatch() {
        this.mBackgroundHandler.postDelayed(this.mFlushRunnable, TimeUnit.SECONDS.toMillis(this.mBatchPeriodS));
    }

    final void eventCallback(CacheInstrumentationEvent cacheInstrumentationEvent) {
        this.mPendingEvents.add(cacheInstrumentationEvent);
    }
}
