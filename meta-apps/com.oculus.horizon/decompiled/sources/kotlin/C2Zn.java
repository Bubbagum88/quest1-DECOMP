package kotlin;

/* renamed from: X.2Zn, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C2Zn {
    public static final C2Zn A00 = new C2Zn() { // from class: X.2Zo
    };

    public final String A00(String str) {
        if (this instanceof C11932Yt) {
            return C003303x.A02(str, ((C11932Yt) this).A00);
        }
        if (this instanceof C11942Yu) {
            return C003303x.A02(((C11942Yu) this).A00, str);
        }
        if (!(this instanceof C11952Yv)) {
            return str;
        }
        C11952Yv c11952Yv = (C11952Yv) this;
        return C003303x.A09(c11952Yv.A00, str, c11952Yv.A01);
    }
}
