package X;

import android.os.Handler;
import android.os.Looper;
import java.util.ArrayList;

/* renamed from: X.0lL, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C07960lL {
    public ArrayList A00 = AnonymousClass000.A0R();
    public boolean A01;
    public final Looper A02;
    public final HandlerC07970lM A03;

    /* JADX WARN: Type inference failed for: r0v1, types: [X.0lM] */
    public C07960lL(final Looper looper) {
        if (looper != null) {
            this.A03 = new Handler(looper) { // from class: X.0lM
                /* JADX WARN: Code restructure failed: missing block: B:43:0x0049, code lost:
                
                    if (r4.contains(null) != false) goto L29;
                 */
                @Override // android.os.Handler
                /*
                    Code decompiled incorrectly, please refer to instructions dump.
                    To view partially-correct add '--show-bad-code' argument
                */
                public final void handleMessage(android.os.Message r5) {
                    /*
                        r4 = this;
                        int r1 = r5.what
                        r3 = 1
                        if (r1 == r3) goto L20
                        r0 = 2
                        if (r1 != r0) goto L15
                        X.0lL r0 = r2
                        android.os.Looper r2 = r0.A02
                        if (r2 == 0) goto L14
                        android.os.Looper r1 = android.os.Looper.myLooper()
                        if (r1 != r2) goto L74
                    L14:
                        return
                    L15:
                        java.lang.String r0 = "Unknown what="
                        java.lang.String r0 = X.AnonymousClass002.A01(r0, r1)
                        java.lang.IllegalArgumentException r0 = X.AnonymousClass000.A09(r0)
                        throw r0
                    L20:
                        X.0lL r5 = r2
                        android.os.Looper r2 = r5.A02
                        if (r2 == 0) goto L2c
                        android.os.Looper r1 = android.os.Looper.myLooper()
                        if (r1 != r2) goto L74
                    L2c:
                        monitor-enter(r5)
                        boolean r0 = r5.A01     // Catch: java.lang.Throwable -> L71
                        if (r0 != 0) goto L6a
                        r5.A01 = r3     // Catch: java.lang.Throwable -> L71
                        java.util.ArrayList r4 = r5.A00     // Catch: java.lang.Throwable -> L71
                        monitor-exit(r5)
                        int r3 = r4.size()     // Catch: java.lang.Throwable -> L63
                        r2 = 0
                    L3b:
                        if (r2 >= r3) goto L5d
                        r4.get(r2)     // Catch: java.lang.Throwable -> L63
                        r0 = 0
                        monitor-enter(r5)     // Catch: java.lang.Throwable -> L63
                        if (r4 == r4) goto L4b
                        boolean r1 = r4.contains(r0)     // Catch: java.lang.Throwable -> L53
                        r0 = 0
                        if (r1 == 0) goto L4c
                    L4b:
                        r0 = 1
                    L4c:
                        monitor-exit(r5)     // Catch: java.lang.Throwable -> L63
                        if (r0 == 0) goto L50
                        goto L56
                    L50:
                        int r2 = r2 + 1
                        goto L3b
                    L53:
                        r0 = move-exception
                        monitor-exit(r5)     // Catch: java.lang.Throwable -> L63
                        goto L5c
                    L56:
                        java.lang.String r0 = "handleEvent"
                        java.lang.NullPointerException r0 = X.AnonymousClass000.A0B(r0)     // Catch: java.lang.Throwable -> L63
                    L5c:
                        throw r0     // Catch: java.lang.Throwable -> L63
                    L5d:
                        monitor-enter(r5)
                        r0 = 0
                        r5.A01 = r0     // Catch: java.lang.Throwable -> L71
                        monitor-exit(r5)
                        return
                    L63:
                        r1 = move-exception
                        monitor-enter(r5)
                        r0 = 0
                        r5.A01 = r0     // Catch: java.lang.Throwable -> L71
                        monitor-exit(r5)
                        throw r1
                    L6a:
                        java.lang.String r0 = "Nested synchronous dispatching is not supported"
                        java.lang.UnsupportedOperationException r0 = X.C0SA.A0R(r0)     // Catch: java.lang.Throwable -> L71
                        throw r0     // Catch: java.lang.Throwable -> L71
                    L71:
                        r0 = move-exception
                        monitor-exit(r5)
                        throw r0
                    L74:
                        java.lang.String r0 = "Cannot dispatch event from looper thread "
                        java.lang.StringBuilder r1 = X.AnonymousClass000.A0M(r1, r0)
                        java.lang.String r0 = "; expected "
                        java.lang.String r0 = X.AnonymousClass000.A0D(r2, r0, r1)
                        java.lang.IllegalStateException r0 = X.AnonymousClass000.A0A(r0)
                        throw r0
                    */
                    throw new UnsupportedOperationException("Method not decompiled: X.HandlerC07970lM.handleMessage(android.os.Message):void");
                }
            };
        } else {
            looper = null;
            this.A03 = null;
        }
        this.A02 = looper;
    }
}
