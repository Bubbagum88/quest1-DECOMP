package X;

import android.util.LruCache;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0BU, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0BU implements InterfaceC013506a {
    public final C0B6 A00;

    public C0BU(C0B6 c0b6) {
        this.A00 = c0b6;
    }

    @Override // X.InterfaceC013506a
    public final /* synthetic */ long A6H(String str, long j, long j2) {
        return -1L;
    }

    /* JADX WARN: Removed duplicated region for block: B:16:0x001d  */
    @Override // X.InterfaceC013506a
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean ABU(android.net.Uri r4, java.lang.String r5, java.lang.String r6, long r7, long r9) {
        /*
            r3 = this;
            X.0Bp r0 = X.C02360Aj.A0G
            r2 = 0
            if (r6 == 0) goto L1d
            if (r4 == 0) goto L1d
            X.0C0 r0 = new X.0C0
            r0.<init>(r4, r6, r2, r2)
            X.0Am r1 = X.C02360Aj.A0F
            monitor-enter(r1)
            X.0CR r0 = r1.A00(r0)     // Catch: java.lang.Throwable -> L16
            if (r0 == 0) goto L1a
            goto L19
        L16:
            r0 = move-exception
            monitor-exit(r1)
            throw r0
        L19:
            r2 = 1
        L1a:
            monitor-exit(r1)
            if (r2 != 0) goto L26
        L1d:
            X.0B6 r0 = r3.A00
            X.0CI r1 = r0.A00(r4, r6)
            r0 = 0
            if (r1 == 0) goto L27
        L26:
            r0 = 1
        L27:
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0BU.ABU(android.net.Uri, java.lang.String, java.lang.String, long, long):boolean");
    }

    @Override // X.InterfaceC013506a
    public final void AMG(String str, String str2) {
        C0B6 c0b6 = this.A00;
        if (str == null || str2 == null) {
            AbstractC03240Dw.A02("DashChunkMemoryCache", "Invalid input is given for setPrefetchFormatId", AnonymousClass000.A1b());
            return;
        }
        AtomicReference<LruCache<String, C0BV>> atomicReference = c0b6.A01;
        synchronized (atomicReference) {
            LruCache<String, C0BV> lruCache = atomicReference.get();
            if (lruCache != null) {
                lruCache.get(str);
            }
        }
    }
}
