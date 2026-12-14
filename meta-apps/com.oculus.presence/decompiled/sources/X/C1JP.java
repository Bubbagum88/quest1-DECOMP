package X;

/* renamed from: X.1JP, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1JP {
    public static final C1JP A00 = new C1JP() { // from class: X.1JQ
    };

    public final String A00(String str) {
        if (this instanceof C1J8) {
            return C00170Hu.A08(str, ((C1J8) this).A00);
        }
        if (this instanceof C1J9) {
            return C00170Hu.A08(((C1J9) this).A00, str);
        }
        if (!(this instanceof C1JA)) {
            return str;
        }
        C1JA c1ja = (C1JA) this;
        return C00170Hu.A0B(c1ja.A00, str, c1ja.A01);
    }
}
