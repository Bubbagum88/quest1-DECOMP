package X;

import java.io.Serializable;

/* renamed from: X.1DN, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1DN implements C1DM, Serializable {
    public static final C1DN A00;
    public static final C1DN A01;
    public static final long serialVersionUID = -3271940633258788634L;
    public final boolean _cfgBigDecimalExact;

    static {
        C1DN c1dn = new C1DN(false);
        A01 = c1dn;
        A00 = c1dn;
    }

    public C1DN(boolean z) {
        this._cfgBigDecimalExact = false;
    }

    public C1DN() {
        this(false);
    }
}
