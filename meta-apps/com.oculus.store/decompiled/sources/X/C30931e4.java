package X;

/* renamed from: X.1e4, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C30931e4<T> extends C1e0<T> {
    public final ThreadLocal<C12230gM<InterfaceC31911fw, Object>> A00;
    public volatile boolean A01;

    /* JADX WARN: Illegal instructions before constructor call */
    /* JADX WARN: Incorrect types in method signature: (LX/1fw;LX/0qF<-TT;>;)V */
    public C30931e4(InterfaceC17170qF interfaceC17170qF, InterfaceC31911fw interfaceC31911fw) {
        C31761fh c31761fh = C31761fh.A00;
        super(interfaceC17170qF, interfaceC31911fw.A5E(c31761fh) == null ? interfaceC31911fw.AIe(c31761fh) : interfaceC31911fw);
        this.A00 = new ThreadLocal<>();
        if (interfaceC17170qF.A6G().A5E(InterfaceC32511gx.A00) instanceof AbstractC32091gH) {
            return;
        }
        Object objA00 = AbstractC32711hK.A00(null, interfaceC31911fw);
        AbstractC32711hK.A01(objA00, interfaceC31911fw);
        this.A01 = true;
        this.A00.set(new C12230gM<>(interfaceC31911fw, objA00));
    }

    @Override // X.C1e0, X.AbstractC30901e1
    public final void A0S(Object obj) {
        if (this.A01) {
            ThreadLocal<C12230gM<InterfaceC31911fw, Object>> threadLocal = this.A00;
            C12230gM<InterfaceC31911fw, Object> c12230gM = threadLocal.get();
            if (c12230gM != null) {
                AbstractC32711hK.A01(c12230gM.second, c12230gM.first);
            }
            threadLocal.remove();
        }
        InterfaceC17170qF<T> interfaceC17170qF = ((C1e0) this).A00;
        if (obj instanceof C30951e6) {
            Throwable th = ((C30951e6) obj).A00;
            C12060fs.A0P(th, 0);
            obj = new C15940ni(th);
        }
        InterfaceC31911fw interfaceC31911fwA6G = interfaceC17170qF.A6G();
        Object objA00 = AbstractC32711hK.A00(null, interfaceC31911fwA6G);
        C30931e4 c30931e4A02 = objA00 != AbstractC32711hK.A01 ? AbstractC30941e5.A02(objA00, interfaceC17170qF, interfaceC31911fwA6G) : null;
        try {
            interfaceC17170qF.AKw(obj);
        } finally {
            if (c30931e4A02 == null || c30931e4A02.A0V()) {
                AbstractC32711hK.A01(objA00, interfaceC31911fwA6G);
            }
        }
    }

    @Override // X.C1e0
    public final void A0U() {
        if (this.A01) {
            ThreadLocal<C12230gM<InterfaceC31911fw, Object>> threadLocal = this.A00;
            C12230gM<InterfaceC31911fw, Object> c12230gM = threadLocal.get();
            if (c12230gM != null) {
                AbstractC32711hK.A01(c12230gM.second, c12230gM.first);
            }
            threadLocal.remove();
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:6:0x000d  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A0V() {
        /*
            r2 = this;
            boolean r0 = r2.A01
            if (r0 == 0) goto Ld
            java.lang.ThreadLocal<X.0gM<X.1fw, java.lang.Object>> r0 = r2.A00
            java.lang.Object r0 = r0.get()
            r1 = 1
            if (r0 == 0) goto Le
        Ld:
            r1 = 0
        Le:
            java.lang.ThreadLocal<X.0gM<X.1fw, java.lang.Object>> r0 = r2.A00
            r0.remove()
            r0 = r1 ^ 1
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C30931e4.A0V():boolean");
    }
}
