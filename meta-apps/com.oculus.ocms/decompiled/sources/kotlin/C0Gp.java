package kotlin;

import java.io.IOException;
import java.io.InterruptedIOException;
import java.util.concurrent.TimeUnit;
import javax.annotation.Nullable;

/* renamed from: X.0Gp, reason: invalid class name */
/* loaded from: classes.dex */
public class C0Gp extends C0YB {
    public static final long IDLE_TIMEOUT_MILLIS;
    public static final long IDLE_TIMEOUT_NANOS;
    public static final int TIMEOUT_WRITE_SIZE = 65536;

    @Nullable
    public static C0Gp head;
    public boolean inQueue;

    @Nullable
    public C0Gp next;
    public long timeoutAt;

    public void timedOut() {
    }

    static {
        long millis = TimeUnit.SECONDS.toMillis(60L);
        IDLE_TIMEOUT_MILLIS = millis;
        IDLE_TIMEOUT_NANOS = TimeUnit.MILLISECONDS.toNanos(millis);
    }

    @Nullable
    public static C0Gp awaitTimeout() throws InterruptedException {
        C0Gp c0Gp = head;
        C0Gp c0Gp2 = c0Gp.next;
        long jNanoTime = System.nanoTime();
        if (c0Gp2 == null) {
            C0Gp.class.wait(IDLE_TIMEOUT_MILLIS);
            C0Gp c0Gp3 = head;
            if (c0Gp3.next != null || System.nanoTime() - jNanoTime < IDLE_TIMEOUT_NANOS) {
                return null;
            }
            return c0Gp3;
        }
        long j = c0Gp2.timeoutAt - jNanoTime;
        if (j > 0) {
            long j2 = j / 1000000;
            C0Gp.class.wait(j2, (int) (j - (1000000 * j2)));
            return null;
        }
        c0Gp.next = c0Gp2.next;
        c0Gp2.next = null;
        return c0Gp2;
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0015, code lost:
    
        r0 = false;
     */
    /* JADX WARN: Code restructure failed: missing block: B:8:0x000b, code lost:
    
        r1.next = r3.next;
        r3.next = null;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static synchronized boolean cancelScheduledTimeout(kotlin.C0Gp r3) {
        /*
            java.lang.Class<X.0Gp> r2 = kotlin.C0Gp.class
            monitor-enter(r2)
            X.0Gp r1 = kotlin.C0Gp.head     // Catch: java.lang.Throwable -> L1a
        L5:
            if (r1 == 0) goto L17
            X.0Gp r0 = r1.next     // Catch: java.lang.Throwable -> L1a
            if (r0 != r3) goto L13
            X.0Gp r0 = r3.next     // Catch: java.lang.Throwable -> L1a
            r1.next = r0     // Catch: java.lang.Throwable -> L1a
            r0 = 0
            r3.next = r0     // Catch: java.lang.Throwable -> L1a
            goto L15
        L13:
            r1 = r0
            goto L5
        L15:
            r0 = 0
            goto L18
        L17:
            r0 = 1
        L18:
            monitor-exit(r2)
            return r0
        L1a:
            r0 = move-exception
            monitor-exit(r2)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0Gp.cancelScheduledTimeout(X.0Gp):boolean");
    }

    private long remainingNanos(long j) {
        return this.timeoutAt - j;
    }

    /* JADX WARN: Removed duplicated region for block: B:27:0x005c A[Catch: all -> 0x0061, TRY_LEAVE, TryCatch #0 {, blocks: (B:4:0x0003, B:6:0x0007, B:7:0x0016, B:10:0x0022, B:17:0x0038, B:19:0x003e, B:20:0x0044, B:22:0x0048, B:24:0x0051, B:25:0x0054, B:27:0x005c, B:18:0x003a, B:15:0x0033, B:16:0x0037), top: B:33:0x0003 }] */
    /* JADX WARN: Type inference failed for: r0v12, types: [X.0YN] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static synchronized void scheduleTimeout(kotlin.C0Gp r8, long r9, boolean r11) {
        /*
            java.lang.Class<X.0Gp> r7 = kotlin.C0Gp.class
            monitor-enter(r7)
            X.0Gp r0 = kotlin.C0Gp.head     // Catch: java.lang.Throwable -> L61
            if (r0 != 0) goto L16
            X.0Gp r0 = new X.0Gp     // Catch: java.lang.Throwable -> L61
            r0.<init>()     // Catch: java.lang.Throwable -> L61
            kotlin.C0Gp.head = r0     // Catch: java.lang.Throwable -> L61
            X.0YN r0 = new X.0YN     // Catch: java.lang.Throwable -> L61
            r0.<init>()     // Catch: java.lang.Throwable -> L61
            r0.start()     // Catch: java.lang.Throwable -> L61
        L16:
            long r5 = java.lang.System.nanoTime()     // Catch: java.lang.Throwable -> L61
            r1 = 0
            int r0 = (r9 > r1 ? 1 : (r9 == r1 ? 0 : -1))
            if (r0 == 0) goto L2c
            if (r11 == 0) goto L2c
            long r0 = r8.deadlineNanoTime()     // Catch: java.lang.Throwable -> L61
            long r0 = r0 - r5
            long r9 = java.lang.Math.min(r9, r0)     // Catch: java.lang.Throwable -> L61
            goto L38
        L2c:
            int r0 = (r9 > r1 ? 1 : (r9 == r1 ? 0 : -1))
            if (r0 != 0) goto L38
            if (r11 == 0) goto L33
            goto L3a
        L33:
            java.lang.AssertionError r0 = kotlin.AnonymousClass000.A0E()     // Catch: java.lang.Throwable -> L61
            throw r0     // Catch: java.lang.Throwable -> L61
        L38:
            long r9 = r9 + r5
            goto L3e
        L3a:
            long r9 = r8.deadlineNanoTime()     // Catch: java.lang.Throwable -> L61
        L3e:
            r8.timeoutAt = r9     // Catch: java.lang.Throwable -> L61
            long r9 = r9 - r5
            X.0Gp r4 = kotlin.C0Gp.head     // Catch: java.lang.Throwable -> L61
            r3 = r4
        L44:
            X.0Gp r0 = r4.next     // Catch: java.lang.Throwable -> L61
            if (r0 == 0) goto L54
            X.0Gp r0 = r4.next     // Catch: java.lang.Throwable -> L61
            long r1 = r0.timeoutAt     // Catch: java.lang.Throwable -> L61
            long r1 = r1 - r5
            int r0 = (r9 > r1 ? 1 : (r9 == r1 ? 0 : -1))
            if (r0 < 0) goto L54
            X.0Gp r4 = r4.next     // Catch: java.lang.Throwable -> L61
            goto L44
        L54:
            X.0Gp r0 = r4.next     // Catch: java.lang.Throwable -> L61
            r8.next = r0     // Catch: java.lang.Throwable -> L61
            r4.next = r8     // Catch: java.lang.Throwable -> L61
            if (r4 != r3) goto L5f
            r7.notify()     // Catch: java.lang.Throwable -> L61
        L5f:
            monitor-exit(r7)
            return
        L61:
            r0 = move-exception
            monitor-exit(r7)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0Gp.scheduleTimeout(X.0Gp, long, boolean):void");
    }

    public final void enter() {
        if (this.inQueue) {
            throw AnonymousClass000.A0H("Unbalanced enter/exit");
        }
        long jTimeoutNanos = timeoutNanos();
        boolean zHasDeadline = hasDeadline();
        if (jTimeoutNanos != 0 || zHasDeadline) {
            this.inQueue = true;
            scheduleTimeout(this, jTimeoutNanos, zHasDeadline);
        }
    }

    public IOException newTimeoutException(@Nullable IOException iOException) {
        InterruptedIOException interruptedIOException = new InterruptedIOException("timeout");
        if (iOException != null) {
            interruptedIOException.initCause(iOException);
        }
        return interruptedIOException;
    }

    public final C0YD sink(C0YD c0yd) {
        return new C0Gs(this, c0yd);
    }

    public final C0YC source(C0YC c0yc) {
        return new C0Gr(this, c0yc);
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
