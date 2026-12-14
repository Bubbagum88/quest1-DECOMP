package X;

import java.util.Set;

/* renamed from: X.0fs, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C06090fs {
    public static final C06090fs A01 = new C06090fs();
    public static Set A00 = C012209c.A00;
    public static final C09L A02 = C0SA.A0U(0);

    public static /* synthetic */ C0m1 A00() {
        InterfaceC08320m2 interfaceC08320m2 = (InterfaceC08320m2) A02.getValue();
        C02940Rv.A07(interfaceC08320m2, 0);
        if (interfaceC08320m2.equals(C07100iw.A00)) {
            return C06870iD.A00;
        }
        C0LX.A0F("SmartCommsLogger", interfaceC08320m2.A30() != null ? "defaultContext has QPL instance." : "defaultContext has no QPL instance. There will be no logs");
        return new C0m1(interfaceC08320m2, A00, 50805863, 8);
    }
}
