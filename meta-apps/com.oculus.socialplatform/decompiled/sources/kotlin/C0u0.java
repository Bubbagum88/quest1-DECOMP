package kotlin;

/* renamed from: X.0u0, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0u0 implements InterfaceC01940It, InterfaceC01950Iu {
    public int A00;
    public C0uK A01;
    public C0uJ A02;
    public Object A03;
    public final InterfaceC01940It A04;
    public final C01960Iv<?> A05;
    public volatile C02110Js<?> A06;

    /* JADX WARN: Incorrect types in method signature: (LX/0IV;Ljava/lang/Exception;LX/0Ic<*>;LX/0IL;)V */
    @Override // kotlin.InterfaceC01940It
    public final void A66(C0IL c0il, C0IV c0iv, InterfaceC01790Ic interfaceC01790Ic, Exception exc) {
        this.A04.A66(this.A06.A01.A38(), c0iv, interfaceC01790Ic, exc);
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0IV;Ljava/lang/Object;LX/0Ic<*>;LX/0IL;LX/0IV;)V */
    @Override // kotlin.InterfaceC01940It
    public final void A67(C0IL c0il, C0IV c0iv, C0IV c0iv2, InterfaceC01790Ic interfaceC01790Ic, Object obj) {
        this.A04.A67(this.A06.A01.A38(), c0iv, c0iv, interfaceC01790Ic, obj);
    }

    /* JADX WARN: Code restructure failed: missing block: B:14:0x0033, code lost:
    
        r1 = r1.A00;
     */
    @Override // kotlin.InterfaceC01950Iu
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A9J() {
        /*
            Method dump skipped, instructions count: 241
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0u0.A9J():boolean");
    }

    @Override // kotlin.InterfaceC01950Iu
    public final void cancel() {
        C02110Js<?> c02110Js = this.A06;
        if (c02110Js != null) {
            c02110Js.A01.cancel();
        }
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0Iv<*>;LX/0It;)V */
    public C0u0(InterfaceC01940It interfaceC01940It, C01960Iv c01960Iv) {
        this.A05 = c01960Iv;
        this.A04 = interfaceC01940It;
    }

    @Override // kotlin.InterfaceC01940It
    public final void A86() {
        throw AnonymousClass001.A0k();
    }
}
