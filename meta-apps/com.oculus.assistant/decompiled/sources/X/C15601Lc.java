package X;

import android.content.Context;
import com.google.common.base.Preconditions;
import java.util.List;

/* renamed from: X.1Lc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C15601Lc {
    public static final ThreadLocal A00 = new ThreadLocal() { // from class: X.1Lj
        @Override // java.lang.ThreadLocal
        public final /* bridge */ /* synthetic */ Object initialValue() {
            Context context = AbstractC15611Ld.A00;
            C0NN.A00(context);
            return new C15731Lp(context);
        }
    };

    /* JADX WARN: Code restructure failed: missing block: B:23:0x0028, code lost:
    
        if (r4 != null) goto L4;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.lang.Object A00(android.content.Context r5, int r6) {
        /*
            if (r5 == 0) goto La
            X.1Ld r4 = X.AbstractC15611Ld.get(r5)
        L6:
            X.1Lo r4 = (X.C15721Lo) r4
            r5 = 0
            goto L34
        La:
            java.lang.ThreadLocal r0 = X.C15601Lc.A00
            java.lang.Object r0 = r0.get()
            X.1Lp r0 = (X.C15731Lp) r0
            if (r0 == 0) goto L2a
            java.util.List r1 = r0.A02
            boolean r0 = r1.isEmpty()
            if (r0 != 0) goto L2a
            int r0 = r1.size()
            int r0 = r0 + (-1)
            java.lang.Object r4 = r1.get(r0)
            X.1Lo r4 = (X.C15721Lo) r4
            if (r4 != 0) goto L6
        L2a:
            android.content.Context r0 = X.AbstractC15611Ld.A00
            X.C0NN.A00(r0)
            X.1Ld r4 = X.AbstractC15611Ld.get(r0)
            goto L6
        L34:
            X.1Lp r3 = r4.A2b()     // Catch: java.lang.Throwable -> L53
            android.content.Context r0 = r4.A00     // Catch: java.lang.Throwable -> L53
            java.util.List r2 = r3.A01     // Catch: java.lang.Throwable -> L53
            r2.add(r0)     // Catch: java.lang.Throwable -> L53
            java.util.List r1 = r3.A02     // Catch: java.lang.Throwable -> L53
            r1.add(r4)     // Catch: java.lang.Throwable -> L53
            X.0NX r0 = r4.A32()     // Catch: java.lang.Throwable -> L55
            java.lang.Object r0 = com.facebook.ultralight.UL.factorymap.get(r6, r0, r5)     // Catch: java.lang.Throwable -> L55
            A01(r1)
            A01(r2)
            return r0
        L53:
            r1 = move-exception
            goto L57
        L55:
            r1 = move-exception
            r5 = r3
        L57:
            java.util.List r0 = r5.A02
            A01(r0)
            java.util.List r0 = r5.A01
            A01(r0)
            throw r1
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C15601Lc.A00(android.content.Context, int):java.lang.Object");
    }

    public static void A01(List list) {
        Preconditions.checkState(!list.isEmpty());
        list.remove(list.size() - 1);
    }
}
