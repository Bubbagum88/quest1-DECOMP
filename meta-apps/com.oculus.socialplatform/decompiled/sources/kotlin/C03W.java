package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import java.util.LinkedHashMap;
import java.util.Locale;

/* renamed from: X.03W, reason: invalid class name */
/* loaded from: classes.dex */
public class C03W<K, V> {
    public int A00;
    public int A01;
    public int A02;
    public int A03;
    public int A04;
    public int A05;
    public final LinkedHashMap<K, V> A06 = new LinkedHashMap<>(0, 0.75f, true);

    /* JADX WARN: Code restructure failed: missing block: B:20:0x0070, code lost:
    
        throw kotlin.AnonymousClass001.A0N(kotlin.AnonymousClass001.A0Z(".sizeOf() is reporting inconsistent results!", kotlin.AnonymousClass001.A0i(kotlin.AnonymousClass001.A0U(r5))));
     */
    /* JADX WARN: Incorrect return type in method signature: (TK;TV;)TV; */
    @androidx.annotation.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A01(@androidx.annotation.NonNull java.lang.Object r6, @androidx.annotation.NonNull java.lang.Object r7) {
        /*
            r5 = this;
            r4 = r5
            if (r6 == 0) goto L77
            if (r7 == 0) goto L77
            monitor-enter(r4)
            int r0 = r5.A05     // Catch: java.lang.Throwable -> L74
            int r0 = r0 + 1
            r5.A05 = r0     // Catch: java.lang.Throwable -> L74
            int r0 = r5.A01     // Catch: java.lang.Throwable -> L74
            int r0 = r0 + 1
            r5.A01 = r0     // Catch: java.lang.Throwable -> L74
            java.util.LinkedHashMap<K, V> r3 = r5.A06     // Catch: java.lang.Throwable -> L74
            java.lang.Object r0 = r3.put(r6, r7)     // Catch: java.lang.Throwable -> L74
            if (r0 == 0) goto L20
            int r1 = r5.A01     // Catch: java.lang.Throwable -> L74
            r0 = 1
            int r1 = r1 - r0
            r5.A01 = r1     // Catch: java.lang.Throwable -> L74
        L20:
            monitor-exit(r4)     // Catch: java.lang.Throwable -> L74
            int r2 = r5.A03
        L23:
            monitor-enter(r4)
            int r1 = r5.A01     // Catch: java.lang.Throwable -> L71
            if (r1 < 0) goto L5e
            boolean r0 = r3.isEmpty()     // Catch: java.lang.Throwable -> L71
            if (r0 == 0) goto L30
            if (r1 != 0) goto L5e
        L30:
            if (r1 <= r2) goto L5c
            boolean r0 = r3.isEmpty()     // Catch: java.lang.Throwable -> L71
            if (r0 != 0) goto L5c
            java.util.Set r0 = r3.entrySet()     // Catch: java.lang.Throwable -> L71
            java.util.Iterator r0 = r0.iterator()     // Catch: java.lang.Throwable -> L71
            java.util.Map$Entry r1 = kotlin.AnonymousClass001.A0w(r0)     // Catch: java.lang.Throwable -> L71
            java.lang.Object r0 = r1.getKey()     // Catch: java.lang.Throwable -> L71
            r1.getValue()     // Catch: java.lang.Throwable -> L71
            r3.remove(r0)     // Catch: java.lang.Throwable -> L71
            int r1 = r5.A01     // Catch: java.lang.Throwable -> L71
            r0 = 1
            int r1 = r1 - r0
            r5.A01 = r1     // Catch: java.lang.Throwable -> L71
            int r0 = r5.A00     // Catch: java.lang.Throwable -> L71
            int r0 = r0 + 1
            r5.A00 = r0     // Catch: java.lang.Throwable -> L71
            monitor-exit(r4)     // Catch: java.lang.Throwable -> L71
            goto L23
        L5c:
            monitor-exit(r4)     // Catch: java.lang.Throwable -> L71
            return
        L5e:
            java.lang.String r0 = kotlin.AnonymousClass001.A0U(r5)     // Catch: java.lang.Throwable -> L71
            java.lang.String r1 = ".sizeOf() is reporting inconsistent results!"
            java.lang.StringBuilder r0 = kotlin.AnonymousClass001.A0i(r0)     // Catch: java.lang.Throwable -> L71
            java.lang.String r0 = kotlin.AnonymousClass001.A0Z(r1, r0)     // Catch: java.lang.Throwable -> L71
            java.lang.IllegalStateException r0 = kotlin.AnonymousClass001.A0N(r0)     // Catch: java.lang.Throwable -> L71
            throw r0     // Catch: java.lang.Throwable -> L71
        L71:
            r0 = move-exception
            monitor-exit(r4)     // Catch: java.lang.Throwable -> L71
            throw r0
        L74:
            r0 = move-exception
            monitor-exit(r4)     // Catch: java.lang.Throwable -> L74
            throw r0
        L77:
            java.lang.String r0 = "key == null || value == null"
            java.lang.NullPointerException r0 = kotlin.AnonymousClass001.A0O(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C03W.A01(java.lang.Object, java.lang.Object):void");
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

    @Nullable
    public final V A00(@NonNull K k) {
        if (k == null) {
            throw AnonymousClass001.A0O("key == null");
        }
        synchronized (this) {
            V v = this.A06.get(k);
            if (v != null) {
                this.A02++;
                return v;
            }
            this.A04++;
            return null;
        }
    }

    public C03W(int i) {
        this.A03 = i;
    }
}
