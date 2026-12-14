package okio;

import java.io.IOException;
import java.io.InterruptedIOException;
import java.util.concurrent.TimeUnit;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;

/* loaded from: classes.dex */
public class AsyncTimeout extends Timeout {
    public static final long IDLE_TIMEOUT_MILLIS;
    public static final long IDLE_TIMEOUT_NANOS;
    public static final int TIMEOUT_WRITE_SIZE = 65536;

    @Nullable
    public static AsyncTimeout head;
    public boolean inQueue;

    @Nullable
    public AsyncTimeout next;
    public long timeoutAt;

    /* renamed from: okio.AsyncTimeout$1, reason: invalid class name */
    public class AnonymousClass1 implements Sink {
        public final /* synthetic */ Sink val$sink;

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
                    j3 += AnonymousClass001.A09(segment);
                    if (j3 < j2) {
                        segment = segment.next;
                        if (j3 >= SegmentPool.MAX_SIZE) {
                            break;
                        }
                    } else {
                        j3 = j2;
                        break;
                    }
                }
                AsyncTimeout.this.enter();
                try {
                    try {
                        this.val$sink.write(buffer, j3);
                        j2 -= j3;
                        AsyncTimeout.this.exit(true);
                    } catch (IOException e) {
                        throw AsyncTimeout.this.exit(e);
                    }
                } catch (Throwable th) {
                    AsyncTimeout.this.exit();
                    throw th;
                }
            }
        }

        public AnonymousClass1(Sink sink) {
            this.val$sink = sink;
        }

        @Override // okio.Sink, java.io.Closeable, java.lang.AutoCloseable
        public void close() throws IOException {
            AsyncTimeout.this.enter();
            try {
                try {
                    this.val$sink.close();
                    AsyncTimeout.this.exit(true);
                } catch (IOException e) {
                    throw AsyncTimeout.this.exit(e);
                }
            } catch (Throwable th) {
                AsyncTimeout.this.exit();
                throw th;
            }
        }

        @Override // okio.Sink, java.io.Flushable
        public void flush() throws IOException {
            AsyncTimeout.this.enter();
            try {
                try {
                    this.val$sink.flush();
                    AsyncTimeout.this.exit(true);
                } catch (IOException e) {
                    throw AsyncTimeout.this.exit(e);
                }
            } catch (Throwable th) {
                AsyncTimeout.this.exit();
                throw th;
            }
        }

        public String toString() {
            StringBuilder A0j = AnonymousClass001.A0j("AsyncTimeout.sink(");
            A0j.append(this.val$sink);
            return AnonymousClass001.A0Z(")", A0j);
        }

        @Override // okio.Sink
        public Timeout timeout() {
            return AsyncTimeout.this;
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
            AsyncTimeout.this.enter();
            try {
                try {
                    this.val$source.close();
                    AsyncTimeout.this.exit(true);
                } catch (IOException e) {
                    throw AsyncTimeout.this.exit(e);
                }
            } catch (Throwable th) {
                AsyncTimeout.this.exit();
                throw th;
            }
        }

        @Override // okio.Source
        public long read(Buffer buffer, long j) throws IOException {
            AsyncTimeout.this.enter();
            try {
                try {
                    long read = this.val$source.read(buffer, j);
                    AsyncTimeout.this.exit(true);
                    return read;
                } catch (IOException e) {
                    throw AsyncTimeout.this.exit(e);
                }
            } catch (Throwable th) {
                AsyncTimeout.this.exit();
                throw th;
            }
        }

        public String toString() {
            StringBuilder A0j = AnonymousClass001.A0j("AsyncTimeout.source(");
            A0j.append(this.val$source);
            return AnonymousClass001.A0Z(")", A0j);
        }

        @Override // okio.Source
        public Timeout timeout() {
            return AsyncTimeout.this;
        }
    }

    public static final class Watchdog extends Thread {
        public Watchdog() {
            super("Okio Watchdog");
            setDaemon(true);
        }

        /* JADX WARN: Code restructure failed: missing block: B:12:0x0015, code lost:
        
            r1.timedOut();
         */
        @Override // java.lang.Thread, java.lang.Runnable
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public void run() {
            /*
                r3 = this;
            L0:
                java.lang.Class<okio.AsyncTimeout> r2 = okio.AsyncTimeout.class
                monitor-enter(r2)     // Catch: java.lang.InterruptedException -> L0
                okio.AsyncTimeout r1 = okio.AsyncTimeout.awaitTimeout()     // Catch: java.lang.Throwable -> L1a
                if (r1 != 0) goto Lb
                monitor-exit(r2)     // Catch: java.lang.Throwable -> L1a
                goto L0
            Lb:
                okio.AsyncTimeout r0 = okio.AsyncTimeout.head     // Catch: java.lang.Throwable -> L1a
                if (r1 != r0) goto L14
                r0 = 0
                okio.AsyncTimeout.head = r0     // Catch: java.lang.Throwable -> L1a
                monitor-exit(r2)     // Catch: java.lang.Throwable -> L1a
                goto L19
            L14:
                monitor-exit(r2)     // Catch: java.lang.Throwable -> L1a
                r1.timedOut()     // Catch: java.lang.InterruptedException -> L0
                goto L0
            L19:
                return
            L1a:
                r0 = move-exception
                monitor-exit(r2)     // Catch: java.lang.Throwable -> L1a
                throw r0
            */
            throw new UnsupportedOperationException("Method not decompiled: okio.AsyncTimeout.Watchdog.run():void");
        }
    }

    public void timedOut() {
    }

    static {
        long millis = TimeUnit.SECONDS.toMillis(60L);
        IDLE_TIMEOUT_MILLIS = millis;
        IDLE_TIMEOUT_NANOS = TimeUnit.MILLISECONDS.toNanos(millis);
    }

    @Nullable
    public static AsyncTimeout awaitTimeout() throws InterruptedException {
        AsyncTimeout asyncTimeout = head;
        AsyncTimeout asyncTimeout2 = asyncTimeout.next;
        long nanoTime = System.nanoTime();
        if (asyncTimeout2 == null) {
            AsyncTimeout.class.wait(IDLE_TIMEOUT_MILLIS);
            AsyncTimeout asyncTimeout3 = head;
            if (asyncTimeout3.next != null || System.nanoTime() - nanoTime < IDLE_TIMEOUT_NANOS) {
                return null;
            }
            return asyncTimeout3;
        }
        long j = asyncTimeout2.timeoutAt - nanoTime;
        if (j > 0) {
            long j2 = j / 1000000;
            AsyncTimeout.class.wait(j2, (int) (j - (1000000 * j2)));
            return null;
        }
        asyncTimeout.next = asyncTimeout2.next;
        asyncTimeout2.next = null;
        return asyncTimeout2;
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x000b, code lost:
    
        r1.next = r3.next;
        r3.next = null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:11:0x0017, code lost:
    
        r0 = false;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static synchronized boolean cancelScheduledTimeout(okio.AsyncTimeout r3) {
        /*
            java.lang.Class<okio.AsyncTimeout> r2 = okio.AsyncTimeout.class
            monitor-enter(r2)
            okio.AsyncTimeout r1 = okio.AsyncTimeout.head     // Catch: java.lang.Throwable -> L1a
        L5:
            if (r1 == 0) goto L15
            okio.AsyncTimeout r0 = r1.next     // Catch: java.lang.Throwable -> L1a
            if (r0 != r3) goto L13
            okio.AsyncTimeout r0 = r3.next     // Catch: java.lang.Throwable -> L1a
            r1.next = r0     // Catch: java.lang.Throwable -> L1a
            r0 = 0
            r3.next = r0     // Catch: java.lang.Throwable -> L1a
            goto L17
        L13:
            r1 = r0
            goto L5
        L15:
            r0 = 1
            goto L18
        L17:
            r0 = 0
        L18:
            monitor-exit(r2)
            return r0
        L1a:
            r0 = move-exception
            monitor-exit(r2)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: okio.AsyncTimeout.cancelScheduledTimeout(okio.AsyncTimeout):boolean");
    }

    private long remainingNanos(long j) {
        return this.timeoutAt - j;
    }

    /* JADX WARN: Removed duplicated region for block: B:21:0x005a A[Catch: all -> 0x005f, TRY_LEAVE, TryCatch #0 {, blocks: (B:4:0x0003, B:6:0x0007, B:7:0x0016, B:10:0x0022, B:11:0x0038, B:12:0x003e, B:13:0x0044, B:15:0x0048, B:17:0x004f, B:19:0x0052, B:21:0x005a, B:30:0x003a, B:31:0x0033, B:32:0x0037), top: B:3:0x0003 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static synchronized void scheduleTimeout(okio.AsyncTimeout r8, long r9, boolean r11) {
        /*
            java.lang.Class<okio.AsyncTimeout> r7 = okio.AsyncTimeout.class
            monitor-enter(r7)
            okio.AsyncTimeout r0 = okio.AsyncTimeout.head     // Catch: java.lang.Throwable -> L5f
            if (r0 != 0) goto L16
            okio.AsyncTimeout r0 = new okio.AsyncTimeout     // Catch: java.lang.Throwable -> L5f
            r0.<init>()     // Catch: java.lang.Throwable -> L5f
            okio.AsyncTimeout.head = r0     // Catch: java.lang.Throwable -> L5f
            okio.AsyncTimeout$Watchdog r0 = new okio.AsyncTimeout$Watchdog     // Catch: java.lang.Throwable -> L5f
            r0.<init>()     // Catch: java.lang.Throwable -> L5f
            r0.start()     // Catch: java.lang.Throwable -> L5f
        L16:
            long r5 = java.lang.System.nanoTime()     // Catch: java.lang.Throwable -> L5f
            r1 = 0
            int r0 = (r9 > r1 ? 1 : (r9 == r1 ? 0 : -1))
            if (r0 == 0) goto L2c
            if (r11 == 0) goto L2c
            long r0 = r8.deadlineNanoTime()     // Catch: java.lang.Throwable -> L5f
            long r0 = r0 - r5
            long r9 = java.lang.Math.min(r9, r0)     // Catch: java.lang.Throwable -> L5f
            goto L38
        L2c:
            int r0 = (r9 > r1 ? 1 : (r9 == r1 ? 0 : -1))
            if (r0 != 0) goto L38
            if (r11 == 0) goto L33
            goto L3a
        L33:
            java.lang.AssertionError r0 = kotlin.AnonymousClass001.A0K()     // Catch: java.lang.Throwable -> L5f
            throw r0     // Catch: java.lang.Throwable -> L5f
        L38:
            long r9 = r9 + r5
            goto L3e
        L3a:
            long r9 = r8.deadlineNanoTime()     // Catch: java.lang.Throwable -> L5f
        L3e:
            r8.timeoutAt = r9     // Catch: java.lang.Throwable -> L5f
            long r9 = r9 - r5
            okio.AsyncTimeout r4 = okio.AsyncTimeout.head     // Catch: java.lang.Throwable -> L5f
            r3 = r4
        L44:
            okio.AsyncTimeout r0 = r4.next     // Catch: java.lang.Throwable -> L5f
            if (r0 == 0) goto L52
            long r1 = r0.timeoutAt     // Catch: java.lang.Throwable -> L5f
            long r1 = r1 - r5
            int r0 = (r9 > r1 ? 1 : (r9 == r1 ? 0 : -1))
            if (r0 < 0) goto L52
            okio.AsyncTimeout r4 = r4.next     // Catch: java.lang.Throwable -> L5f
            goto L44
        L52:
            okio.AsyncTimeout r0 = r4.next     // Catch: java.lang.Throwable -> L5f
            r8.next = r0     // Catch: java.lang.Throwable -> L5f
            r4.next = r8     // Catch: java.lang.Throwable -> L5f
            if (r4 != r3) goto L5d
            r7.notify()     // Catch: java.lang.Throwable -> L5f
        L5d:
            monitor-exit(r7)
            return
        L5f:
            r0 = move-exception
            monitor-exit(r7)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: okio.AsyncTimeout.scheduleTimeout(okio.AsyncTimeout, long, boolean):void");
    }

    public final void enter() {
        if (this.inQueue) {
            throw AnonymousClass001.A0N("Unbalanced enter/exit");
        }
        long timeoutNanos = timeoutNanos();
        boolean hasDeadline = hasDeadline();
        if (timeoutNanos != 0 || hasDeadline) {
            this.inQueue = true;
            scheduleTimeout(this, timeoutNanos, hasDeadline);
        }
    }

    public IOException newTimeoutException(@Nullable IOException iOException) {
        InterruptedIOException interruptedIOException = new InterruptedIOException("timeout");
        if (iOException != null) {
            interruptedIOException.initCause(iOException);
        }
        return interruptedIOException;
    }

    public final Sink sink(Sink sink) {
        return new AnonymousClass1(sink);
    }

    public final Source source(Source source) {
        return new AnonymousClass2(source);
    }

    public final void exit(boolean z) throws IOException {
        if (exit() && z) {
            throw newTimeoutException(null);
        }
    }

    public final IOException exit(IOException iOException) throws IOException {
        if (exit()) {
            return newTimeoutException(iOException);
        }
        return iOException;
    }

    public final boolean exit() {
        if (!this.inQueue) {
            return false;
        }
        this.inQueue = false;
        return cancelScheduledTimeout(this);
    }
}
