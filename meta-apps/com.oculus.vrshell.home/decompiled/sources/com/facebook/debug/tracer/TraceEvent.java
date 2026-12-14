package com.facebook.debug.tracer;

import android.os.SystemClock;
import com.facebook.common.objectpool.ObjectPool;
import com.facebook.common.objectpool.ObjectPoolBuilder;
import com.facebook.common.objectpool.ObjectPoolManager;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.common.time.AwakeTimeSinceBootClock;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import java.lang.reflect.GenericDeclaration;
import java.util.IllegalFormatException;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class TraceEvent {
    static final ObjectPool<TraceEvent> sEventPool;
    private String mComment;
    long mEventTimeNanos;
    int mEventType$3eee2d89;

    @Nullable
    private Object[] mFormatArgs;
    int mId;
    long mStartTimeNanos;
    private long mThreadEventTimeMs;
    private long mThreadStartTimeMs;

    /* synthetic */ TraceEvent(byte b) {
        this();
    }

    static /* synthetic */ String access$102(TraceEvent traceEvent, String str) {
        traceEvent.mComment = null;
        return null;
    }

    static /* synthetic */ Object[] access$202(TraceEvent traceEvent, Object[] objArr) {
        traceEvent.mFormatArgs = null;
        return null;
    }

    /* JADX WARN: $VALUES field not found */
    /* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
    public static final class Type {
        public static final int START$3eee2d89 = 1;
        public static final int STOP$3eee2d89 = 2;
        public static final int START_ASYNC$3eee2d89 = 3;
        public static final int STOP_ASYNC$3eee2d89 = 4;
        public static final int COMMENT$3eee2d89 = 5;
        public static final int SPAWN$3eee2d89 = 6;
        private static final /* synthetic */ int[] $VALUES$77085db2 = {START$3eee2d89, STOP$3eee2d89, START_ASYNC$3eee2d89, STOP_ASYNC$3eee2d89, COMMENT$3eee2d89, SPAWN$3eee2d89};

        public static int[] values$4764e9cf() {
            return (int[]) $VALUES$77085db2.clone();
        }
    }

    static {
        ObjectPoolBuilder objectPoolBuilder = new ObjectPoolBuilder(TraceEvent.class, AwakeTimeSinceBootClock.get());
        objectPoolBuilder.mAllocator = new ObjectPool.BasicAllocator<TraceEvent>(TraceEvent.class) { // from class: com.facebook.debug.tracer.TraceEvent.1
            @Override // com.facebook.common.objectpool.ObjectPool.BasicAllocator, com.facebook.common.objectpool.ObjectPool.Allocator
            public final /* bridge */ /* synthetic */ void onRelease(Object obj) {
                TraceEvent traceEvent = (TraceEvent) obj;
                TraceEvent.access$102(traceEvent, null);
                TraceEvent.access$202(traceEvent, null);
            }

            @Override // com.facebook.common.objectpool.ObjectPool.BasicAllocator, com.facebook.common.objectpool.ObjectPool.Allocator
            public final /* bridge */ /* synthetic */ Object create() {
                return new TraceEvent((byte) 0);
            }
        };
        if (objectPoolBuilder.mClock == null) {
            throw new IllegalArgumentException("Must add a clock to the object pool builder");
        }
        ObjectPool.Allocator allocator = objectPoolBuilder.mAllocator;
        if (allocator == null) {
            allocator = new ObjectPool.BasicAllocator(objectPoolBuilder.mClazz);
        }
        ObjectPool<TraceEvent> objectPool = new ObjectPool<>(objectPoolBuilder.mClazz, objectPoolBuilder.mMinSize, objectPoolBuilder.mMaxSize, objectPoolBuilder.mIncrementSize, objectPoolBuilder.mCompactionDelayMs, allocator, objectPoolBuilder.mClock);
        if (objectPoolBuilder.mManager == null) {
            sEventPool = objectPool;
        } else {
            ObjectPoolManager objectPoolManager = objectPoolBuilder.mManager;
            GenericDeclaration genericDeclaration = objectPoolBuilder.mClazz;
            throw null;
        }
    }

    private TraceEvent() {
    }

    static TraceEvent getStartEvent(int i, String str, Object[] objArr, boolean z) {
        return get$53e5f76d(z ? Type.START_ASYNC$3eee2d89 : Type.START$3eee2d89, i, str, objArr, -1L, -1L);
    }

    private static TraceEvent get$53e5f76d(int i, int i2, String str, @Nullable Object[] objArr, long j, long j2) {
        TraceEvent allocate = sEventPool.allocate();
        allocate.mEventType$3eee2d89 = i;
        allocate.mId = i2;
        allocate.mFormatArgs = objArr;
        allocate.mComment = str;
        allocate.mThreadEventTimeMs = SystemClock.currentThreadTimeMillis();
        allocate.mEventTimeNanos = TracerClock.nanoTime();
        allocate.mStartTimeNanos = j;
        allocate.mThreadStartTimeMs = j2;
        return allocate;
    }

    private String getFormattedComment() {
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

    public String toString() {
        return getFormattedComment();
    }

    static TraceEvent getStopEvent(TraceEvent traceEvent) {
        return get$53e5f76d(traceEvent.mEventType$3eee2d89 == Type.START$3eee2d89 ? Type.STOP$3eee2d89 : Type.STOP_ASYNC$3eee2d89, traceEvent.mId, traceEvent.mComment, traceEvent.mFormatArgs, traceEvent.mEventTimeNanos, traceEvent.mThreadEventTimeMs);
    }
}
