package kotlinx.coroutines;

import java.util.concurrent.locks.LockSupport;
import kotlin.Metadata;
import kotlin.coroutines.CoroutineContext;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata
/* loaded from: classes.dex */
public final class BlockingCoroutine<T> extends AbstractCoroutine<T> {

    @NotNull
    public final Thread blockedThread;

    @Nullable
    public final EventLoop eventLoop;

    @Override // kotlinx.coroutines.JobSupport
    public boolean isScopedCoroutine() {
        return true;
    }

    public BlockingCoroutine(@NotNull CoroutineContext coroutineContext, @NotNull Thread thread, @Nullable EventLoop eventLoop) {
        super(coroutineContext, true, true);
        this.blockedThread = thread;
        this.eventLoop = eventLoop;
    }

    @Override // kotlinx.coroutines.JobSupport
    public void afterCompletion(@Nullable Object obj) {
        Thread currentThread = Thread.currentThread();
        Thread thread = this.blockedThread;
        if (Intrinsics.areEqual(currentThread, thread)) {
            return;
        }
        if (0 != 0) {
            throw new NullPointerException("unpark");
        }
        if (0 == 0) {
            LockSupport.unpark(thread);
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final T joinBlocking() {
        if (0 == 0) {
            try {
                EventLoop eventLoop = this.eventLoop;
                if (eventLoop != null) {
                    EventLoop.incrementUseCount$default(eventLoop, false, 1, null);
                }
                while (!Thread.interrupted()) {
                    try {
                        long processNextEvent = eventLoop == null ? Long.MAX_VALUE : eventLoop.processNextEvent();
                        if (!isCompleted()) {
                            if (0 != 0) {
                                throw new NullPointerException("parkNanos");
                            }
                            if (0 == 0) {
                                LockSupport.parkNanos(this, processNextEvent);
                            }
                        } else {
                            if (0 == 0) {
                                T t = (T) JobSupportKt.unboxState(getState$kotlinx_coroutines_core());
                                r3 = t instanceof CompletedExceptionally ? (CompletedExceptionally) t : null;
                                if (r3 == null) {
                                    return t;
                                }
                                throw r3.cause;
                            }
                            throw new NullPointerException("unregisterTimeLoopThread");
                        }
                    } finally {
                        if (eventLoop != null) {
                            EventLoop.decrementUseCount$default(eventLoop, false, 1, null);
                        }
                    }
                }
                InterruptedException interruptedException = new InterruptedException();
                cancelCoroutine(interruptedException);
                throw interruptedException;
            } catch (Throwable th) {
                if (0 == 0) {
                    throw th;
                }
                throw new NullPointerException("unregisterTimeLoopThread");
            }
        }
        throw new NullPointerException("registerTimeLoopThread");
    }
}
