package kotlin;

import java.io.IOException;
import java.io.InterruptedIOException;
import java.util.concurrent.TimeUnit;
import javax.annotation.Nullable;

/* loaded from: classes2.dex */
public class Zo extends ZG {
    public static final long IDLE_TIMEOUT_MILLIS;
    public static final long IDLE_TIMEOUT_NANOS;
    public static final int TIMEOUT_WRITE_SIZE = 65536;

    @Nullable
    public static Zo head;
    public boolean inQueue;

    @Nullable
    public Zo next;
    public long timeoutAt;

    public void timedOut() {
    }

    static {
        long millis = TimeUnit.SECONDS.toMillis(60L);
        IDLE_TIMEOUT_MILLIS = millis;
        IDLE_TIMEOUT_NANOS = TimeUnit.MILLISECONDS.toNanos(millis);
    }

    @Nullable
    public static Zo awaitTimeout() throws InterruptedException {
        Zo zo = head;
        Zo zo2 = zo.next;
        long nanoTime = System.nanoTime();
        if (zo2 == null) {
            Zo.class.wait(IDLE_TIMEOUT_MILLIS);
            Zo zo3 = head;
            if (zo3.next != null || System.nanoTime() - nanoTime < IDLE_TIMEOUT_NANOS) {
                return null;
            }
            return zo3;
        }
        long j = zo2.timeoutAt - nanoTime;
        if (j > 0) {
            long j2 = j / 1000000;
            Zo.class.wait(j2, (int) (j - (1000000 * j2)));
            return null;
        }
        zo.next = zo2.next;
        zo2.next = null;
        return zo2;
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x000b, code lost:
    
        r1.next = r3.next;
        r3.next = null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:11:0x0015, code lost:
    
        r0 = false;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static synchronized boolean cancelScheduledTimeout(kotlin.Zo r3) {
        /*
            java.lang.Class<X.Zo> r2 = kotlin.Zo.class
            monitor-enter(r2)
            X.Zo r1 = kotlin.Zo.head     // Catch: java.lang.Throwable -> L1a
        L5:
            if (r1 == 0) goto L17
            X.Zo r0 = r1.next     // Catch: java.lang.Throwable -> L1a
            if (r0 != r3) goto L13
            X.Zo r0 = r3.next     // Catch: java.lang.Throwable -> L1a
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
        throw new UnsupportedOperationException("Method not decompiled: kotlin.Zo.cancelScheduledTimeout(X.Zo):boolean");
    }

    private long remainingNanos(long j) {
        return this.timeoutAt - j;
    }

    /* JADX WARN: Removed duplicated region for block: B:21:0x005c A[Catch: all -> 0x0061, TRY_LEAVE, TryCatch #0 {, blocks: (B:4:0x0003, B:6:0x0007, B:7:0x0016, B:10:0x0022, B:11:0x0038, B:12:0x003e, B:13:0x0044, B:15:0x0048, B:17:0x0051, B:19:0x0054, B:21:0x005c, B:30:0x003a, B:31:0x0033, B:32:0x0037), top: B:3:0x0003 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static synchronized void scheduleTimeout(kotlin.Zo r8, long r9, boolean r11) {
        /*
            java.lang.Class<X.Zo> r7 = kotlin.Zo.class
            monitor-enter(r7)
            X.Zo r0 = kotlin.Zo.head     // Catch: java.lang.Throwable -> L61
            if (r0 != 0) goto L16
            X.Zo r0 = new X.Zo     // Catch: java.lang.Throwable -> L61
            r0.<init>()     // Catch: java.lang.Throwable -> L61
            kotlin.Zo.head = r0     // Catch: java.lang.Throwable -> L61
            X.aA r0 = new X.aA     // Catch: java.lang.Throwable -> L61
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
            java.lang.AssertionError r0 = kotlin.C0122Wf.A06()     // Catch: java.lang.Throwable -> L61
            throw r0     // Catch: java.lang.Throwable -> L61
        L38:
            long r9 = r9 + r5
            goto L3e
        L3a:
            long r9 = r8.deadlineNanoTime()     // Catch: java.lang.Throwable -> L61
        L3e:
            r8.timeoutAt = r9     // Catch: java.lang.Throwable -> L61
            long r9 = r9 - r5
            X.Zo r4 = kotlin.Zo.head     // Catch: java.lang.Throwable -> L61
            r3 = r4
        L44:
            X.Zo r0 = r4.next     // Catch: java.lang.Throwable -> L61
            if (r0 == 0) goto L54
            X.Zo r0 = r4.next     // Catch: java.lang.Throwable -> L61
            long r1 = r0.timeoutAt     // Catch: java.lang.Throwable -> L61
            long r1 = r1 - r5
            int r0 = (r9 > r1 ? 1 : (r9 == r1 ? 0 : -1))
            if (r0 < 0) goto L54
            X.Zo r4 = r4.next     // Catch: java.lang.Throwable -> L61
            goto L44
        L54:
            X.Zo r0 = r4.next     // Catch: java.lang.Throwable -> L61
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
        throw new UnsupportedOperationException("Method not decompiled: kotlin.Zo.scheduleTimeout(X.Zo, long, boolean):void");
    }

    public final void enter() {
        if (this.inQueue) {
            throw AnonymousClass00.A0A("Unbalanced enter/exit");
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

    public final YA sink(YA ya) {
        return new Zy(this, ya);
    }

    public final InterfaceC0124Wq source(InterfaceC0124Wq interfaceC0124Wq) {
        return new C0146a4(this, interfaceC0124Wq);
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
