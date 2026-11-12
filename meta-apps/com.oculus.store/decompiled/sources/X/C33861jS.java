package X;

import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;

/* renamed from: X.1jS, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C33861jS extends C35781mp implements InterfaceC34351kU {
    public static final /* synthetic */ AtomicReferenceFieldUpdater A01 = AtomicReferenceFieldUpdater.newUpdater(C33861jS.class, Object.class, "owner$volatile");
    public final C2O3 A00;
    public volatile /* synthetic */ Object owner$volatile;

    public C33861jS() {
        super(1);
        this.owner$volatile = AbstractC34951lU.A00;
        this.A00 = new C12740hN(this, 1);
    }

    /* JADX WARN: Code restructure failed: missing block: B:6:0x000e, code lost:
    
        r0 = false;
     */
    @Override // X.InterfaceC34351kU
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object ACH(java.lang.Object r5, X.InterfaceC17170qF<? super X.C2RN> r6) {
        /*
            r4 = this;
        L0:
            java.util.concurrent.atomic.AtomicIntegerFieldUpdater r3 = X.C35781mp.A02
            int r2 = r3.get(r4)
            int r1 = r4.A00
            if (r2 > r1) goto L54
            if (r2 > 0) goto L45
            if (r5 != 0) goto L1a
        Le:
            r0 = 0
        Lf:
            if (r0 != 0) goto L7b
            X.0qF r0 = X.AbstractC29551be.A02(r6)
            X.1g5 r1 = X.AbstractC32021gA.A00(r0)
            goto L61
        L1a:
            int r1 = r3.get(r4)
            r0 = 0
            int r0 = java.lang.Math.max(r1, r0)
            if (r0 != 0) goto L0
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r0 = X.C33861jS.A01
            java.lang.Object r1 = r0.get(r4)
            X.1ef r0 = X.AbstractC34951lU.A00
            if (r1 == r0) goto L1a
            if (r1 != r5) goto Le
            java.lang.String r1 = "This mutex is already locked by the specified owner: "
            java.lang.StringBuilder r0 = new java.lang.StringBuilder
            r0.<init>(r1)
            r0.append(r5)
            java.lang.String r1 = r0.toString()
            java.lang.IllegalStateException r0 = new java.lang.IllegalStateException
            r0.<init>(r1)
            throw r0
        L45:
            int r0 = r2 + (-1)
            boolean r0 = r3.compareAndSet(r4, r2, r0)
            if (r0 == 0) goto L0
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r0 = X.C33861jS.A01
            r0.set(r4, r5)
            r0 = 1
            goto Lf
        L54:
            int r0 = r3.get(r4)
            if (r0 <= r1) goto L0
            boolean r0 = r3.compareAndSet(r4, r0, r1)
            if (r0 == 0) goto L54
            goto L0
        L61:
            X.1gC r0 = new X.1gC     // Catch: java.lang.Throwable -> L76
            r0.<init>(r5, r1, r4)     // Catch: java.lang.Throwable -> L76
            r4.A02(r0)     // Catch: java.lang.Throwable -> L76
            java.lang.Object r1 = r1.A0F()
            X.0fP r0 = X.EnumC11810fP.A02
            if (r1 == r0) goto L73
            X.2RN r1 = X.C2RN.A00
        L73:
            if (r1 != r0) goto L7b
            return r1
        L76:
            r0 = move-exception
            r1.A0J()
            throw r0
        L7b:
            X.2RN r1 = X.C2RN.A00
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C33861jS.ACH(java.lang.Object, X.0qF):java.lang.Object");
    }

    @Override // X.InterfaceC34351kU
    public final void ANg(Object obj) {
        while (Math.max(C35781mp.A02.get(this), 0) == 0) {
            AtomicReferenceFieldUpdater atomicReferenceFieldUpdater = A01;
            Object obj2 = atomicReferenceFieldUpdater.get(this);
            C31221ef c31221ef = AbstractC34951lU.A00;
            if (obj2 != c31221ef) {
                if (obj2 != obj && obj != null) {
                    StringBuilder sb = new StringBuilder("This mutex is locked by ");
                    sb.append(obj2);
                    sb.append(", but ");
                    sb.append(obj);
                    sb.append(" is expected");
                    throw new IllegalStateException(sb.toString());
                }
                if (AbstractC31961g2.A00(this, obj2, c31221ef, atomicReferenceFieldUpdater)) {
                    A01();
                    return;
                }
            }
        }
        throw new IllegalStateException("This mutex is not locked");
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("Mutex@");
        AnonymousClass002.A1C(sbA0o, this);
        sbA0o.append("[isLocked=");
        sbA0o.append(AnonymousClass000.A1U(Math.max(C35781mp.A02.get(this), 0)));
        sbA0o.append(",owner=");
        sbA0o.append(A01.get(this));
        return AnonymousClass002.A0p(sbA0o);
    }
}
