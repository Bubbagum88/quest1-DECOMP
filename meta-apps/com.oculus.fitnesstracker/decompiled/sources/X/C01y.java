package X;

import java.util.LinkedHashMap;
import java.util.Locale;

/* renamed from: X.01y, reason: invalid class name */
/* loaded from: classes.dex */
public class C01y {
    public int A00;
    public int A01;
    public int A02;
    public int A03;
    public int A04;
    public int A05;
    public final LinkedHashMap A06 = new LinkedHashMap(0, 0.75f, true);

    /* JADX WARN: Code restructure failed: missing block: B:20:0x006c, code lost:
    
        throw X.AnonymousClass000.A0G(X.AnonymousClass000.A0P(".sizeOf() is reporting inconsistent results!", X.AnonymousClass000.A0g(X.AnonymousClass000.A0K(r5))));
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A01(java.lang.Object r6, java.lang.Object r7) {
        /*
            r5 = this;
            r4 = r5
            if (r6 == 0) goto L73
            if (r7 == 0) goto L73
            monitor-enter(r4)
            int r0 = r5.A05     // Catch: java.lang.Throwable -> L70
            int r0 = r0 + 1
            r5.A05 = r0     // Catch: java.lang.Throwable -> L70
            int r0 = r5.A01     // Catch: java.lang.Throwable -> L70
            int r0 = r0 + 1
            r5.A01 = r0     // Catch: java.lang.Throwable -> L70
            java.util.LinkedHashMap r3 = r5.A06     // Catch: java.lang.Throwable -> L70
            java.lang.Object r0 = r3.put(r6, r7)     // Catch: java.lang.Throwable -> L70
            if (r0 == 0) goto L20
            int r1 = r5.A01     // Catch: java.lang.Throwable -> L70
            r0 = 1
            int r1 = r1 - r0
            r5.A01 = r1     // Catch: java.lang.Throwable -> L70
        L20:
            monitor-exit(r4)     // Catch: java.lang.Throwable -> L70
            int r2 = r5.A03
        L23:
            monitor-enter(r4)
            int r1 = r5.A01     // Catch: java.lang.Throwable -> L6d
            if (r1 < 0) goto L5a
            boolean r0 = r3.isEmpty()     // Catch: java.lang.Throwable -> L6d
            if (r0 == 0) goto L30
            if (r1 != 0) goto L5a
        L30:
            if (r1 <= r2) goto L58
            boolean r0 = r3.isEmpty()     // Catch: java.lang.Throwable -> L6d
            if (r0 != 0) goto L58
            java.util.Iterator r0 = X.AnonymousClass000.A0m(r3)     // Catch: java.lang.Throwable -> L6d
            java.util.Map$Entry r1 = X.AnonymousClass000.A0p(r0)     // Catch: java.lang.Throwable -> L6d
            java.lang.Object r0 = r1.getKey()     // Catch: java.lang.Throwable -> L6d
            r1.getValue()     // Catch: java.lang.Throwable -> L6d
            r3.remove(r0)     // Catch: java.lang.Throwable -> L6d
            int r1 = r5.A01     // Catch: java.lang.Throwable -> L6d
            r0 = 1
            int r1 = r1 - r0
            r5.A01 = r1     // Catch: java.lang.Throwable -> L6d
            int r0 = r5.A00     // Catch: java.lang.Throwable -> L6d
            int r0 = r0 + 1
            r5.A00 = r0     // Catch: java.lang.Throwable -> L6d
            monitor-exit(r4)     // Catch: java.lang.Throwable -> L6d
            goto L23
        L58:
            monitor-exit(r4)     // Catch: java.lang.Throwable -> L6d
            return
        L5a:
            java.lang.String r0 = X.AnonymousClass000.A0K(r5)     // Catch: java.lang.Throwable -> L6d
            java.lang.String r1 = ".sizeOf() is reporting inconsistent results!"
            java.lang.StringBuilder r0 = X.AnonymousClass000.A0g(r0)     // Catch: java.lang.Throwable -> L6d
            java.lang.String r0 = X.AnonymousClass000.A0P(r1, r0)     // Catch: java.lang.Throwable -> L6d
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0G(r0)     // Catch: java.lang.Throwable -> L6d
            throw r0     // Catch: java.lang.Throwable -> L6d
        L6d:
            r0 = move-exception
            monitor-exit(r4)     // Catch: java.lang.Throwable -> L6d
            throw r0
        L70:
            r0 = move-exception
            monitor-exit(r4)     // Catch: java.lang.Throwable -> L70
            throw r0
        L73:
            java.lang.String r0 = "key == null || value == null"
            java.lang.NullPointerException r0 = X.AnonymousClass000.A0I(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C01y.A01(java.lang.Object, java.lang.Object):void");
    }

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
            throw AnonymousClass000.A0I("key == null");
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

    public C01y(int i) {
        this.A03 = i;
    }
}
