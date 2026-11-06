package X;

import java.util.LinkedHashMap;

/* renamed from: X.0ot, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C16570ot<K, V> {
    public int A00;
    public int A01;
    public int A02;
    public int A03;
    public int A04;
    public int A05;
    public int A06;
    public final C16560os<K, V> A08 = new C16560os<>(0);
    public final C16580ou A07 = new C16580ou();

    public C16570ot(int i) {
        this.A04 = i;
    }

    /* JADX WARN: Code restructure failed: missing block: B:22:0x005c, code lost:
    
        throw new java.lang.IllegalStateException("LruCache.sizeOf() is reporting inconsistent results!");
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final void A00(X.C16570ot r6, int r7) {
        /*
        L0:
            X.0ou r3 = r6.A07
            monitor-enter(r3)
            int r1 = r6.A00     // Catch: java.lang.Throwable -> L5d
            r5 = 1
            if (r1 < 0) goto L55
            X.0os<K, V> r0 = r6.A08     // Catch: java.lang.Throwable -> L5d
            java.util.LinkedHashMap<K, V> r4 = r0.A00     // Catch: java.lang.Throwable -> L5d
            boolean r0 = r4.isEmpty()     // Catch: java.lang.Throwable -> L5d
            if (r0 == 0) goto L14
            if (r1 != 0) goto L55
        L14:
            if (r1 <= r7) goto L53
            boolean r0 = r4.isEmpty()     // Catch: java.lang.Throwable -> L5d
            if (r0 != 0) goto L53
            java.util.Set r0 = r4.entrySet()     // Catch: java.lang.Throwable -> L5d
            X.C12060fs.A0L(r0)     // Catch: java.lang.Throwable -> L5d
            java.lang.Object r0 = X.AbstractC11420ej.A06(r0)     // Catch: java.lang.Throwable -> L5d
            java.util.Map$Entry r0 = (java.util.Map.Entry) r0     // Catch: java.lang.Throwable -> L5d
            if (r0 == 0) goto L53
            java.lang.Object r2 = r0.getKey()     // Catch: java.lang.Throwable -> L5d
            java.lang.Object r1 = r0.getValue()     // Catch: java.lang.Throwable -> L5d
            r0 = 0
            X.C12060fs.A0P(r2, r0)     // Catch: java.lang.Throwable -> L5d
            r4.remove(r2)     // Catch: java.lang.Throwable -> L5d
            int r0 = r6.A00     // Catch: java.lang.Throwable -> L5d
            int r0 = r0 - r5
            r6.A00 = r0     // Catch: java.lang.Throwable -> L5d
            int r0 = r6.A02     // Catch: java.lang.Throwable -> L5d
            int r0 = r0 + 1
            r6.A02 = r0     // Catch: java.lang.Throwable -> L5d
            monitor-exit(r3)
            boolean r0 = r6 instanceof X.C34001jo
            if (r0 == 0) goto L0
            X.1ih r1 = (X.InterfaceC33441ih) r1
            X.C12060fs.A0V(r2, r1)
            r1.close()
            goto L0
        L53:
            monitor-exit(r3)
            return
        L55:
            java.lang.String r1 = "LruCache.sizeOf() is reporting inconsistent results!"
            java.lang.IllegalStateException r0 = new java.lang.IllegalStateException     // Catch: java.lang.Throwable -> L5d
            r0.<init>(r1)     // Catch: java.lang.Throwable -> L5d
            throw r0     // Catch: java.lang.Throwable -> L5d
        L5d:
            r0 = move-exception
            monitor-exit(r3)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C16570ot.A00(X.0ot, int):void");
    }

    public V A01(K k) {
        return null;
    }

    public final V A02(K k) {
        V vPut;
        C12060fs.A0P(k, 0);
        C16580ou c16580ou = this.A07;
        synchronized (c16580ou) {
            LinkedHashMap<K, V> linkedHashMap = this.A08.A00;
            V v = linkedHashMap.get(k);
            if (v != null) {
                this.A03++;
                return v;
            }
            this.A05++;
            V vA01 = A01(k);
            if (vA01 == null) {
                return null;
            }
            synchronized (c16580ou) {
                this.A01++;
                vPut = linkedHashMap.put(k, vA01);
                if (vPut != null) {
                    linkedHashMap.put(k, vPut);
                } else {
                    this.A00++;
                }
            }
            if (vPut == null) {
                A00(this, this.A04);
                return vA01;
            }
            if (this instanceof C34001jo) {
                InterfaceC33441ih interfaceC33441ih = (InterfaceC33441ih) vA01;
                C12060fs.A0V(k, interfaceC33441ih);
                interfaceC33441ih.close();
            }
            return vPut;
        }
    }

    /* JADX WARN: Incorrect return type in method signature: (TK;TV;)TV; */
    public final void A03(Object obj, Object obj2) {
        V vPut;
        C12060fs.A0P(obj, 0);
        synchronized (this.A07) {
            this.A06++;
            this.A00++;
            vPut = this.A08.A00.put(obj, obj2);
            if (vPut != null) {
                this.A00--;
            }
        }
        if (vPut != null && (this instanceof C34001jo)) {
            InterfaceC33441ih interfaceC33441ih = (InterfaceC33441ih) vPut;
            C12060fs.A0V(obj, interfaceC33441ih);
            interfaceC33441ih.close();
        }
        A00(this, this.A04);
    }

    public final String toString() {
        String strA0i;
        synchronized (this.A07) {
            int i = this.A03;
            int i2 = this.A05;
            int i3 = i + i2;
            int i4 = i3 != 0 ? (i * 100) / i3 : 0;
            StringBuilder sbA0p = AnonymousClass001.A0p("LruCache[maxSize=", this.A04);
            sbA0p.append(",hits=");
            sbA0p.append(i);
            sbA0p.append(",misses=");
            sbA0p.append(i2);
            sbA0p.append(",hitRate=");
            sbA0p.append(i4);
            strA0i = AnonymousClass000.A0i("%]", sbA0p);
        }
        return strA0i;
    }
}
