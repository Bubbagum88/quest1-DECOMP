package com.facebook.debug.tracer;

import android.os.SystemClock;
import com.facebook.common.objectpool.ObjectPool;
import com.facebook.common.objectpool.ObjectPoolBuilder;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.common.time.AwakeTimeSinceBootClock;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import java.util.IllegalFormatException;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class TraceEvent {
    public static final ObjectPool<TraceEvent> sEventPool;
    public String mComment;
    public long mEventTimeNanos;
    public Type mEventType;

    @Nullable
    public Object[] mFormatArgs;
    public int mId;
    public long mStartTimeNanos;
    public long mThreadEventTimeMs;
    public long mThreadStartTimeMs;

    public enum Type {
        START,
        STOP,
        START_ASYNC,
        STOP_ASYNC,
        COMMENT,
        SPAWN;

        public boolean isStartLikeEvent() {
            return this == START || this == START_ASYNC;
        }

        public boolean isStopLikeEvent() {
            return this == STOP || this == STOP_ASYNC;
        }
    }

    static {
        ObjectPoolBuilder objectPoolBuilder = new ObjectPoolBuilder(TraceEvent.class, AwakeTimeSinceBootClock.INSTANCE);
        objectPoolBuilder.mAllocator = new ObjectPool.BasicAllocator<TraceEvent>(TraceEvent.class) { // from class: com.facebook.debug.tracer.TraceEvent.1
            @Override // com.facebook.common.objectpool.ObjectPool.BasicAllocator
            public /* bridge */ /* synthetic */ TraceEvent create() {
                return new TraceEvent();
            }

            @Override // com.facebook.common.objectpool.ObjectPool.BasicAllocator
            public /* bridge */ /* synthetic */ void onRelease(TraceEvent traceEvent) {
                TraceEvent traceEvent2 = traceEvent;
                traceEvent2.mComment = null;
                traceEvent2.mFormatArgs = null;
            }
        };
        sEventPool = objectPoolBuilder.build();
    }

    public static TraceEvent get(Type type, int i, String str, @Nullable Object[] objArr, long j, long j2) {
        TraceEvent allocate = sEventPool.allocate();
        allocate.mEventType = type;
        allocate.mId = i;
        allocate.mFormatArgs = objArr;
        allocate.mComment = str;
        allocate.mThreadEventTimeMs = SystemClock.currentThreadTimeMillis();
        allocate.mEventTimeNanos = TracerClock.nanoTime();
        allocate.mStartTimeNanos = j;
        allocate.mThreadStartTimeMs = j2;
        return allocate;
    }

    public void release() {
        sEventPool.release(this);
    }

    public String toString() {
        Object[] objArr = this.mFormatArgs;
        if (objArr != null) {
            try {
                this.mComment = StringFormatUtil.formatStrLocaleSafe(this.mComment, objArr);
                this.mFormatArgs = null;
            } catch (IllegalFormatException e) {
                BLog.wtf("TraceEvent", "Bad format string", e);
                this.mFormatArgs = null;
            }
        }
        return this.mComment;
    }
}
