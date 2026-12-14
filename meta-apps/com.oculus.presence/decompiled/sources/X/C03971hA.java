package X;

import android.content.Context;
import java.util.List;

/* renamed from: X.1hA, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C03971hA {
    public static final ThreadLocal A00 = new ThreadLocal() { // from class: X.1hC
        @Override // java.lang.ThreadLocal
        public final /* bridge */ /* synthetic */ Object initialValue() {
            Context context = AbstractC03981hB.A00;
            C0PR.A00(context);
            return new C03961h8(context);
        }
    };

    /* JADX WARN: Code restructure failed: missing block: B:40:0x001d, code lost:
    
        if (r5 == null) goto L12;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.lang.Object A00(X.C04041hH r5, int r6) {
        /*
            if (r5 == 0) goto La
            X.1hE r5 = r5.A00
            if (r5 == 0) goto La
        L6:
            X.1hE r5 = (X.C04011hE) r5
            r1 = 0
            goto L34
        La:
            java.lang.ThreadLocal r0 = X.C03971hA.A00
            java.lang.Object r0 = r0.get()
            X.1h8 r0 = (X.C03961h8) r0
            if (r0 == 0) goto L1f
            java.util.List r1 = r0.A02
            boolean r0 = r1.isEmpty()
            if (r0 == 0) goto L29
            r5 = 0
        L1d:
            if (r5 != 0) goto L6
        L1f:
            android.content.Context r0 = X.AbstractC03981hB.A00
            X.C0PR.A00(r0)
            X.1hB r5 = X.AbstractC03981hB.get(r0)
            goto L6
        L29:
            int r0 = X.AnonymousClass002.A0M(r1)
            java.lang.Object r5 = r1.get(r0)
            X.1hE r5 = (X.C04011hE) r5
            goto L1d
        L34:
            X.1h8 r4 = r5.A2W()     // Catch: java.lang.Throwable -> L79
            android.content.Context r0 = r5.A00     // Catch: java.lang.Throwable -> L79
            java.util.List r3 = r4.A01     // Catch: java.lang.Throwable -> L79
            r3.add(r0)     // Catch: java.lang.Throwable -> L79
            java.util.List r2 = r4.A02     // Catch: java.lang.Throwable -> L79
            r2.add(r5)     // Catch: java.lang.Throwable -> L79
            X.0Pb r0 = r5.A31()     // Catch: java.lang.Throwable -> L77
            java.lang.Object r1 = com.facebook.ultralight.UL.factorymap.get(r6, r0, r1)     // Catch: java.lang.Throwable -> L77
            boolean r0 = r2.isEmpty()
            r0 = r0 ^ 1
            if (r0 == 0) goto L71
            int r0 = X.AnonymousClass002.A0M(r2)
            r2.remove(r0)
            boolean r0 = r3.isEmpty()
            r0 = r0 ^ 1
            if (r0 == 0) goto L6b
            int r0 = X.AnonymousClass002.A0M(r3)
            r3.remove(r0)
            return r1
        L6b:
            java.lang.IllegalStateException r0 = new java.lang.IllegalStateException
            r0.<init>()
            throw r0
        L71:
            java.lang.IllegalStateException r0 = new java.lang.IllegalStateException
            r0.<init>()
            throw r0
        L77:
            r2 = move-exception
            goto L7b
        L79:
            r2 = move-exception
            r4 = r1
        L7b:
            java.util.List r1 = r4.A02
            boolean r0 = r1.isEmpty()
            r0 = r0 ^ 1
            if (r0 == 0) goto La4
            int r0 = X.AnonymousClass002.A0M(r1)
            r1.remove(r0)
            java.util.List r1 = r4.A01
            boolean r0 = r1.isEmpty()
            r0 = r0 ^ 1
            if (r0 == 0) goto L9e
            int r0 = X.AnonymousClass002.A0M(r1)
            r1.remove(r0)
            throw r2
        L9e:
            java.lang.IllegalStateException r0 = new java.lang.IllegalStateException
            r0.<init>()
            throw r0
        La4:
            java.lang.IllegalStateException r0 = new java.lang.IllegalStateException
            r0.<init>()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C03971hA.A00(X.1hH, int):java.lang.Object");
    }

    public static void A01() {
        try {
            List list = ((C03961h8) A00.get()).A02;
            if (!(!list.isEmpty())) {
                throw new IllegalStateException();
            }
            list.remove(AnonymousClass002.A0M(list));
        } catch (IllegalStateException e) {
            C0uX.A00();
            throw e;
        }
    }

    public static void A02(InterfaceC04171hV interfaceC04171hV) {
        C03961h8 c03961h8 = (C03961h8) A00.get();
        c03961h8.A02.add(interfaceC04171hV.A2z());
    }
}
