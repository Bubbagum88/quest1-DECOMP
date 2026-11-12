package X;

/* renamed from: X.1hE, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC32651hE {
    /* JADX WARN: Multi-variable type inference failed */
    public static <E extends InterfaceC32671hG> E A00(InterfaceC32671hG interfaceC32671hG, InterfaceC32521gy<E> interfaceC32521gy) {
        C12060fs.A0P(interfaceC32521gy, 1);
        if (C12060fs.areEqual(interfaceC32671hG.A7s(), interfaceC32521gy)) {
            return interfaceC32671hG;
        }
        return null;
    }

    public static InterfaceC31911fw A01(InterfaceC32671hG interfaceC32671hG, InterfaceC32521gy<?> interfaceC32521gy) {
        C12060fs.A0P(interfaceC32521gy, 1);
        boolean zAreEqual = C12060fs.areEqual(interfaceC32671hG.A7s(), interfaceC32521gy);
        InterfaceC31911fw interfaceC31911fw = interfaceC32671hG;
        if (zAreEqual) {
            interfaceC31911fw = C31781fj.A00;
        }
        return interfaceC31911fw;
    }

    public static InterfaceC31911fw A02(InterfaceC32671hG interfaceC32671hG, InterfaceC31911fw interfaceC31911fw) {
        C12060fs.A0P(interfaceC31911fw, 1);
        return interfaceC31911fw != C31781fj.A00 ? (InterfaceC31911fw) interfaceC31911fw.A55(interfaceC32671hG, new C03980Gx(1)) : interfaceC32671hG;
    }
}
