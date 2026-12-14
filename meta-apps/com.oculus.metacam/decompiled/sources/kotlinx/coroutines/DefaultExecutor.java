package kotlinx.coroutines;

import java.util.concurrent.RejectedExecutionException;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.locks.LockSupport;
import kotlin.Metadata;
import kotlin.coroutines.CoroutineContext;
import kotlinx.coroutines.EventLoopImplBase;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata
/* loaded from: classes.dex */
public final class DefaultExecutor extends EventLoopImplBase implements Runnable {

    @NotNull
    public static final DefaultExecutor INSTANCE;
    public static final long KEEP_ALIVE_NANOS;

    @Nullable
    public static volatile Thread _thread;
    public static volatile int debugStatus;

    static {
        Long l;
        DefaultExecutor defaultExecutor = new DefaultExecutor();
        INSTANCE = defaultExecutor;
        EventLoop.incrementUseCount$default(defaultExecutor, false, 1, null);
        TimeUnit timeUnit = TimeUnit.MILLISECONDS;
        try {
            l = Long.getLong("kotlinx.coroutines.DefaultExecutor.keepAlive", 1000L);
        } catch (SecurityException unused) {
            l = 1000L;
        }
        KEEP_ALIVE_NANOS = timeUnit.toNanos(l.longValue());
    }

    private final synchronized void acknowledgeShutdownIfNeeded() {
        if (isShutdownRequested()) {
            debugStatus = 3;
            this._queue = null;
            this._delayed = null;
            notifyAll();
        }
    }

    private final synchronized Thread createThreadSync() {
        Thread thread;
        thread = _thread;
        if (thread == null) {
            thread = new Thread(this, "kotlinx.coroutines.DefaultExecutor");
            _thread = thread;
            thread.setDaemon(true);
            thread.start();
        }
        return thread;
    }

    @Override // kotlinx.coroutines.EventLoopImplBase
    public void enqueue(@NotNull Runnable runnable) {
        if (debugStatus == 4) {
            shutdownError();
            throw new RuntimeException("Redex: Unreachable code after no-return invoke");
        }
        super.enqueue(runnable);
    }

    @Override // kotlinx.coroutines.EventLoopImplPlatform
    @NotNull
    public Thread getThread() {
        Thread thread = _thread;
        return thread == null ? createThreadSync() : thread;
    }

    @Override // kotlinx.coroutines.EventLoopImplBase, kotlinx.coroutines.Delay
    @NotNull
    public DisposableHandle invokeOnTimeout(long j, @NotNull Runnable runnable, @NotNull CoroutineContext coroutineContext) {
        return scheduleInvokeOnTimeout(j, runnable);
    }

    private final boolean isShutdownRequested() {
        int i = debugStatus;
        return i == 2 || i == 3;
    }

    private final synchronized boolean notifyStartup() {
        if (isShutdownRequested()) {
            return false;
        }
        debugStatus = 1;
        notifyAll();
        return true;
    }

    @Override // kotlinx.coroutines.EventLoopImplPlatform
    public void reschedule(long j, @NotNull EventLoopImplBase.DelayedTask delayedTask) {
        shutdownError();
        throw new RuntimeException("Redex: Unreachable code after no-return invoke");
    }

    @Override // java.lang.Runnable
    public void run() {
        ThreadLocalEventLoop.ref.set(this);
        if (0 == 0) {
            Long l = null;
            try {
                if (!notifyStartup()) {
                    _thread = null;
                    acknowledgeShutdownIfNeeded();
                    if (0 == 0) {
                        if (isEmpty()) {
                            return;
                        }
                        getThread();
                        return;
                    }
                    throw new NullPointerException("unregisterTimeLoopThread");
                }
                long j = Long.MAX_VALUE;
                while (true) {
                    Thread.interrupted();
                    long processNextEvent = processNextEvent();
                    if (processNextEvent != Long.MAX_VALUE) {
                        j = Long.MAX_VALUE;
                    } else {
                        if (0 != 0) {
                            throw new NullPointerException("nanoTime");
                        }
                        long nanoTime = 0 == 0 ? System.nanoTime() : l.longValue();
                        if (j == Long.MAX_VALUE) {
                            j = KEEP_ALIVE_NANOS + nanoTime;
                        }
                        long j2 = j - nanoTime;
                        if (j2 <= 0) {
                            _thread = null;
                            acknowledgeShutdownIfNeeded();
                            if (0 == 0) {
                                if (isEmpty()) {
                                    return;
                                }
                                getThread();
                                return;
                            }
                            throw new NullPointerException("unregisterTimeLoopThread");
                        }
                        if (processNextEvent > j2) {
                            processNextEvent = j2;
                        }
                    }
                    if (processNextEvent > 0) {
                        if (!isShutdownRequested()) {
                            if (0 != 0) {
                                throw new NullPointerException("parkNanos");
                            }
                            if (0 == 0) {
                                LockSupport.parkNanos(this, processNextEvent);
                            }
                        } else {
                            _thread = null;
                            acknowledgeShutdownIfNeeded();
                            if (0 == 0) {
                                if (isEmpty()) {
                                    return;
                                }
                                getThread();
                                return;
                            }
                            throw new NullPointerException("unregisterTimeLoopThread");
                        }
                    }
                }
            } catch (Throwable th) {
                _thread = null;
                acknowledgeShutdownIfNeeded();
                if (0 == 0) {
                    if (!isEmpty()) {
                        getThread();
                    }
                    throw th;
                }
                throw new NullPointerException("unregisterTimeLoopThread");
            }
        } else {
            throw new NullPointerException("registerTimeLoopThread");
        }
    }

    @Override // kotlinx.coroutines.EventLoopImplBase, kotlinx.coroutines.EventLoop
    public void shutdown() {
        debugStatus = 4;
        super.shutdown();
    }

    private final void shutdownError() {
        throw new RejectedExecutionException("DefaultExecutor was shut down. This error indicates that Dispatchers.shutdown() was invoked prior to completion of exiting coroutines, leaving coroutines in incomplete state. Please refer to Dispatchers.shutdown documentation for more details");
    }
}
