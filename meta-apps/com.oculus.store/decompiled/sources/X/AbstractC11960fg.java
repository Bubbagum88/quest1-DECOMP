package X;

/* renamed from: X.0fg, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC11960fg {
    public static C11970fh A00() {
        C13130i1 c13130i1 = new C13130i1(null);
        AbstractC32091gH abstractC32091gH = AbstractC32351gh.A00;
        return A01(AbstractC32651hE.A02(c13130i1, ExecutorC32081gG.A01));
    }

    public static final C11970fh A01(InterfaceC31911fw interfaceC31911fw) {
        if (interfaceC31911fw.A5E(InterfaceC17130qB.A00) == null) {
            interfaceC31911fw = interfaceC31911fw.AIe(new C31671fY(null));
        }
        return new C11970fh(interfaceC31911fw);
    }

    public static final void A02(InterfaceC11790fN interfaceC11790fN) {
        InterfaceC17130qB interfaceC17130qB = (InterfaceC17130qB) interfaceC11790fN.getCoroutineContext().A5E(InterfaceC17130qB.A00);
        if (interfaceC17130qB != null) {
            interfaceC17130qB.A2P(null);
        } else {
            StringBuilder sb = new StringBuilder("Scope cannot be cancelled because it does not have a job: ");
            sb.append(interfaceC11790fN);
            throw new IllegalStateException(sb.toString());
        }
    }
}
