package kotlin;

/* loaded from: classes2.dex */
public final class aA extends Thread {
    public static final String __redex_internal_original_name = "AsyncTimeout$Watchdog";

    public aA() {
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
    public final void run() {
        /*
            r3 = this;
        L0:
            java.lang.Class<X.Zo> r2 = kotlin.Zo.class
            monitor-enter(r2)     // Catch: java.lang.InterruptedException -> L0
            X.Zo r1 = kotlin.Zo.awaitTimeout()     // Catch: java.lang.Throwable -> L1a
            if (r1 != 0) goto Lb
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L1a
            goto L0
        Lb:
            X.Zo r0 = kotlin.Zo.head     // Catch: java.lang.Throwable -> L1a
            if (r1 != r0) goto L14
            r0 = 0
            kotlin.Zo.head = r0     // Catch: java.lang.Throwable -> L1a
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
        throw new UnsupportedOperationException("Method not decompiled: kotlin.aA.run():void");
    }
}
