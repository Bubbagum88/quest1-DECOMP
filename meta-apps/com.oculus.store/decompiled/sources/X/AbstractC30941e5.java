package X;

/* renamed from: X.1e5, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC30941e5 {
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r0v9, types: [T, java.lang.Object] */
    public static final InterfaceC31911fw A00(InterfaceC31911fw interfaceC31911fw, InterfaceC31911fw interfaceC31911fw2) {
        boolean zBooleanValue = ((Boolean) interfaceC31911fw.A55(false, new C03980Gx(2))).booleanValue();
        boolean zBooleanValue2 = ((Boolean) interfaceC31911fw2.A55(false, new C03980Gx(2))).booleanValue();
        InterfaceC31911fw interfaceC31911fw3 = interfaceC31911fw;
        InterfaceC31911fw interfaceC31911fw4 = interfaceC31911fw2;
        if (zBooleanValue || zBooleanValue2) {
            C09790bo c09790bo = new C09790bo();
            c09790bo.element = interfaceC31911fw2;
            C31781fj c31781fj = C31781fj.A00;
            InterfaceC31911fw interfaceC31911fw5 = (InterfaceC31911fw) interfaceC31911fw.A55(c31781fj, new C2BE(c09790bo, 1));
            if (zBooleanValue2) {
                c09790bo.element = ((InterfaceC31911fw) c09790bo.element).A55(c31781fj, new C03980Gx(3));
            }
            interfaceC31911fw3 = interfaceC31911fw5;
            interfaceC31911fw4 = (InterfaceC31911fw) c09790bo.element;
        }
        return interfaceC31911fw3.AIe(interfaceC31911fw4);
    }

    public static final InterfaceC31911fw A01(InterfaceC31911fw interfaceC31911fw, InterfaceC11790fN interfaceC11790fN) {
        InterfaceC31911fw interfaceC31911fwA00 = A00(interfaceC11790fN.getCoroutineContext(), interfaceC31911fw);
        AbstractC32091gH abstractC32091gH = AbstractC32351gh.A00;
        return (interfaceC31911fwA00 == abstractC32091gH || interfaceC31911fwA00.A5E(InterfaceC32511gx.A00) != null) ? interfaceC31911fwA00 : interfaceC31911fwA00.AIe(abstractC32091gH);
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0qF<*>;LX/1fw;Ljava/lang/Object;)LX/1e4<*>; */
    public static final C30931e4 A02(Object obj, InterfaceC17170qF interfaceC17170qF, InterfaceC31911fw interfaceC31911fw) {
        C30931e4 c30931e4 = null;
        if ((interfaceC17170qF instanceof C1e7) && interfaceC31911fw.A5E(C31761fh.A00) != null) {
            C1e7 c1e7A61 = (C1e7) interfaceC17170qF;
            while (true) {
                if ((c1e7A61 instanceof C30921e3) || (c1e7A61 = c1e7A61.A61()) == null) {
                    break;
                }
                if (c1e7A61 instanceof C30931e4) {
                    C30931e4 c30931e42 = (C30931e4) c1e7A61;
                    c30931e4 = c30931e42;
                    if (c30931e42 != null) {
                        c30931e42.A01 = true;
                        c30931e42.A00.set(C12230gM.A04(interfaceC31911fw, obj));
                    }
                }
            }
        }
        return c30931e4;
    }
}
