package X;

import java.io.IOException;
import java.io.InterruptedIOException;
import java.net.SocketTimeoutException;
import java.util.concurrent.TimeUnit;

/* renamed from: X.13u, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C133513u extends C133413t {
    public static C133513u A03;
    public static final long A04;
    public static final long A05;
    public long A00;
    public C133513u A01;
    public boolean A02;

    static {
        long millis = TimeUnit.SECONDS.toMillis(60L);
        A04 = millis;
        A05 = TimeUnit.MILLISECONDS.toNanos(millis);
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r1v2, types: [java.io.IOException, java.net.SocketTimeoutException] */
    /* JADX WARN: Type inference failed for: r1v3, types: [java.io.IOException] */
    /* JADX WARN: Type inference failed for: r1v4, types: [java.io.InterruptedIOException] */
    /* JADX WARN: Type inference failed for: r1v6 */
    /* JADX WARN: Type inference failed for: r1v7 */
    public final IOException A08(IOException iOException) {
        ?? socketTimeoutException;
        if (this instanceof C133613v) {
            socketTimeoutException = new SocketTimeoutException("timeout");
        } else {
            if (this instanceof AnonymousClass154) {
                socketTimeoutException = new SocketTimeoutException("timeout");
                if (iOException != null) {
                    socketTimeoutException.initCause(iOException);
                    return socketTimeoutException;
                }
                return socketTimeoutException;
            }
            socketTimeoutException = new InterruptedIOException("timeout");
        }
        if (iOException != null) {
            socketTimeoutException.initCause(iOException);
        }
        return socketTimeoutException;
    }

    /* JADX WARN: Removed duplicated region for block: B:28:0x0071 A[Catch: all -> 0x0076, TRY_LEAVE, TryCatch #0 {, blocks: (B:11:0x001b, B:13:0x001f, B:14:0x002e, B:17:0x0038, B:18:0x004f, B:19:0x0055, B:20:0x005b, B:22:0x005f, B:24:0x0066, B:26:0x0069, B:28:0x0071, B:36:0x0051, B:37:0x0049, B:38:0x004e), top: B:10:0x001b }] */
    /* JADX WARN: Type inference failed for: r0v16, types: [X.141] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A09() {
        /*
            r10 = this;
            boolean r0 = r10.A02
            if (r0 != 0) goto L79
            long r3 = r10.A01()
            boolean r5 = r10.A07()
            r1 = 0
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 != 0) goto L15
            if (r5 != 0) goto L15
            return
        L15:
            r0 = 1
            r10.A02 = r0
            java.lang.Class<X.13u> r9 = X.C133513u.class
            monitor-enter(r9)
            X.13u r0 = X.C133513u.A03     // Catch: java.lang.Throwable -> L76
            if (r0 != 0) goto L2e
            X.13u r0 = new X.13u     // Catch: java.lang.Throwable -> L76
            r0.<init>()     // Catch: java.lang.Throwable -> L76
            X.C133513u.A03 = r0     // Catch: java.lang.Throwable -> L76
            X.141 r0 = new X.141     // Catch: java.lang.Throwable -> L76
            r0.<init>()     // Catch: java.lang.Throwable -> L76
            r0.start()     // Catch: java.lang.Throwable -> L76
        L2e:
            long r7 = java.lang.System.nanoTime()     // Catch: java.lang.Throwable -> L76
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 == 0) goto L42
            if (r5 == 0) goto L42
            long r0 = r10.A00()     // Catch: java.lang.Throwable -> L76
            long r0 = r0 - r7
            long r3 = java.lang.Math.min(r3, r0)     // Catch: java.lang.Throwable -> L76
            goto L4f
        L42:
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 != 0) goto L4f
            if (r5 == 0) goto L49
            goto L51
        L49:
            java.lang.AssertionError r0 = new java.lang.AssertionError     // Catch: java.lang.Throwable -> L76
            r0.<init>()     // Catch: java.lang.Throwable -> L76
            throw r0     // Catch: java.lang.Throwable -> L76
        L4f:
            long r3 = r3 + r7
            goto L55
        L51:
            long r3 = r10.A00()     // Catch: java.lang.Throwable -> L76
        L55:
            r10.A00 = r3     // Catch: java.lang.Throwable -> L76
            long r3 = r3 - r7
            X.13u r6 = X.C133513u.A03     // Catch: java.lang.Throwable -> L76
            r5 = r6
        L5b:
            X.13u r0 = r6.A01     // Catch: java.lang.Throwable -> L76
            if (r0 == 0) goto L69
            long r1 = r0.A00     // Catch: java.lang.Throwable -> L76
            long r1 = r1 - r7
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 < 0) goto L69
            X.13u r6 = r6.A01     // Catch: java.lang.Throwable -> L76
            goto L5b
        L69:
            X.13u r0 = r6.A01     // Catch: java.lang.Throwable -> L76
            r10.A01 = r0     // Catch: java.lang.Throwable -> L76
            r6.A01 = r10     // Catch: java.lang.Throwable -> L76
            if (r6 != r5) goto L74
            r9.notify()     // Catch: java.lang.Throwable -> L76
        L74:
            monitor-exit(r9)
            return
        L76:
            r0 = move-exception
            monitor-exit(r9)
            throw r0
        L79:
            java.lang.String r0 = "Unbalanced enter/exit"
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0A(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C133513u.A09():void");
    }

    /* JADX WARN: Code restructure failed: missing block: B:12:0x0012, code lost:
    
        r1.A01 = r3.A01;
        r3.A01 = null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:13:0x001e, code lost:
    
        r0 = false;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A0A() {
        /*
            r3 = this;
            boolean r1 = r3.A02
            r0 = 0
            if (r1 == 0) goto L24
            r3.A02 = r0
            java.lang.Class<X.13u> r2 = X.C133513u.class
            monitor-enter(r2)
            X.13u r1 = X.C133513u.A03     // Catch: java.lang.Throwable -> L21
        Lc:
            if (r1 == 0) goto L1c
            X.13u r0 = r1.A01     // Catch: java.lang.Throwable -> L21
            if (r0 != r3) goto L1a
            X.13u r0 = r3.A01     // Catch: java.lang.Throwable -> L21
            r1.A01 = r0     // Catch: java.lang.Throwable -> L21
            r0 = 0
            r3.A01 = r0     // Catch: java.lang.Throwable -> L21
            goto L1e
        L1a:
            r1 = r0
            goto Lc
        L1c:
            r0 = 1
            goto L1f
        L1e:
            r0 = 0
        L1f:
            monitor-exit(r2)
            return r0
        L21:
            r0 = move-exception
            monitor-exit(r2)
            throw r0
        L24:
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C133513u.A0A():boolean");
    }
}
