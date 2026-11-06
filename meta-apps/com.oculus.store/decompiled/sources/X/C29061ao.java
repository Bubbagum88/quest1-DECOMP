package X;

/* JADX INFO: Add missing generic type declarations: [T] */
/* renamed from: X.1ao, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C29061ao<T> extends AbstractC29341bG<T> {
    public volatile AbstractC29341bG<T> A00;
    public final /* synthetic */ C28991ah A01;
    public final /* synthetic */ C29141aw A02;
    public final /* synthetic */ C29281bA A03;
    public final /* synthetic */ boolean A04;
    public final /* synthetic */ boolean A05;

    public C29061ao(C28991ah c28991ah, C29141aw c29141aw, C29281bA c29281bA, boolean z, boolean z2) {
        this.A02 = c29141aw;
        this.A04 = z;
        this.A05 = z2;
        this.A01 = c28991ah;
        this.A03 = c29281bA;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:16:0x0048  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static X.AbstractC29341bG A00(X.C29061ao r9) {
        /*
            X.1bG<T> r0 = r9.A00
            if (r0 != 0) goto L7d
            X.1ah r7 = r9.A01
            X.1aw r6 = r9.A02
            X.1bA r5 = r9.A03
            X.1ar r4 = r7.A05
            X.1bS r0 = X.C29091ar.A02
            if (r6 == r0) goto L48
            java.lang.Class<? super T> r8 = r5.A01
            java.util.concurrent.ConcurrentMap<java.lang.Class<?>, X.1bS> r3 = r4.A01
            java.lang.Object r1 = r3.get(r8)
            if (r1 != 0) goto L46
            java.lang.Class<com.google.gson.annotations.JsonAdapter> r0 = com.google.gson.annotations.JsonAdapter.class
            java.lang.annotation.Annotation r0 = r8.getAnnotation(r0)
            com.google.gson.annotations.JsonAdapter r0 = (com.google.gson.annotations.JsonAdapter) r0
            if (r0 == 0) goto L49
            java.lang.Class r2 = r0.value()
            java.lang.Class<X.1bS> r0 = X.InterfaceC29451bS.class
            boolean r0 = r0.isAssignableFrom(r2)
            if (r0 == 0) goto L49
            X.1b9 r1 = r4.A00
            X.1bA r0 = new X.1bA
            r0.<init>(r2)
            X.1bj r0 = r1.A01(r0)
            java.lang.Object r1 = r0.A2q()
            java.lang.Object r0 = r3.putIfAbsent(r8, r1)
            if (r0 == 0) goto L46
            r1 = r0
        L46:
            if (r1 != r6) goto L49
        L48:
            r6 = r4
        L49:
            java.util.List<X.1bS> r0 = r7.A08
            java.util.Iterator r2 = r0.iterator()
            r1 = 0
        L50:
            boolean r0 = r2.hasNext()
            if (r0 == 0) goto L69
            java.lang.Object r0 = r2.next()
            X.1bS r0 = (X.InterfaceC29451bS) r0
            if (r1 != 0) goto L62
            if (r0 != r6) goto L50
            r1 = 1
            goto L50
        L62:
            X.1bG r0 = r0.A37(r7, r5)
            if (r0 == 0) goto L50
            goto L6f
        L69:
            if (r1 != 0) goto L72
            X.1bG r0 = r7.A01(r5)
        L6f:
            r9.A00 = r0
            return r0
        L72:
            java.lang.String r0 = "GSON cannot serialize or deserialize "
            java.lang.String r0 = X.AnonymousClass003.A0c(r0, r5)
            java.lang.IllegalArgumentException r0 = X.AnonymousClass000.A0V(r0)
            throw r0
        L7d:
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C29061ao.A00(X.1ao):X.1bG");
    }
}
