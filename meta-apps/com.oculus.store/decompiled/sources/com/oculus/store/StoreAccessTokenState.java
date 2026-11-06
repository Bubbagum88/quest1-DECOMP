package com.oculus.store;

import X.AbstractC11960fg;
import X.AbstractC30911e2;
import X.AbstractC32091gH;
import X.AbstractC32351gh;
import X.AbstractC32651hE;
import X.AnonymousClass000;
import X.AnonymousClass130;
import X.C1KU;
import X.C2RN;
import X.C30891dz;
import X.ExecutorC32081gG;
import X.InterfaceC17590r4;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.atomic.AtomicInteger;
import kotlinx.coroutines.CoroutineExceptionHandler;

/* loaded from: classes.dex */
public final class StoreAccessTokenState {
    public static volatile String A04;
    public static volatile String A05;
    public static final StoreAccessTokenState A00 = new StoreAccessTokenState();
    public static final AtomicBoolean A03 = AnonymousClass000.A11(false);
    public static final InterfaceC17590r4<C2RN> A02 = new C30891dz();
    public static final AtomicInteger A01 = new AtomicInteger(0);

    public static final void A00() {
        if (A03.getAndSet(true)) {
            return;
        }
        C1KU c1ku = new C1KU(CoroutineExceptionHandler.A00, 1);
        AbstractC32091gH abstractC32091gH = AbstractC32351gh.A00;
        AbstractC30911e2.A03(new AnonymousClass130(null), AbstractC11960fg.A01(AbstractC32651hE.A02(ExecutorC32081gG.A01, c1ku)));
    }

    /* JADX WARN: Removed duplicated region for block: B:20:0x0048  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A01(X.InterfaceC17170qF<? super X.C2RN> r6) {
        /*
            r5 = this;
            r3 = 4
            boolean r0 = r6 instanceof X.C25051Go
            if (r0 == 0) goto L48
            r4 = r6
            X.1Go r4 = (X.C25051Go) r4
            int r0 = r4.$t
            if (r0 != r3) goto L48
            int r2 = r4.A00
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L48
            int r2 = r2 - r1
            r4.A00 = r2
        L17:
            java.lang.Object r2 = r4.A01
            X.0fP r3 = X.EnumC11810fP.A02
            int r0 = r4.A00
            r1 = 1
            if (r0 == 0) goto L31
            if (r0 != r1) goto L4e
            X.AbstractC15950nj.A00(r2)
        L25:
            if (r2 != 0) goto L2e
            java.lang.String r1 = "StoreAccessTokenState"
            java.lang.String r0 = "waitForInit timed out after 5000ms; Comet prefetch may degrade"
            android.util.Log.w(r1, r0)
        L2e:
            X.2RN r3 = X.C2RN.A00
            return r3
        L31:
            X.AbstractC15950nj.A00(r2)
            A00()
            r0 = 0
            X.134 r2 = new X.134
            r2.<init>(r0, r1)
            r4.A00 = r1
            r0 = 5000(0x1388, double:2.4703E-320)
            java.lang.Object r2 = X.AbstractC17340qc.A00(r4, r2, r0)
            if (r2 != r3) goto L25
            return r3
        L48:
            X.1Go r4 = new X.1Go
            r4.<init>(r5, r6, r3)
            goto L17
        L4e:
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0W()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.store.StoreAccessTokenState.A01(X.0qF):java.lang.Object");
    }
}
