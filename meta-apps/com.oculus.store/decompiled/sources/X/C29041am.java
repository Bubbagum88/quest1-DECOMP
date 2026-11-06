package X;

/* renamed from: X.1am, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C29041am extends AbstractC29341bG<Object> {
    public static final InterfaceC29451bS A02 = new C52252fY(EnumC29331bF.A01, 1);
    public final C28991ah A00;
    public final InterfaceC29611bk A01;

    public C29041am(C28991ah c28991ah, InterfaceC29611bk interfaceC29611bk) {
        this.A00 = c28991ah;
        this.A01 = interfaceC29611bk;
    }

    public static Object A00(C29041am c29041am, C29021ak c29021ak, Integer num) {
        int iIntValue = num.intValue();
        if (iIntValue == 5) {
            return c29021ak.A0L();
        }
        if (iIntValue == 6) {
            return c29041am.A01.AJi(c29021ak);
        }
        if (iIntValue == 7) {
            return Boolean.valueOf(c29021ak.A0T());
        }
        if (iIntValue != 8) {
            throw AbstractC10410d4.A06("Unexpected token: ", AbstractC29391bL.A00(num));
        }
        c29021ak.A0Q();
        return null;
    }
}
