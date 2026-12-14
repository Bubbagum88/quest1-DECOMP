package X;

/* renamed from: X.0z5, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC13290z5 extends C0z0 implements InterfaceC12550xa, InterfaceC13150yn, C0w0 {
    public final InterfaceC12520xX A00;

    /* JADX WARN: Code restructure failed: missing block: B:13:0x003e, code lost:
    
        if ((r2 instanceof X.C12670xq) == false) goto L24;
     */
    /* JADX WARN: Code restructure failed: missing block: B:14:0x0040, code lost:
    
        r2 = (X.C12670xq) r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:16:0x0044, code lost:
    
        X.C13270z3.A00(X.C0UD.A00, X.C12680xr.A02(r2.A00));
     */
    /* JADX WARN: Code restructure failed: missing block: B:18:0x004e, code lost:
    
        r0 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:19:0x004f, code lost:
    
        X.C0wV.A00(r0, r2);
     */
    /* JADX WARN: Code restructure failed: missing block: B:20:0x0052, code lost:
    
        throw r0;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public AbstractC13290z5(X.InterfaceC12520xX r6, boolean r7) {
        /*
            r5 = this;
            r5.<init>(r7)
            X.0yo r0 = X.InterfaceC13150yn.A00
            X.0xZ r3 = r6.A2b(r0)
            X.0yn r3 = (X.InterfaceC13150yn) r3
            if (r3 == 0) goto L6c
            r2 = r3
            X.0z0 r2 = (X.C0z0) r2
        L10:
            java.lang.Object r4 = r2.A0A()
            boolean r0 = r4 instanceof X.C13520zS
            if (r0 == 0) goto L2a
            r0 = r4
            X.0zS r0 = (X.C13520zS) r0
            boolean r0 = r0.A00
            if (r0 != 0) goto L53
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r1 = X.C0z0.A01
            X.0zS r0 = X.C13530zT.A00
            boolean r0 = r1.compareAndSet(r2, r4, r0)
            if (r0 != 0) goto L3c
            goto L10
        L2a:
            boolean r0 = r4 instanceof X.C13700zk
            if (r0 == 0) goto L53
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r1 = X.C0z0.A01
            r0 = r4
            X.0zk r0 = (X.C13700zk) r0
            X.0zg r0 = r0.A00
            boolean r0 = r1.compareAndSet(r2, r4, r0)
            if (r0 != 0) goto L3c
            goto L10
        L3c:
            boolean r0 = r2 instanceof X.C12670xq
            if (r0 == 0) goto L53
            X.0xq r2 = (X.C12670xq) r2
            X.0xa r0 = r2.A00
            X.0xa r1 = X.C12680xr.A02(r0)     // Catch: java.lang.Throwable -> L4e
            X.0UD r0 = X.C0UD.A00     // Catch: java.lang.Throwable -> L4e
            X.C13270z3.A00(r0, r1)     // Catch: java.lang.Throwable -> L4e
            goto L53
        L4e:
            r0 = move-exception
            X.C0wV.A00(r0, r2)
            throw r0
        L53:
            X.0zL r1 = new X.0zL
            r1.<init>(r5)
            r0 = 1
            X.0zy r1 = r3.A4a(r1, r0, r0)
            r5.A00 = r1
            java.lang.Object r0 = r5.A0A()
            boolean r0 = r0 instanceof X.InterfaceC13740zp
            r0 = r0 ^ 1
            if (r0 == 0) goto L70
            r1.A2B()
        L6c:
            X.0zr r0 = X.C13760zr.A00
            r5.A00 = r0
        L70:
            X.0xX r0 = r6.A6e(r5)
            r5.A00 = r0
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC13290z5.<init>(X.0xX, boolean):void");
    }

    @Override // X.InterfaceC12550xa
    public final InterfaceC12520xX getContext() {
        return this.A00;
    }

    @Override // X.C0w0
    public final InterfaceC12520xX getCoroutineContext() {
        return this.A00;
    }

    @Override // X.InterfaceC12550xa
    public final void resumeWith(Object obj) {
        Object A0B = A0B(C06910gm.A0e(obj, obj, obj));
        if (A0B != C13530zT.A04) {
            if (!(this instanceof C12640xn)) {
                A0D(A0B);
                return;
            }
            InterfaceC12550xa interfaceC12550xa = ((C12640xn) this).A00;
            if (A0B instanceof C12950yQ) {
                A0B = new C0wV(((C12950yQ) A0B).A00);
            }
            interfaceC12550xa.resumeWith(A0B);
        }
    }
}
