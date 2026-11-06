package X;

/* renamed from: X.1gA, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC32021gA {
    /* JADX WARN: Code restructure failed: missing block: B:11:0x0018, code lost:
    
        r0 = 2;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final <T> X.C31991g5<T> A00(X.InterfaceC17170qF<? super T> r4) {
        /*
            boolean r0 = r4 instanceof X.C32011g7
            if (r0 != 0) goto Lb
            r0 = 1
        L5:
            X.1g5 r3 = new X.1g5
            r3.<init>(r4, r0)
            return r3
        Lb:
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r1 = X.C32011g7.A04
        Ld:
            java.lang.Object r3 = r1.get(r4)
            if (r3 != 0) goto L1a
            X.1ef r0 = X.AbstractC32001g6.A00
            r1.set(r4, r0)
        L18:
            r0 = 2
            goto L5
        L1a:
            boolean r0 = r3 instanceof X.C31991g5
            if (r0 == 0) goto L3e
            X.1ef r0 = X.AbstractC32001g6.A00
            boolean r0 = X.AbstractC31961g2.A00(r4, r3, r0, r1)
            if (r0 == 0) goto Ld
            X.1g5 r3 = (X.C31991g5) r3
            if (r3 == 0) goto L18
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r2 = X.C31991g5.A04
            java.lang.Object r1 = r2.get(r3)
            boolean r0 = r1 instanceof X.C32051gD
            if (r0 == 0) goto L5a
            X.1gD r1 = (X.C32051gD) r1
            java.lang.Object r0 = r1.A00
            if (r0 == 0) goto L5a
            r3.A0H()
            goto L18
        L3e:
            X.1ef r0 = X.AbstractC32001g6.A00
            if (r3 == r0) goto Ld
            boolean r0 = r3 instanceof java.lang.Throwable
            if (r0 != 0) goto Ld
            java.lang.String r1 = "Inconsistent state "
            java.lang.StringBuilder r0 = new java.lang.StringBuilder
            r0.<init>(r1)
            r0.append(r3)
            java.lang.String r1 = r0.toString()
            java.lang.IllegalStateException r0 = new java.lang.IllegalStateException
            r0.<init>(r1)
            throw r0
        L5a:
            java.util.concurrent.atomic.AtomicIntegerFieldUpdater r1 = X.C31991g5.A02
            r0 = 536870911(0x1fffffff, float:1.0842021E-19)
            r1.set(r3, r0)
            X.1gv r0 = X.C32491gv.A00
            r2.set(r3, r0)
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC32021gA.A00(X.0qF):X.1g5");
    }

    /* JADX WARN: Incorrect types in method signature: <T:Ljava/lang/Object;>(LX/1db<-TT;>;LX/1gq;)V */
    public static final void A01(InterfaceC32441gq interfaceC32441gq, InterfaceC30651db interfaceC30651db) {
        if (!(interfaceC30651db instanceof C31991g5)) {
            throw new UnsupportedOperationException("third-party implementation of CancellableContinuation is not supported");
        }
        C31991g5.A04(interfaceC32441gq, (C31991g5) interfaceC30651db);
    }
}
