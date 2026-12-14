package X;

import java.util.LinkedHashMap;
import java.util.Locale;

/* renamed from: X.01s, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C002401s {
    public int A00;
    public int A01;
    public int A02;
    public int A03;
    public int A04;
    public int A05;
    public final LinkedHashMap A06 = new LinkedHashMap(0, 0.75f, true);

    public final synchronized String toString() {
        int i;
        int i2;
        int i3;
        i = this.A02;
        i2 = this.A04;
        i3 = i2 + i;
        return String.format(Locale.US, "LruCache[maxSize=%d,hits=%d,misses=%d,hitRate=%d%%]", Integer.valueOf(this.A03), Integer.valueOf(i), Integer.valueOf(i2), Integer.valueOf(i3 != 0 ? (i * 100) / i3 : 0));
    }

    public final Object A00(Object obj) {
        if (obj == null) {
            throw AnonymousClass000.A0B("key == null");
        }
        synchronized (this) {
            Object obj2 = this.A06.get(obj);
            if (obj2 != null) {
                this.A02++;
                return obj2;
            }
            this.A04++;
            return null;
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:19:0x006f, code lost:
    
        throw X.AnonymousClass000.A0A(X.AnonymousClass000.A0G(".sizeOf() is reporting inconsistent results!", X.AnonymousClass000.A0N(X.AnonymousClass000.A0C(r4))));
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A01(java.lang.Object r5, java.lang.Object r6) {
        /*
            r4 = this;
            if (r5 == 0) goto L76
            if (r6 == 0) goto L76
            monitor-enter(r4)
            int r0 = r4.A05     // Catch: java.lang.Throwable -> L73
            int r0 = r0 + 1
            r4.A05 = r0     // Catch: java.lang.Throwable -> L73
            int r0 = r4.A01     // Catch: java.lang.Throwable -> L73
            int r0 = r0 + 1
            r4.A01 = r0     // Catch: java.lang.Throwable -> L73
            java.util.LinkedHashMap r3 = r4.A06     // Catch: java.lang.Throwable -> L73
            java.lang.Object r0 = r3.put(r5, r6)     // Catch: java.lang.Throwable -> L73
            if (r0 == 0) goto L1f
            int r1 = r4.A01     // Catch: java.lang.Throwable -> L73
            r0 = 1
            int r1 = r1 - r0
            r4.A01 = r1     // Catch: java.lang.Throwable -> L73
        L1f:
            monitor-exit(r4)     // Catch: java.lang.Throwable -> L73
            int r2 = r4.A03
        L22:
            monitor-enter(r4)
            int r1 = r4.A01     // Catch: java.lang.Throwable -> L70
            if (r1 < 0) goto L5d
            boolean r0 = r3.isEmpty()     // Catch: java.lang.Throwable -> L70
            if (r0 == 0) goto L2f
            if (r1 != 0) goto L5d
        L2f:
            if (r1 <= r2) goto L5b
            boolean r0 = r3.isEmpty()     // Catch: java.lang.Throwable -> L70
            if (r0 != 0) goto L5b
            java.util.Set r0 = r3.entrySet()     // Catch: java.lang.Throwable -> L70
            java.util.Iterator r0 = r0.iterator()     // Catch: java.lang.Throwable -> L70
            java.util.Map$Entry r1 = X.AnonymousClass000.A0W(r0)     // Catch: java.lang.Throwable -> L70
            java.lang.Object r0 = r1.getKey()     // Catch: java.lang.Throwable -> L70
            r1.getValue()     // Catch: java.lang.Throwable -> L70
            r3.remove(r0)     // Catch: java.lang.Throwable -> L70
            int r1 = r4.A01     // Catch: java.lang.Throwable -> L70
            r0 = 1
            int r1 = r1 - r0
            r4.A01 = r1     // Catch: java.lang.Throwable -> L70
            int r0 = r4.A00     // Catch: java.lang.Throwable -> L70
            int r0 = r0 + 1
            r4.A00 = r0     // Catch: java.lang.Throwable -> L70
            monitor-exit(r4)     // Catch: java.lang.Throwable -> L70
            goto L22
        L5b:
            monitor-exit(r4)     // Catch: java.lang.Throwable -> L70
            return
        L5d:
            java.lang.String r0 = X.AnonymousClass000.A0C(r4)     // Catch: java.lang.Throwable -> L70
            java.lang.String r1 = ".sizeOf() is reporting inconsistent results!"
            java.lang.StringBuilder r0 = X.AnonymousClass000.A0N(r0)     // Catch: java.lang.Throwable -> L70
            java.lang.String r0 = X.AnonymousClass000.A0G(r1, r0)     // Catch: java.lang.Throwable -> L70
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0A(r0)     // Catch: java.lang.Throwable -> L70
            throw r0     // Catch: java.lang.Throwable -> L70
        L70:
            r0 = move-exception
            monitor-exit(r4)     // Catch: java.lang.Throwable -> L70
            throw r0
        L73:
            r0 = move-exception
            monitor-exit(r4)     // Catch: java.lang.Throwable -> L73
            throw r0
        L76:
            java.lang.String r0 = "key == null || value == null"
            java.lang.NullPointerException r0 = X.AnonymousClass000.A0B(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C002401s.A01(java.lang.Object, java.lang.Object):void");
    }

    public C002401s(int i) {
        this.A03 = i;
    }
}
