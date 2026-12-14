package okio;

import java.io.IOException;
import java.io.InterruptedIOException;
import java.util.concurrent.TimeUnit;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public class AsyncTimeout extends Timeout {
    public static final long IDLE_TIMEOUT_MILLIS;
    public static final long IDLE_TIMEOUT_NANOS;

    @Nullable
    public static AsyncTimeout head;
    public boolean inQueue;

    @Nullable
    public AsyncTimeout next;
    public long timeoutAt;

    public void timedOut() {
    }

    /* renamed from: okio.AsyncTimeout$1, reason: invalid class name */
    public class AnonymousClass1 implements Sink {
        public final /* synthetic */ Sink val$sink;

        public AnonymousClass1(Sink sink) {
            this.val$sink = sink;
        }

        @Override // okio.Sink, java.io.Closeable, java.lang.AutoCloseable
        public void close() throws IOException {
            AsyncTimeout asyncTimeout = AsyncTimeout.this;
            asyncTimeout.enter();
            try {
                try {
                    this.val$sink.close();
                    asyncTimeout.exit(true);
                } catch (IOException e) {
                    throw asyncTimeout.exit(e);
                }
            } catch (Throwable th) {
                asyncTimeout.exit(false);
                throw th;
            }
        }

        @Override // okio.Sink, java.io.Flushable
        public void flush() throws IOException {
            AsyncTimeout asyncTimeout = AsyncTimeout.this;
            asyncTimeout.enter();
            try {
                try {
                    this.val$sink.flush();
                    asyncTimeout.exit(true);
                } catch (IOException e) {
                    throw asyncTimeout.exit(e);
                }
            } catch (Throwable th) {
                asyncTimeout.exit(false);
                throw th;
            }
        }

        @Override // okio.Sink
        public Timeout timeout() {
            return AsyncTimeout.this;
        }

        public String toString() {
            return "AsyncTimeout.sink(" + this.val$sink + ")";
        }

        @Override // okio.Sink
        public void write(Buffer buffer, long j) throws IOException {
            long j2 = j;
            Util.checkOffsetAndCount(buffer.size, 0L, j2);
            while (true) {
                long j3 = 0;
                if (j2 <= 0) {
                    return;
                }
                Segment segment = buffer.head;
                while (true) {
                    if (j3 >= 65536) {
                        break;
                    }
                    j3 += segment.limit - segment.pos;
                    if (j3 >= j2) {
                        j3 = j2;
                        break;
                    }
                    segment = segment.next;
                }
                AsyncTimeout asyncTimeout = AsyncTimeout.this;
                asyncTimeout.enter();
                try {
                    try {
                        this.val$sink.write(buffer, j3);
                        j2 -= j3;
                        asyncTimeout.exit(true);
                    } catch (IOException e) {
                        throw asyncTimeout.exit(e);
                    }
                } catch (Throwable th) {
                    asyncTimeout.exit(false);
                    throw th;
                }
            }
        }
    }

    /* renamed from: okio.AsyncTimeout$2, reason: invalid class name */
    public class AnonymousClass2 implements Source {
        public final /* synthetic */ Source val$source;

        public AnonymousClass2(Source source) {
            this.val$source = source;
        }

        @Override // okio.Source, java.io.Closeable, java.lang.AutoCloseable
        public void close() throws IOException {
            AsyncTimeout asyncTimeout = AsyncTimeout.this;
            asyncTimeout.enter();
            try {
                try {
                    this.val$source.close();
                    asyncTimeout.exit(true);
                } catch (IOException e) {
                    throw asyncTimeout.exit(e);
                }
            } catch (Throwable th) {
                asyncTimeout.exit(false);
                throw th;
            }
        }

        @Override // okio.Source
        public long read(Buffer buffer, long j) throws IOException {
            AsyncTimeout asyncTimeout = AsyncTimeout.this;
            asyncTimeout.enter();
            try {
                try {
                    long read = this.val$source.read(buffer, j);
                    asyncTimeout.exit(true);
                    return read;
                } catch (IOException e) {
                    throw asyncTimeout.exit(e);
                }
            } catch (Throwable th) {
                asyncTimeout.exit(false);
                throw th;
            }
        }

        @Override // okio.Source
        public Timeout timeout() {
            return AsyncTimeout.this;
        }

        public String toString() {
            return "AsyncTimeout.source(" + this.val$source + ")";
        }
    }

    public static final class Watchdog extends Thread {
        public Watchdog() {
            super("Okio Watchdog");
            setDaemon(true);
        }

        /* JADX WARN: Code restructure failed: missing block: B:18:0x0054, code lost:
        
            r8.timedOut();
         */
        @Override // java.lang.Thread, java.lang.Runnable
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public void run() {
            /*
                r11 = this;
            L0:
                java.lang.Class<okio.AsyncTimeout> r7 = okio.AsyncTimeout.class
                monitor-enter(r7)     // Catch: java.lang.InterruptedException -> L0
                okio.AsyncTimeout r4 = okio.AsyncTimeout.head     // Catch: java.lang.Throwable -> L59
                okio.AsyncTimeout r3 = r4.next     // Catch: java.lang.Throwable -> L59
                r8 = 0
                if (r3 != 0) goto L26
                long r9 = java.lang.System.nanoTime()     // Catch: java.lang.Throwable -> L59
                long r0 = okio.AsyncTimeout.IDLE_TIMEOUT_MILLIS     // Catch: java.lang.Throwable -> L59
                r7.wait(r0)     // Catch: java.lang.Throwable -> L59
                okio.AsyncTimeout r5 = okio.AsyncTimeout.head     // Catch: java.lang.Throwable -> L59
                okio.AsyncTimeout r0 = r5.next     // Catch: java.lang.Throwable -> L59
                if (r0 != 0) goto L46
                long r3 = java.lang.System.nanoTime()     // Catch: java.lang.Throwable -> L59
                long r3 = r3 - r9
                long r1 = okio.AsyncTimeout.IDLE_TIMEOUT_NANOS     // Catch: java.lang.Throwable -> L59
                int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
                if (r0 < 0) goto L46
                r8 = r5
                goto L46
            L26:
                long r0 = java.lang.System.nanoTime()     // Catch: java.lang.Throwable -> L59
                long r5 = r3.timeoutAt     // Catch: java.lang.Throwable -> L59
                long r5 = r5 - r0
                r1 = 0
                int r0 = (r5 > r1 ? 1 : (r5 == r1 ? 0 : -1))
                if (r0 <= 0) goto L3f
                r3 = 1000000(0xf4240, double:4.940656E-318)
                long r1 = r5 / r3
                long r3 = r3 * r1
                long r5 = r5 - r3
                int r0 = (int) r5     // Catch: java.lang.Throwable -> L59
                r7.wait(r1, r0)     // Catch: java.lang.Throwable -> L59
                goto L46
            L3f:
                okio.AsyncTimeout r0 = r3.next     // Catch: java.lang.Throwable -> L59
                r4.next = r0     // Catch: java.lang.Throwable -> L59
                r3.next = r8     // Catch: java.lang.Throwable -> L59
                r8 = r3
            L46:
                if (r8 != 0) goto L4a
                monitor-exit(r7)     // Catch: java.lang.Throwable -> L59
                goto L0
            L4a:
                okio.AsyncTimeout r0 = okio.AsyncTimeout.head     // Catch: java.lang.Throwable -> L59
                if (r8 != r0) goto L53
                r0 = 0
                okio.AsyncTimeout.head = r0     // Catch: java.lang.Throwable -> L59
                monitor-exit(r7)     // Catch: java.lang.Throwable -> L59
                goto L58
            L53:
                monitor-exit(r7)     // Catch: java.lang.Throwable -> L59
                r8.timedOut()     // Catch: java.lang.InterruptedException -> L0
                goto L0
            L58:
                return
            L59:
                r0 = move-exception
                monitor-exit(r7)     // Catch: java.lang.Throwable -> L59
                throw r0
            */
            throw new UnsupportedOperationException("Method not decompiled: okio.AsyncTimeout.Watchdog.run():void");
        }
    }

    static {
        long millis = TimeUnit.SECONDS.toMillis(60L);
        IDLE_TIMEOUT_MILLIS = millis;
        IDLE_TIMEOUT_NANOS = TimeUnit.MILLISECONDS.toNanos(millis);
    }

    public static synchronized boolean cancelScheduledTimeout(AsyncTimeout asyncTimeout) {
        synchronized (AsyncTimeout.class) {
            AsyncTimeout asyncTimeout2 = head;
            while (asyncTimeout2 != null) {
                AsyncTimeout asyncTimeout3 = asyncTimeout2.next;
                if (asyncTimeout3 == asyncTimeout) {
                    asyncTimeout2.next = asyncTimeout.next;
                    asyncTimeout.next = null;
                    return false;
                }
                asyncTimeout2 = asyncTimeout3;
            }
            return true;
        }
    }

    public final void enter() {
        if (!this.inQueue) {
            long timeoutNanos = timeoutNanos();
            boolean hasDeadline = hasDeadline();
            if (timeoutNanos != 0 || hasDeadline) {
                this.inQueue = true;
                scheduleTimeout(this, timeoutNanos, hasDeadline);
                return;
            }
            return;
        }
        throw new IllegalStateException("Unbalanced enter/exit");
    }

    public final IOException exit(IOException iOException) throws IOException {
        return !exit() ? iOException : newTimeoutException(iOException);
    }

    public final void exit(boolean z) throws IOException {
        if (exit() && z) {
            throw newTimeoutException(null);
        }
    }

    public final boolean exit() {
        if (!this.inQueue) {
            return false;
        }
        this.inQueue = false;
        return cancelScheduledTimeout(this);
    }

    public IOException newTimeoutException(@Nullable IOException iOException) {
        InterruptedIOException interruptedIOException = new InterruptedIOException("timeout");
        if (iOException != null) {
            interruptedIOException.initCause(iOException);
        }
        return interruptedIOException;
    }

    public static synchronized void scheduleTimeout(AsyncTimeout asyncTimeout, long j, boolean z) {
        long deadlineNanoTime;
        synchronized (AsyncTimeout.class) {
            if (head == null) {
                head = new AsyncTimeout();
                new Watchdog().start();
            }
            long nanoTime = System.nanoTime();
            if (j != 0 && z) {
                deadlineNanoTime = Math.min(j, asyncTimeout.deadlineNanoTime() - nanoTime) + nanoTime;
                asyncTimeout.timeoutAt = deadlineNanoTime;
            } else if (j == 0) {
                if (z) {
                    deadlineNanoTime = asyncTimeout.deadlineNanoTime();
                    asyncTimeout.timeoutAt = deadlineNanoTime;
                } else {
                    throw new AssertionError();
                }
            } else {
                deadlineNanoTime = j + nanoTime;
                asyncTimeout.timeoutAt = deadlineNanoTime;
            }
            long j2 = deadlineNanoTime - nanoTime;
            AsyncTimeout asyncTimeout2 = head;
            while (asyncTimeout2.next != null && j2 >= asyncTimeout2.next.timeoutAt - nanoTime) {
                asyncTimeout2 = asyncTimeout2.next;
            }
            asyncTimeout.next = asyncTimeout2.next;
            asyncTimeout2.next = asyncTimeout;
            if (asyncTimeout2 == asyncTimeout2) {
                AsyncTimeout.class.notify();
            }
        }
    }

    public final Sink sink(Sink sink) {
        return new AnonymousClass1(sink);
    }

    public final Source source(Source source) {
        return new AnonymousClass2(source);
    }
}
