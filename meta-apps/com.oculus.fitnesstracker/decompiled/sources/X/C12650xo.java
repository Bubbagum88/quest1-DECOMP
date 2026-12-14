package X;

/* renamed from: X.0xo, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final /* synthetic */ class C12650xo {
    public static /* synthetic */ InterfaceC13150yn A00(InterfaceC12520xX interfaceC12520xX, InterfaceC01550Fe interfaceC01550Fe, C0w0 c0w0, int i) {
        if ((i & 1) != 0) {
            interfaceC12520xX = C12340ws.A00;
        }
        EnumC12660xp enumC12660xp = (i & 2) != 0 ? EnumC12660xp.DEFAULT : null;
        InterfaceC12520xX A00 = C0xS.A00(interfaceC12520xX, c0w0);
        AbstractC13290z5 c12670xq = enumC12660xp.isLazy() ? new C12670xq(A00, interfaceC01550Fe) : new C12730xy(A00, true);
        enumC12660xp.invoke(interfaceC01550Fe, c12670xq, c12670xq);
        return c12670xq;
    }
}
