package X;

import com.facebook.assistant.oacr.OacrConstants;

/* renamed from: X.0xb, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C12190xb implements Cloneable {
    public static final C12190xb A03;
    public static final C12190xb A04 = new C12190xb();
    public static final C12190xb A05;
    public boolean A02 = false;
    public boolean A00 = false;
    public boolean A01 = false;

    static {
        C12190xb A00 = A00(new C12190xb());
        A00.A00 = true;
        A03 = A00;
        C12190xb A002 = A00(new C12190xb());
        A002.A02 = true;
        A05 = A002;
    }

    public static C12190xb A00(C12190xb c12190xb) {
        if (c12190xb != A04 && c12190xb != A03 && c12190xb != A05) {
            return c12190xb;
        }
        try {
            return (C12190xb) c12190xb.clone();
        } catch (CloneNotSupportedException unused) {
            throw C0SA.A0K(OacrConstants.AUTO_SPEECH_DOMAIN);
        }
    }
}
