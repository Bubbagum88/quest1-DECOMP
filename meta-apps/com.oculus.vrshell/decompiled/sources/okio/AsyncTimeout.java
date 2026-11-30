package okio;

import java.io.IOException;
import java.io.InterruptedIOException;
import java.util.concurrent.TimeUnit;

/* loaded from: classes.dex */
public class AsyncTimeout extends Timeout {
    static final long IDLE_TIMEOUT_MILLIS = TimeUnit.SECONDS.toMillis(60);
    static final long IDLE_TIMEOUT_NANOS = TimeUnit.MILLISECONDS.toNanos(IDLE_TIMEOUT_MILLIS);
    static AsyncTimeout head;
    private boolean inQueue;
    AsyncTimeout next;
    long timeoutAt;

    protected void timedOut() {
    }

    public final void enter() {
        if (this.inQueue) {
            throw new IllegalStateException("Unbalanced enter/exit");
        }
        long jTimeoutNanos = timeoutNanos();
        boolean zHasDeadline = hasDeadline();
        if (jTimeoutNanos != 0 || zHasDeadline) {
            this.inQueue = true;
            scheduleTimeout(this, jTimeoutNanos, zHasDeadline);
        }
    }

    private static synchronized void scheduleTimeout(AsyncTimeout asyncTimeout, long j, boolean z) {
        if (head == null) {
            head = new AsyncTimeout();
            new Watchdog().start();
        }
        long jNanoTime = System.nanoTime();
        if (j != 0 && z) {
            asyncTimeout.timeoutAt = Math.min(j, asyncTimeout.deadlineNanoTime() - jNanoTime) + jNanoTime;
        } else if (j != 0) {
            asyncTimeout.timeoutAt = j + jNanoTime;
        } else if (z) {
            asyncTimeout.timeoutAt = asyncTimeout.deadlineNanoTime();
        } else {
            throw new AssertionError();
        }
        long j2 = asyncTimeout.timeoutAt - jNanoTime;
        AsyncTimeout asyncTimeout2 = head;
        while (asyncTimeout2.next != null) {
            AsyncTimeout asyncTimeout3 = asyncTimeout2.next;
            if (j2 < asyncTimeout3.timeoutAt - jNanoTime) {
                break;
            } else {
                asyncTimeout2 = asyncTimeout3;
            }
        }
        asyncTimeout.next = asyncTimeout2.next;
        asyncTimeout2.next = asyncTimeout;
        if (asyncTimeout2 == head) {
            AsyncTimeout.class.notify();
        }
    }

    public final boolean exit() {
        if (!this.inQueue) {
            return false;
        }
        this.inQueue = false;
        return cancelScheduledTimeout(this);
    }

    private static synchronized boolean cancelScheduledTimeout(AsyncTimeout asyncTimeout) {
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

    public final Sink sink(final Sink sink) {
        return new Sink() { // from class: okio.AsyncTimeout.1
            @Override // okio.Sink
            public final void write(Buffer buffer, long j) throws IOException {
                Util.checkOffsetAndCount(buffer.size, 0L, j);
                while (true) {
                    long j2 = 0;
                    if (j <= 0) {
                        return;
                    }
                    Segment segment = buffer.head;
                    while (true) {
                        if (j2 >= 65536) {
                            break;
                        }
                        j2 += segment.limit - segment.pos;
                        if (j2 >= j) {
                            j2 = j;
                            break;
                        }
                        segment = segment.next;
                    }
                    AsyncTimeout.this.enter();
                    try {
                        try {
                            sink.write(buffer, j2);
                            j -= j2;
                            AsyncTimeout.this.exit(true);
                        } catch (IOException e) {
                            throw AsyncTimeout.this.exit(e);
                        }
                    } catch (Throwable th) {
                        AsyncTimeout.this.exit(false);
                        throw th;
                    }
                }
            }

            @Override // okio.Sink, java.io.Flushable
            public final void flush() throws IOException {
                AsyncTimeout.this.enter();
                try {
                    try {
                        sink.flush();
                        AsyncTimeout.this.exit(true);
                    } catch (IOException e) {
                        throw AsyncTimeout.this.exit(e);
                    }
                } catch (Throwable th) {
                    AsyncTimeout.this.exit(false);
                    throw th;
                }
            }

            @Override // okio.Sink, java.io.Closeable, java.lang.AutoCloseable
            public final void close() throws IOException {
                AsyncTimeout.this.enter();
                try {
                    try {
                        sink.close();
                        AsyncTimeout.this.exit(true);
                    } catch (IOException e) {
                        throw AsyncTimeout.this.exit(e);
                    }
                } catch (Throwable th) {
                    AsyncTimeout.this.exit(false);
                    throw th;
                }
            }

            @Override // okio.Sink
            public final Timeout timeout() {
                return AsyncTimeout.this;
            }

            public final String toString() {
                return "AsyncTimeout.sink(" + sink + ")";
            }
        };
    }

    public final Source source(final Source source) {
        return new Source() { // from class: okio.AsyncTimeout.2
            @Override // okio.Source
            public final long read(Buffer buffer, long j) throws IOException {
                AsyncTimeout.this.enter();
                try {
                    try {
                        long j2 = source.read(buffer, j);
                        AsyncTimeout.this.exit(true);
                        return j2;
                    } catch (IOException e) {
                        throw AsyncTimeout.this.exit(e);
                    }
                } catch (Throwable th) {
                    AsyncTimeout.this.exit(false);
                    throw th;
                }
            }

            @Override // okio.Source, java.io.Closeable, java.lang.AutoCloseable
            public final void close() throws IOException {
                AsyncTimeout.this.enter();
                try {
                    try {
                        source.close();
                        AsyncTimeout.this.exit(true);
                    } catch (IOException e) {
                        throw AsyncTimeout.this.exit(e);
                    }
                } catch (Throwable th) {
                    AsyncTimeout.this.exit(false);
                    throw th;
                }
            }

            @Override // okio.Source
            public final Timeout timeout() {
                return AsyncTimeout.this;
            }

            public final String toString() {
                return "AsyncTimeout.source(" + source + ")";
            }
        };
    }

    final void exit(boolean z) throws IOException {
        if (exit() && z) {
            throw newTimeoutException(null);
        }
    }

    final IOException exit(IOException iOException) throws IOException {
        return !exit() ? iOException : newTimeoutException(iOException);
    }

    protected IOException newTimeoutException(IOException iOException) {
        InterruptedIOException interruptedIOException = new InterruptedIOException("timeout");
        if (iOException != null) {
            interruptedIOException.initCause(iOException);
        }
        return interruptedIOException;
    }

    static final class Watchdog extends Thread {
        Watchdog() {
            super("Okio Watchdog");
            setDaemon(true);
        }

        /* JADX WARN: Code restructure failed: missing block: B:27:0x005e, code lost:
        
            r1.timedOut();
         */
        /* JADX WARN: Removed duplicated region for block: B:38:0x0055 A[SYNTHETIC] */
        /* JADX WARN: Removed duplicated region for block: B:39:0x0053 A[SYNTHETIC] */
        @Override // java.lang.Thread, java.lang.Runnable
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final void run() {
            /*
                r9 = this;
            L0:
                java.lang.Class<okio.AsyncTimeout> r0 = okio.AsyncTimeout.class
                monitor-enter(r0)     // Catch: java.lang.InterruptedException -> L0
                okio.AsyncTimeout r1 = okio.AsyncTimeout.head     // Catch: java.lang.Throwable -> L62
                okio.AsyncTimeout r1 = r1.next     // Catch: java.lang.Throwable -> L62
                r2 = 0
                if (r1 != 0) goto L29
                long r3 = java.lang.System.nanoTime()     // Catch: java.lang.Throwable -> L62
                java.lang.Class<okio.AsyncTimeout> r1 = okio.AsyncTimeout.class
                long r5 = okio.AsyncTimeout.IDLE_TIMEOUT_MILLIS     // Catch: java.lang.Throwable -> L62
                r1.wait(r5)     // Catch: java.lang.Throwable -> L62
                okio.AsyncTimeout r1 = okio.AsyncTimeout.head     // Catch: java.lang.Throwable -> L62
                okio.AsyncTimeout r1 = r1.next     // Catch: java.lang.Throwable -> L62
                if (r1 != 0) goto L47
                long r5 = java.lang.System.nanoTime()     // Catch: java.lang.Throwable -> L62
                long r5 = r5 - r3
                long r3 = okio.AsyncTimeout.IDLE_TIMEOUT_NANOS     // Catch: java.lang.Throwable -> L62
                int r1 = (r5 > r3 ? 1 : (r5 == r3 ? 0 : -1))
                if (r1 < 0) goto L47
                okio.AsyncTimeout r1 = okio.AsyncTimeout.head     // Catch: java.lang.Throwable -> L62
                goto L51
            L29:
                long r3 = java.lang.System.nanoTime()     // Catch: java.lang.Throwable -> L62
                long r5 = r1.timeoutAt     // Catch: java.lang.Throwable -> L62
                long r5 = r5 - r3
                r3 = 0
                int r7 = (r5 > r3 ? 1 : (r5 == r3 ? 0 : -1))
                if (r7 <= 0) goto L49
                r3 = 1000000(0xf4240, double:4.940656E-318)
                long r7 = r5 / r3
                java.lang.Long.signum(r7)
                long r3 = r3 * r7
                long r5 = r5 - r3
                java.lang.Class<okio.AsyncTimeout> r1 = okio.AsyncTimeout.class
                int r3 = (int) r5     // Catch: java.lang.Throwable -> L62
                r1.wait(r7, r3)     // Catch: java.lang.Throwable -> L62
            L47:
                r1 = r2
                goto L51
            L49:
                okio.AsyncTimeout r3 = okio.AsyncTimeout.head     // Catch: java.lang.Throwable -> L62
                okio.AsyncTimeout r4 = r1.next     // Catch: java.lang.Throwable -> L62
                r3.next = r4     // Catch: java.lang.Throwable -> L62
                r1.next = r2     // Catch: java.lang.Throwable -> L62
            L51:
                if (r1 != 0) goto L55
                monitor-exit(r0)     // Catch: java.lang.Throwable -> L62
                goto L0
            L55:
                okio.AsyncTimeout r3 = okio.AsyncTimeout.head     // Catch: java.lang.Throwable -> L62
                if (r1 != r3) goto L5d
                okio.AsyncTimeout.head = r2     // Catch: java.lang.Throwable -> L62
                monitor-exit(r0)     // Catch: java.lang.Throwable -> L62
                return
            L5d:
                monitor-exit(r0)     // Catch: java.lang.InterruptedException -> L0
                r1.timedOut()     // Catch: java.lang.InterruptedException -> L0
                goto L0
            L62:
                r1 = move-exception
                monitor-exit(r0)     // Catch: java.lang.InterruptedException -> L0
                goto L66
            L65:
                throw r1
            L66:
                goto L65
            */
            throw new UnsupportedOperationException("Method not decompiled: okio.AsyncTimeout.Watchdog.run():void");
        }
    }
}
